/*
 * XREFs of ?_GetActiveSRVImpressionData@CConnectedSearchShellService@@AEAAJPEAPEAVCImpressionData@@@Z
 * Callers:
 *     ?_CanLogErrorForImpression@CConnectedSearchShellService@@AEAA_NPEBG@Z
 *     ?_DownloadPrefetchDeferredImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_DownloadPrefetchImages@CConnectedSearchShellService@@AEAAJXZ
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z
 *     ?DownloadDeferredPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_K@Z
 *     ?DownloadPrefetchImages@CConnectedSearchShellService@@UEAAJPEBQEBG_KPEBG@Z
 *     ?GetActiveUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetCachedResponseIfAvailable@CConnectedSearchShellService@@UEAAJPEBGPEAUINamedPropertyStore@@PEAPEAUIStream@@@Z
 *     ?LogAppResize@CConnectedSearchShellService@@UEAAJPEBGW4VIEWMODE@@PEAUIViewportData@@@Z
 *     ?LogAppVisibilityChange@CConnectedSearchShellService@@UEAAJW4SEARCH_RESULTS_APP_TRANSITION@@@Z
 *     ?LogLastWebQueryResponse@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfImagesComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfImagesLoading@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfRenderComplete@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfTemplateRequestComplete@CConnectedSearchShellService@@UEAAJPEBG_K1@Z
 *     ?LogPerfWebReadyToRender@CConnectedSearchShellService@@UEAAJXZ
 *     ?LogPerfWebRenderStart@CConnectedSearchShellService@@UEAAJXZ
 *     ?SetActiveUrl@CConnectedSearchShellService@@UEAAJPEBG@Z
 *     ?SetLastWebQueryResponse@CConnectedSearchShellService@@UEAAJPEAUIStream@@PEBGPEAUINamedPropertyStore@@I@Z
 *     ?SetScope@CConnectedSearchShellService@@UEAAJPEBG@Z
 *     _lambda_81ba5af4621cc8b50470da6eed93ab58_::operator()
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::_GetActiveSRVImpressionData(
        CConnectedSearchShellService *this,
        struct CImpressionData **a2)
{
  RTL_SRWLOCK *v2; // rbx
  unsigned int v4; // esi
  struct CImpressionData *v6; // rax
  struct CImpressionData *v8; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = (RTL_SRWLOCK *)((char *)this + 328);
  v4 = 0;
  *a2 = 0LL;
  v8 = 0LL;
  AcquireSRWLockShared((PSRWLOCK)this + 41);
  v9 = v2;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=((__int64 *)&v8, (__int64 *)this + 42);
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    *a2 = v6;
  }
  else
  {
    v4 = -2147023728;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return v4;
}
