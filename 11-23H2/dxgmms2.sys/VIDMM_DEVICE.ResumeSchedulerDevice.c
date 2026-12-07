/*
 * XREFs of ?ResumeSchedulerDevice@VIDMM_DEVICE@@QEAAXXZ
 * Callers:
 *     ?EndPreparation@VIDMM_GLOBAL@@IEAAXIPEAU_KEVENT@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?ProcessDeferredCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_DEFERRED_COMMAND@@PEA_N_N_KPEAU_VIDSCH_SYNC_OBJECT@@2PEAPEAUVIDMM_ALLOC@@@Z
 *     ?ProcessSystemCommand@VIDMM_GLOBAL@@QEAAJPEAU_VIDMM_SYSTEM_COMMAND@@_N_KPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?Resume@VIDMM_DEVICE@@QEAAJ_NPEA_NPEAPEAUVIDMM_ALLOC@@@Z
 * Callees:
 *     VidSchSuspendResumeDevice
 */

void __fastcall VIDMM_DEVICE::ResumeSchedulerDevice(VIDMM_DEVICE *this)
{
  struct _VIDSCH_DEVICE *v1; // rcx

  v1 = (struct _VIDSCH_DEVICE *)*((_QWORD *)this + 4);
  if ( v1 )
  {
    VidSchSuspendResumeDevice(v1, 0, 0, 0);
  }
}
