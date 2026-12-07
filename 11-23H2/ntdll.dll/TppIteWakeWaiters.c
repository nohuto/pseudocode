/*
 * XREFs of TppIteWakeWaiters
 * Callers:
 *     TppBarrierAdjust
 *     TppCallbackEpilog
 *     TppSingleTimerExpiration
 *     TppWorkPost
 * Callees:
 *     ZwAlertThreadByThreadId
 */

NTSTATUS __fastcall TppIteWakeWaiters(__int64 **a1)
{
  __int64 *v1; // rbx
  NTSTATUS result; // eax

  if ( a1 )
  {
    do
    {
      v1 = *a1;
      result = ZwAlertThreadByThreadId(a1[1]);
      a1 = (__int64 **)v1;
    }
    while ( v1 );
  }
  return result;
}
