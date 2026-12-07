/*
 * XREFs of IsWinStationIsBoundToCacheTerminalPresent
 * Callers:
 *     ?IsBoundToCacheTerminal@@YA_NXZ
 *     ?LaunchNewCandidateUseSession@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ApiSetQueryApiSetPresence_0
 */

BOOLEAN IsWinStationIsBoundToCacheTerminalPresent()
{
  BOOLEAN result; // al
  BOOLEAN Present; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1400E31FC == 1 )
  {
    return 1;
  }
  if ( dword_1400E31FC == 2 )
  {
    return 0;
  }
  Present = 0;
  if ( ApiSetQueryApiSetPresence_0(&stru_1400B4610, &Present) < 0 )
  {
    return 0;
  }
  result = Present;
  dword_1400E31FC = 2 - (Present != 0);
  return result;
}
