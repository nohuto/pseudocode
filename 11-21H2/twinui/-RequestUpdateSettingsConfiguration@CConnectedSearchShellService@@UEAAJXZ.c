/*
 * XREFs of ?RequestUpdateSettingsConfiguration@CConnectedSearchShellService@@UEAAJXZ @ 0x1801A3220
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800742F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800742F0.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___ @ 0x1801964E8 (Windows--Internal--ComTaskPool--QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___.c)
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801A42A0 (-ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::RequestUpdateSettingsConfiguration(CConnectedSearchShellService *this)
{
  volatile int *v2; // rdx
  unsigned int ShouldBlockWeb; // esi
  Microsoft::WRL::Details *v4; // rcx
  volatile int *v5; // rdx
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  ShouldBlockWeb = CConnectedSearchShellService::ShouldBlockWeb(
                     (CConnectedSearchShellService *)((char *)this + 16),
                     (int *)&v7);
  if ( !(_DWORD)v7 )
  {
    v4 = (CConnectedSearchShellService *)((char *)this + 124);
    if ( this != (CConnectedSearchShellService *)120 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, v2);
    v7 = (__int64)this - 120;
    if ( this != (CConnectedSearchShellService *)120 )
      Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, v2);
    ShouldBlockWeb = Windows::Internal::ComTaskPool::QueueTask__lambda_0ec8bffbc229fcaa41d92656f7bcf71e___(
                       (__int64)v4,
                       (__int64)v2,
                       *((_DWORD *)this + 38),
                       &v7);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
        v7,
        v5);
    if ( this != (CConnectedSearchShellService *)120 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
        (__int64)this - 120,
        v5);
  }
  return ShouldBlockWeb;
}
