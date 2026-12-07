/*
 * XREFs of IsShellFrameHangResilient
 * Callers:
 *     xxxMNLoop
 *     xxxRealInternalGetMessage
 * Callees:
 *     ?AreMultipleThreadsAttached@tagQ@@QEBA_NXZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     IsAdaptiveQueueDetachExempted
 */

__int64 __fastcall IsShellFrameHangResilient(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( (*(_DWORD *)(a1 + 1280) & 0x40000) != 0
    && tagQ::AreMultipleThreadsAttached(*(tagQ **)(a1 + 440))
    && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 48LL)
    && !*(_QWORD *)(*((_QWORD *)PtiCurrentShared() + 59) + 56LL) )
  {
    return (unsigned int)IsAdaptiveQueueDetachExempted(a1) == 0;
  }
  return v1;
}
