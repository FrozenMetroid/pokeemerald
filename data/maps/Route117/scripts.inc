# 1 "data/maps/Route117/scripts.pory"

# 2 "data/maps/Route117/scripts.pory"
Route117_MapScripts::
# 3 "data/maps/Route117/scripts.pory"
	map_script MAP_SCRIPT_ON_TRANSITION, Route117_OnTransition
# 4 "data/maps/Route117/scripts.pory"
	.byte 0
# 5 "data/maps/Route117/scripts.pory"

# 6 "data/maps/Route117/scripts.pory"
Route117_OnTransition:
# 7 "data/maps/Route117/scripts.pory"
	call Route117_EventScript_TryMoveDayCareMan
# 8 "data/maps/Route117/scripts.pory"
	end
# 9 "data/maps/Route117/scripts.pory"

# 10 "data/maps/Route117/scripts.pory"
Route117_EventScript_TryMoveDayCareMan::
# 11 "data/maps/Route117/scripts.pory"
	goto_if_unset FLAG_PENDING_DAYCARE_EGG, Route117_EventScript_StopMoveDayCareMan
# 12 "data/maps/Route117/scripts.pory"
	setobjectxyperm LOCALID_DAYCARE_MAN, 47, 6
# 13 "data/maps/Route117/scripts.pory"
Route117_EventScript_StopMoveDayCareMan::
# 14 "data/maps/Route117/scripts.pory"
	return
# 15 "data/maps/Route117/scripts.pory"

# 16 "data/maps/Route117/scripts.pory"
Route117_EventScript_Woman::
# 17 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_ArentTheseFlowersPretty, MSGBOX_NPC
# 18 "data/maps/Route117/scripts.pory"
	end
# 19 "data/maps/Route117/scripts.pory"

# 20 "data/maps/Route117/scripts.pory"
Route117_EventScript_LittleBoy::
# 21 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_AirIsTastyHere, MSGBOX_NPC
# 22 "data/maps/Route117/scripts.pory"
	end
# 23 "data/maps/Route117/scripts.pory"

# 24 "data/maps/Route117/scripts.pory"
Route117_EventScript_Girl::
# 25 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_DayCarePokemonHadNewMove, MSGBOX_NPC
# 26 "data/maps/Route117/scripts.pory"
	end
# 27 "data/maps/Route117/scripts.pory"

# 28 "data/maps/Route117/scripts.pory"
Route117_EventScript_RouteSignVerdanturf::
# 29 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_RouteSignVerdanturf, MSGBOX_SIGN
# 30 "data/maps/Route117/scripts.pory"
	end
# 31 "data/maps/Route117/scripts.pory"

# 32 "data/maps/Route117/scripts.pory"
Route117_EventScript_RouteSignMauville::
# 33 "data/maps/Route117/scripts.pory"
	warp MAP_BATTLE_FRONTIER_EXCHANGE_SERVICE_CORNER, 12, 4
# 34 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_RouteSignMauville, MSGBOX_SIGN
# 35 "data/maps/Route117/scripts.pory"
	end
# 36 "data/maps/Route117/scripts.pory"

# 37 "data/maps/Route117/scripts.pory"
Route117_EventScript_DayCareSign::
# 38 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_DayCareSign, MSGBOX_SIGN
# 39 "data/maps/Route117/scripts.pory"
	end
# 40 "data/maps/Route117/scripts.pory"

# 41 "data/maps/Route117/scripts.pory"
Route117_EventScript_Isaac::
# 42 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_ISAAC_1, Route117_Text_IsaacIntro, Route117_Text_IsaacDefeat, Route117_EventScript_RegisterIsaac
# 43 "data/maps/Route117/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 44 "data/maps/Route117/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route117_EventScript_RematchIsaac
# 45 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_IsaacPostBattle, MSGBOX_DEFAULT
# 46 "data/maps/Route117/scripts.pory"
	release
# 47 "data/maps/Route117/scripts.pory"
	end
# 48 "data/maps/Route117/scripts.pory"

# 49 "data/maps/Route117/scripts.pory"
Route117_EventScript_RegisterIsaac::
# 50 "data/maps/Route117/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 51 "data/maps/Route117/scripts.pory"
	waitmovement 0
# 52 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_IsaacRegister, MSGBOX_DEFAULT
# 53 "data/maps/Route117/scripts.pory"
	register_matchcall TRAINER_ISAAC_1
# 54 "data/maps/Route117/scripts.pory"
	release
# 55 "data/maps/Route117/scripts.pory"
	end
