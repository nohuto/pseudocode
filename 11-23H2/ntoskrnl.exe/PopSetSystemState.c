/*
 * XREFs of PopSetSystemState
 * Callers:
 *     PopAllowAwayModeSettingCallback
 *     PopIssueActionRequest
 *     PoSetSystemState
 *     PoSetUserPresent
 * Callees:
 *     PopDiagTraceSetSystemState
 *     PopResetIdleTime
 *     PopUserPresentSet
 */

void __fastcall PopSetSystemState(int a1, __int32 a2)
{
  char v3; // bl

  if ( (a1 & 0xFFFFFFF8) == 0 )
  {
    v3 = a1;
    PopDiagTraceSetSystemState(a1);
    if ( (v3 & 1) != 0 )
    {
      PopResetIdleTime(3);
    }
    if ( (v3 & 4) != 0 )
    {
      PopUserPresentSet(a2);
    }
  }
}
