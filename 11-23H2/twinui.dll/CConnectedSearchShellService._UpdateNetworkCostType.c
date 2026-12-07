/*
 * XREFs of ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?Invoke@CConnectedSearchShellService@@UEAAJPEAUIInspectable@@@Z
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___
 */

__int64 __fastcall CConnectedSearchShellService::_UpdateNetworkCostType(
        CConnectedSearchShellService *this,
        volatile int *a2)
{
  Microsoft::WRL::Details *v3; // rcx
  unsigned int v4; // edi
  CConnectedSearchShellService *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = (CConnectedSearchShellService *)((char *)this + 244);
  if ( this )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v3, a2);
  }
  v6 = this;
  if ( this )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v3, a2);
  }
  v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_3f7034541e6c9fcf3a681b9265cea52d___(
         (__int64)v3,
         (__int64)a2,
         *((_DWORD *)this + 68),
         &v6);
  if ( v6 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)v6);
  }
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this);
  return v4;
}
