/*
 * XREFs of sub_180183380 @ 0x180183380
 * Callers:
 *     sub_1800421F4 @ 0x1800421F4 (sub_1800421F4.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_180183380()
{
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    Src = 0LL;
  }
  return RtlDeleteCriticalSection(&CriticalSection);
}
