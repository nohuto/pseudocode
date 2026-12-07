/*
 * XREFs of EtwpCovSampAcquireSamplerRundown
 * Callers:
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampCaptureBufferMapAddressesAndQueue
 *     EtwpCovSampCaptureBufferProcess
 *     EtwpCovSampImageNotify
 *     EtwpCovSampSampleBufferProcess
 * Callees:
 *     ExAcquireRundownProtection_0
 *     KeLeaveCriticalRegion
 */

__int64 __fastcall EtwpCovSampAcquireSamplerRundown(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( ExAcquireRundownProtection_0(&stru_140C31D20) )
  {
    *a1 = qword_140C31D18;
    return 0LL;
  }
  else
  {
    KeLeaveCriticalRegion();
    return 3221225865LL;
  }
}
