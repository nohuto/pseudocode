/*
 * XREFs of ?FreePathsModality@@YAXPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callers:
 *     ?SetDisplayConfigHandleBrokerProvidedPaths@@YAJPEAX_NIPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     ?SetDisplayConfigHandlePreferredScaling@@YAJPEAUD3DKMT_GETPATHSMODALITY@@PEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 *     _DrvFunctionalizeDisplayConfig_::_2_::_AUTO::__AUTO
 *     _DrvSetDisplayConfig_::_2_::_AUTO::__AUTO
 *     DrvDisplayConfigSetDeviceInfo
 *     DrvSetDisplayConfig
 *     GetPathsModality
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     _guard_dispatch_icall_nop
 */

void __fastcall FreePathsModality(struct D3DKMT_GETPATHSMODALITY *a1)
{
  __int64 DxgkWin32kInterface; // rax

  if ( a1 )
  {
    DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
    (*(void (__fastcall **)(struct D3DKMT_GETPATHSMODALITY *))(DxgkWin32kInterface + 184))(a1);
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)a1);
  }
}
