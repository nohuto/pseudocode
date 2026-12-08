/*
 * XREFs of PpmGetIdleGenerationCounter
 * Callers:
 *     PpmPerfApplyProcessorState
 *     PpmSnapPerformanceAccumulation
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmGetIdleGenerationCounter(struct _KPRCB *a1)
{
  volatile unsigned __int64 IdleSequenceNumber; // rax
  volatile unsigned __int64 v3; // rtt
  __int64 v4; // rcx

  _m_prefetchw((const void *)&a1->PowerState.IdleSequenceNumber);
  IdleSequenceNumber = a1->PowerState.IdleSequenceNumber;
  do
  {
    v3 = IdleSequenceNumber;
    IdleSequenceNumber = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&a1->PowerState.IdleSequenceNumber,
                           IdleSequenceNumber,
                           IdleSequenceNumber);
  }
  while ( v3 != IdleSequenceNumber );
  v4 = IdleSequenceNumber;
  if ( (IdleSequenceNumber & 1) == 0 )
  {
    return 0LL;
  }
  if ( IdleSequenceNumber && a1->PowerState.Hypervisor == ProcHypervisorHvCounters )
  {
    return (a1->StatisticsPage[DWORD2(xmmword_140D17B78)] >> 1) & -(__int64)((a1->StatisticsPage[DWORD2(xmmword_140D17B78)] & 1) != 0);
  }
  return v4;
}
