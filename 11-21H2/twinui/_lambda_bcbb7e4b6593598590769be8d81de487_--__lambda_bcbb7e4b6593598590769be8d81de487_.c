/*
 * XREFs of _lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_ @ 0x18019913C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___::_scalar_deleting_destructor_ @ 0x18019C040 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_bcbb7e4b6593598590769be8d81de487___--_scala.c)
 *     ?LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z @ 0x18019EFB0 (-LogAttributionClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_INPUT_METHOD@@@Z.c)
 *     ?LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_K@Z @ 0x18019F380 (-LogDetailArrowClick@CConnectedSearchShellService@@UEAAJPEAUIItem@@W4UI_SCROLL_DIRECTION@@W4UI_I.c)
 *     ?_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z @ 0x1801A57D0 (-_LogPerfPing@CConnectedSearchShellService@@AEAAJ_NPEA_N@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIConnectedSearchLogger@@UIConnectedSearchLogger2@@UIConnectedSearchContextManager@@UIConnectedSearchAuthManager@@UIConnectedSearchSettingsManager@@UIConnectedSearchTemplateDownloader@@UIConnectedSearchImageDownloader@@UIConnectedSearchZeroInputCache@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIIdentityAdvise@@UINetworkStatusChangedEventHandler@Connectivity@Networking@Windows@@UIImageDownloadedEventHandler@@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800742F0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCIm_ea_1800742F0.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

void __fastcall lambda_bcbb7e4b6593598590769be8d81de487_::__lambda_bcbb7e4b6593598590769be8d81de487_(__int64 *a1)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 5));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 1));
  v3 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IConnectedSearchLogger,IConnectedSearchLogger2,IConnectedSearchContextManager,IConnectedSearchAuthManager,IConnectedSearchSettingsManager,IConnectedSearchTemplateDownloader,IConnectedSearchImageDownloader,IConnectedSearchZeroInputCache>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IIdentityAdvise,Windows::Networking::Connectivity::INetworkStatusChangedEventHandler,IImageDownloadedEventHandler>,Microsoft::WRL::FtmBase>::Release(
      v3,
      v2);
  }
}