# 56 "data/maps/Route117/scripts.pory"

# 57 "data/maps/Route117/scripts.pory"
Route117_EventScript_RematchIsaac::
# 58 "data/maps/Route117/scripts.pory"
	trainerbattle_rematch TRAINER_ISAAC_1, Route117_Text_IsaacRematchIntro, Route117_Text_IsaacRematchDefeat
# 59 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_IsaacPostRematch, MSGBOX_AUTOCLOSE
# 60 "data/maps/Route117/scripts.pory"
	end
# 61 "data/maps/Route117/scripts.pory"

# 62 "data/maps/Route117/scripts.pory"
Route117_EventScript_Lydia::
# 63 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_LYDIA_1, Route117_Text_LydiaIntro, Route117_Text_LydiaDefeat, Route117_EventScript_RegisterLydia
# 64 "data/maps/Route117/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 65 "data/maps/Route117/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route117_EventScript_RematchLydia
# 66 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_LydiaPostBattle, MSGBOX_DEFAULT
# 67 "data/maps/Route117/scripts.pory"
	release
# 68 "data/maps/Route117/scripts.pory"
	end
# 69 "data/maps/Route117/scripts.pory"

# 70 "data/maps/Route117/scripts.pory"
Route117_EventScript_RegisterLydia::
# 71 "data/maps/Route117/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 72 "data/maps/Route117/scripts.pory"
	waitmovement 0
# 73 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_LydiaRegister, MSGBOX_DEFAULT
# 74 "data/maps/Route117/scripts.pory"
	register_matchcall TRAINER_LYDIA_1
# 75 "data/maps/Route117/scripts.pory"
	release
# 76 "data/maps/Route117/scripts.pory"
	end
# 77 "data/maps/Route117/scripts.pory"

# 78 "data/maps/Route117/scripts.pory"
Route117_EventScript_RematchLydia::
# 79 "data/maps/Route117/scripts.pory"
	trainerbattle_rematch TRAINER_LYDIA_1, Route117_Text_LydiaRematchIntro, Route117_Text_LydiaRematchDefeat
# 80 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_LydiaPostRematch, MSGBOX_AUTOCLOSE
# 81 "data/maps/Route117/scripts.pory"
	end
# 82 "data/maps/Route117/scripts.pory"

# 83 "data/maps/Route117/scripts.pory"
Route117_EventScript_Dylan::
# 84 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_DYLAN_1, Route117_Text_DylanIntro, Route117_Text_DylanDefeat, Route117_EventScript_RegisterDylan
# 85 "data/maps/Route117/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 86 "data/maps/Route117/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route117_EventScript_RematchDylan
# 87 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_DylanPostBattle, MSGBOX_DEFAULT
# 88 "data/maps/Route117/scripts.pory"
	release
# 89 "data/maps/Route117/scripts.pory"
	end
# 90 "data/maps/Route117/scripts.pory"

# 91 "data/maps/Route117/scripts.pory"
Route117_EventScript_RegisterDylan::
# 92 "data/maps/Route117/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 93 "data/maps/Route117/scripts.pory"
	waitmovement 0
# 94 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_DylanRegister, MSGBOX_DEFAULT
# 95 "data/maps/Route117/scripts.pory"
	register_matchcall TRAINER_DYLAN_1
# 96 "data/maps/Route117/scripts.pory"
	release
# 97 "data/maps/Route117/scripts.pory"
	end
# 98 "data/maps/Route117/scripts.pory"

# 99 "data/maps/Route117/scripts.pory"
Route117_EventScript_RematchDylan::
# 100 "data/maps/Route117/scripts.pory"
	trainerbattle_rematch TRAINER_DYLAN_1, Route117_Text_DylanRematchIntro, Route117_Text_DylanRematchDefeat
# 101 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_DylanPostRematch, MSGBOX_AUTOCLOSE
# 102 "data/maps/Route117/scripts.pory"
	end
# 103 "data/maps/Route117/scripts.pory"

# 104 "data/maps/Route117/scripts.pory"
Route117_EventScript_Maria::
# 105 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_MARIA_1, Route117_Text_MariaIntro, Route117_Text_MariaDefeat, Route117_EventScript_RegisterMaria
# 106 "data/maps/Route117/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 107 "data/maps/Route117/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route117_EventScript_RematchMaria
# 108 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_MariaPostBattle, MSGBOX_DEFAULT
# 109 "data/maps/Route117/scripts.pory"
	release
# 110 "data/maps/Route117/scripts.pory"
	end
