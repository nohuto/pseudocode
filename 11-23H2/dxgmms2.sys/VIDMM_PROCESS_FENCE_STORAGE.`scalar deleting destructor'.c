/*
 * XREFs of ??_GVIDMM_PROCESS_FENCE_STORAGE@@QEAAPEAXI@Z
 * Callers:
 *     ?DeInitGlobals@VIDMM_GLOBAL@@SAXXZ
 * Callees:
 *     ??1VIDMM_PROCESS_FENCE_STORAGE@@QEAA@XZ
 */

VIDMM_PROCESS_FENCE_STORAGE *__fastcall VIDMM_PROCESS_FENCE_STORAGE::`scalar deleting destructor'(
        VIDMM_PROCESS_FENCE_STORAGE *P)
{
  VIDMM_PROCESS_FENCE_STORAGE::~VIDMM_PROCESS_FENCE_STORAGE(P);
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return P;
}
