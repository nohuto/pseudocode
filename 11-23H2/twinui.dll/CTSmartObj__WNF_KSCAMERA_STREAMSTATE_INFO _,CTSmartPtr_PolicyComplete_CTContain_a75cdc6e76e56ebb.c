/*
 * XREFs of ??1?$CTSmartObj@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyLocalMem@@@@@@QEAA@XZ
 * Callers:
 *     ?_AddWnfCameraStreamState@_ApplicationCameraState@CPrivacyUIController@@AEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@@Z
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

_BOOL8 __fastcall CTSmartObj<_WNF_KSCAMERA_STREAMSTATE_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>::~CTSmartObj<_WNF_KSCAMERA_STREAMSTATE_INFO *,CTSmartPtr_PolicyComplete<CTContainer_PolicyLocalMem>>(
        void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