# 111 "data/maps/Route117/scripts.pory"

# 112 "data/maps/Route117/scripts.pory"
Route117_EventScript_RegisterMaria::
# 113 "data/maps/Route117/scripts.pory"
	special PlayerFaceTrainerAfterBattle
# 114 "data/maps/Route117/scripts.pory"
	waitmovement 0
# 115 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_MariaRegister, MSGBOX_DEFAULT
# 116 "data/maps/Route117/scripts.pory"
	register_matchcall TRAINER_MARIA_1
# 117 "data/maps/Route117/scripts.pory"
	release
# 118 "data/maps/Route117/scripts.pory"
	end
# 119 "data/maps/Route117/scripts.pory"

# 120 "data/maps/Route117/scripts.pory"
Route117_EventScript_RematchMaria::
# 121 "data/maps/Route117/scripts.pory"
	trainerbattle_rematch TRAINER_MARIA_1, Route117_Text_MariaRematchIntro, Route117_Text_MariaRematchDefeat
# 122 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_MariaPostRematch, MSGBOX_AUTOCLOSE
# 123 "data/maps/Route117/scripts.pory"
	end
# 124 "data/maps/Route117/scripts.pory"

# 125 "data/maps/Route117/scripts.pory"
Route117_EventScript_Derek::
# 126 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_DEREK, Route117_Text_DerekIntro, Route117_Text_DerekDefeat
# 127 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_DerekPostBattle, MSGBOX_AUTOCLOSE
# 128 "data/maps/Route117/scripts.pory"
	end
# 129 "data/maps/Route117/scripts.pory"

# 130 "data/maps/Route117/scripts.pory"
Route117_EventScript_Anna::
# 131 "data/maps/Route117/scripts.pory"
	trainerbattle_double TRAINER_ANNA_AND_MEG_1, Route117_Text_AnnaIntro, Route117_Text_AnnaDefeat, Route117_Text_AnnaNotEnoughMons, Route117_EventScript_RegisterAnna
# 132 "data/maps/Route117/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 133 "data/maps/Route117/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route117_EventScript_RematchAnna
# 134 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_AnnaPostBattle, MSGBOX_DEFAULT
# 135 "data/maps/Route117/scripts.pory"
	release
# 136 "data/maps/Route117/scripts.pory"
	end
# 137 "data/maps/Route117/scripts.pory"

# 138 "data/maps/Route117/scripts.pory"
Route117_EventScript_RegisterAnna::
# 139 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_AnnaAndMegRegister, MSGBOX_DEFAULT
# 140 "data/maps/Route117/scripts.pory"
	register_matchcall TRAINER_ANNA_AND_MEG_1
# 141 "data/maps/Route117/scripts.pory"
	release
# 142 "data/maps/Route117/scripts.pory"
	end
# 143 "data/maps/Route117/scripts.pory"

# 144 "data/maps/Route117/scripts.pory"
Route117_EventScript_RematchAnna::
# 145 "data/maps/Route117/scripts.pory"
	trainerbattle_rematch_double TRAINER_ANNA_AND_MEG_1, Route117_Text_AnnaRematchIntro, Route117_Text_AnnaRematchDefeat, Route117_Text_AnnaRematchNotEnoughMons
# 146 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_AnnaPostRematch, MSGBOX_AUTOCLOSE
# 147 "data/maps/Route117/scripts.pory"
	end
# 148 "data/maps/Route117/scripts.pory"

# 149 "data/maps/Route117/scripts.pory"
Route117_EventScript_Meg::
# 150 "data/maps/Route117/scripts.pory"
	trainerbattle_double TRAINER_ANNA_AND_MEG_1, Route117_Text_MegIntro, Route117_Text_MegDefeat, Route117_Text_MegNotEnoughMons, Route117_EventScript_RegisterMeg
# 151 "data/maps/Route117/scripts.pory"
	specialvar VAR_RESULT, ShouldTryRematchBattle
# 152 "data/maps/Route117/scripts.pory"
	goto_if_eq VAR_RESULT, TRUE, Route117_EventScript_RematchMeg
# 153 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_MegPostBattle, MSGBOX_DEFAULT
# 154 "data/maps/Route117/scripts.pory"
	release
# 155 "data/maps/Route117/scripts.pory"
	end
# 156 "data/maps/Route117/scripts.pory"

# 157 "data/maps/Route117/scripts.pory"
Route117_EventScript_RegisterMeg::
# 158 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_AnnaAndMegRegister, MSGBOX_DEFAULT
# 159 "data/maps/Route117/scripts.pory"
	register_matchcall TRAINER_ANNA_AND_MEG_1
