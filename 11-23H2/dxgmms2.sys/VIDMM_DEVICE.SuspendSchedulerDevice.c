/*
 * XREFs of ?SuspendSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 * Callers:
 *     ?FullySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?IndefinitelySuspend@VIDMM_DEVICE@@QEAAX_N@Z
 *     ?PartiallySuspend@VIDMM_DEVICE@@IEAAXXZ
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 *     ?Yield@VIDMM_DEVICE@@QEAAXPEAV1@@Z
 * Callees:
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::SuspendSchedulerDevice(VIDMM_DEVICE *this)
{
  struct _VIDSCH_DEVICE *v1; // rcx

  v1 = (struct _VIDSCH_DEVICE *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    VidSchSuspendResumeDevice(v1, 1, 0, 0);
  }
}
