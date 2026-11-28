/*
 * XREFs of InitializeSynchronizationBarrier @ 0x180179550
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InitializeSynchronizationBarrier(
        LPSYNCHRONIZATION_BARRIER lpBarrier,
        LONG lTotalThreads,
        LONG lSpinCount)
{
  NTSTATUS inited; // eax
  NTSTATUS v4; // ecx

  if ( lTotalThreads < 1 || lSpinCount < -1 )
  {
    v4 = -1073741811;
  }
  else
  {
    inited = RtlInitBarrier(lpBarrier, lTotalThreads, lSpinCount);
    if ( inited >= 0 )
      return 1;
    v4 = inited;
  }
  sub_18002BF60(v4);
  return 0;
}
