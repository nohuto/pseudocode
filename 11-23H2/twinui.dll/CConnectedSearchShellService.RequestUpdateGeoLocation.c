/*
 * XREFs of ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     ?ShouldBlockWeb@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___
 */

__int64 __fastcall CConnectedSearchShellService::RequestUpdateGeoLocation(CConnectedSearchShellService *this)
{
  int ShouldBlockWeb; // edi
  volatile int *v3; // rdx
  Microsoft::WRL::Details *v4; // rcx
  __int64 v6; // [rsp+30h] [rbp+8h] BYREF

  ShouldBlockWeb = CConnectedSearchShellService::ShouldBlockWeb((RTL_SRWLOCK *)this + 2, (int *)&v6);
  if ( !(_DWORD)v6 )
  {
    ShouldBlockWeb = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 120));
    if ( ShouldBlockWeb >= 0 )
    {
      if ( *((_QWORD *)this + 59) )
      {
        v4 = (CConnectedSearchShellService *)((char *)this + 124);
        if ( this != (CConnectedSearchShellService *)120 )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, v3);
        }
        v6 = (__int64)this - 120;
        if ( this != (CConnectedSearchShellService *)120 )
        {
          Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, v3);
        }
        ShouldBlockWeb = Windows::Internal::ComTaskPool::QueueTask__lambda_ee2cfad29c66238ec258742ccfc1eb30___(
                           (__int64)v4,
                           (__int64)v3,
                           *((_DWORD *)this + 38),
                           &v6);
        if ( v6 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(v6);
        }
        if ( this != (CConnectedSearchShellService *)120 )
        {
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release((__int64)this - 120);
        }
      }
    }
  }
  return (unsigned int)ShouldBlockWeb;
}
