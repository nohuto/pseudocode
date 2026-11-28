/*
 * XREFs of IsWinStationIsBoundToCacheTerminalPresent @ 0x14004534C
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x140084EF4 (-LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 *     ?IsBoundToCacheTerminal@@YA_NXZ @ 0x1400A22D8 (-IsBoundToCacheTerminal@@YA_NXZ.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x140043F70 (ApiSetQueryApiSetPresence_0.c)
 */

char IsWinStationIsBoundToCacheTerminalPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E31FC == 1 )
    return 1;
  if ( dword_1400E31FC == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0((__int64)L"@B", (__int64)&v1) < 0 )
    return 0;
  result = v1;
  dword_1400E31FC = 2 - (v1 != 0);
  return result;
}