# 160 "data/maps/Route117/scripts.pory"
	release
# 161 "data/maps/Route117/scripts.pory"
	end
# 162 "data/maps/Route117/scripts.pory"

# 163 "data/maps/Route117/scripts.pory"
Route117_EventScript_RematchMeg::
# 164 "data/maps/Route117/scripts.pory"
	trainerbattle_rematch_double TRAINER_ANNA_AND_MEG_1, Route117_Text_MegRematchIntro, Route117_Text_MegRematchDefeat, Route117_Text_MegRematchNotEnoughMons
# 165 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_MegPostRematch, MSGBOX_AUTOCLOSE
# 166 "data/maps/Route117/scripts.pory"
	end
# 167 "data/maps/Route117/scripts.pory"

# 168 "data/maps/Route117/scripts.pory"
Route117_EventScript_Melina::
# 169 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_MELINA, Route117_Text_MelinaIntro, Route117_Text_MelinaDefeat
# 170 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_MelinaPostBattle, MSGBOX_AUTOCLOSE
# 171 "data/maps/Route117/scripts.pory"
	end
# 172 "data/maps/Route117/scripts.pory"

# 173 "data/maps/Route117/scripts.pory"
Route117_EventScript_Brandi::
# 174 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_BRANDI, Route117_Text_BrandiIntro, Route117_Text_BrandiDefeat
# 175 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_BrandiPostBattle, MSGBOX_AUTOCLOSE
# 176 "data/maps/Route117/scripts.pory"
	end
# 177 "data/maps/Route117/scripts.pory"

# 178 "data/maps/Route117/scripts.pory"
Route117_EventScript_Aisha::
# 179 "data/maps/Route117/scripts.pory"
	trainerbattle_single TRAINER_AISHA, Route117_Text_AishaIntro, Route117_Text_AishaDefeat
# 180 "data/maps/Route117/scripts.pory"
	msgbox Route117_Text_AishaPostBattle, MSGBOX_AUTOCLOSE
# 181 "data/maps/Route117/scripts.pory"
	end
# 182 "data/maps/Route117/scripts.pory"

# 183 "data/maps/Route117/scripts.pory"
Route117_Text_DayCarePokemonHadNewMove:
# 184 "data/maps/Route117/scripts.pory"
	.string "I left my POKéMON at the DAY CARE.\p"
# 185 "data/maps/Route117/scripts.pory"
	.string "When I got it back, it had a new move\n"
# 186 "data/maps/Route117/scripts.pory"
	.string "that I didn't teach it.\l"
# 187 "data/maps/Route117/scripts.pory"
	.string "I was really, really surprised.$"
# 188 "data/maps/Route117/scripts.pory"

# 189 "data/maps/Route117/scripts.pory"
Route117_Text_ArentTheseFlowersPretty:
# 190 "data/maps/Route117/scripts.pory"
	.string "What do you think?\n"
# 191 "data/maps/Route117/scripts.pory"
	.string "Aren't these flowers pretty?\p"
# 192 "data/maps/Route117/scripts.pory"
	.string "I planted them all!$"
# 193 "data/maps/Route117/scripts.pory"

# 194 "data/maps/Route117/scripts.pory"
Route117_Text_AirIsTastyHere:
# 195 "data/maps/Route117/scripts.pory"
	.string "The air is tasty here!$"
# 196 "data/maps/Route117/scripts.pory"

# 197 "data/maps/Route117/scripts.pory"
Route117_Text_RouteSignVerdanturf:
# 198 "data/maps/Route117/scripts.pory"
	.string "ROUTE 117\n"
# 199 "data/maps/Route117/scripts.pory"
	.string "{LEFT_ARROW} VERDANTURF TOWN$"
# 200 "data/maps/Route117/scripts.pory"

# 201 "data/maps/Route117/scripts.pory"
Route117_Text_RouteSignMauville:
# 202 "data/maps/Route117/scripts.pory"
	.string "ROUTE 117\n"
# 203 "data/maps/Route117/scripts.pory"
	.string "{RIGHT_ARROW} MAUVILLE CITY$"
# 204 "data/maps/Route117/scripts.pory"

# 205 "data/maps/Route117/scripts.pory"
Route117_Text_DayCareSign:
# 206 "data/maps/Route117/scripts.pory"
	.string "POKéMON DAY CARE\n"
# 207 "data/maps/Route117/scripts.pory"
	.string "“Let us raise your POKéMON.”$"
