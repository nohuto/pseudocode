/*
 * XREFs of ??$FindEx@V_WnfKSCameraStreamstateInfoProcessFinder@@@?$CTSimpleFixedArray@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@V?$CSimpleArrayStandardCompareHelper@PEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@@@@@QEBAJAEBV_WnfKSCameraStreamstateInfoProcessFinder@@AEBQEAU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_K_K@Z @ 0x1803DA598
 * Callers:
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803DB1F0 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@PrivacyFlyoutHelper@@QEAAJPEBU_WNF_KSCAMERA.c)
 *     ?UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@PEA_N@Z @ 0x1803F1414 (-UpdateCameraStreamstateInfo@_ApplicationCameraState@CPrivacyUIController@@QEAAJPEBU_WNF_KSCAMER.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTSimpleFixedArray<_WNF_KSCAMERA_STREAMSTATE_INFO *,CSimpleArrayStandardCompareHelper<_WNF_KSCAMERA_STREAMSTATE_INFO *>>::FindEx<_WnfKSCameraStreamstateInfoProcessFinder>(
        __int64 a1,
        __int64 a2,
        int **a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rdx
  _DWORD **v6; // rcx
  int v7; // r8d

  v4 = *(_QWORD *)(a1 + 8);
  v5 = 0LL;
  *a4 = 0LL;
  if ( !v4 )
    return 2147647531LL;
  v6 = *(_DWORD ***)a1;
  v7 = **a3;
  while ( **v6 != v7 )
  {
    ++v5;
    ++v6;
    if ( v5 >= v4 )
      return 2147647531LL;
  }
  *a4 = v5;
  return 0LL;
}
