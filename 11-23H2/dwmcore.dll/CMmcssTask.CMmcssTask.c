/*
 * XREFs of ??0CMmcssTask@@QEAA@XZ
 * Callers:
 *     ??0CComposition@@IEAA@PEAVCTransport@@PEAVICompositorScheduler@@PEAVCConnection@@PEAVCDebugFrameCounter@@@Z
 *     ??0CGlobalManipulationManager@@AEAA@PEAVCComposition@@@Z
 *     ??0CGlobalMit@@IEAA@PEAVCComposition@@@Z
 *     ??0CGlobalSurfaceManager@@IEAA@XZ
 *     ?InitializeMmcssTask@CKst@@AEAAJXZ
 * Callees:
 *     <none>
 */

CMmcssTask *__fastcall CMmcssTask::CMmcssTask(CMmcssTask *this)
{
  InitializeCriticalSection((LPCRITICAL_SECTION)this);
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  return this;
}
