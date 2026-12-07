/*
 * XREFs of PopGetEnergyCounter
 * Callers:
 *     PopCaptureSleepStudyStatistics
 *     PopMeasureEnergyChange
 *     PopSleepstudyCaptureResiliencyStatistics
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopReleaseRwLock
 */

void __fastcall PopGetEnergyCounter(_OWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquirePushLockSharedEx(&xmmword_140C3D0B8, 0);
  *a1 = xmmword_140C3D0E8;
  PopReleaseRwLock(&xmmword_140C3D0B8);
}
