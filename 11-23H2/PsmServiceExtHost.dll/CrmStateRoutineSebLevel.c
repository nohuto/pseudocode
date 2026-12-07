/*
 * XREFs of CrmStateRoutineSebLevel
 * Callers:
 *     CrmComparisonRoutineSebLevel
 *     CrmStateMonitorDelayedInternetLossCallback
 *     CrmStateMonitorDisconnectedStandbyCallback
 * Callees:
 *     <none>
 */

__int64 __fastcall CrmStateRoutineSebLevel(_DWORD *a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( *a1 )
  {
    return (a1[2] >> 1) & 1;
  }
  return result;
}
