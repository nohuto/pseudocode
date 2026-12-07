/*
 * XREFs of ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z
 * Callers:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z
 * Callees:
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CreatePushNotificationsHelpers(
        struct IWpnSettingsEndpoint **a1,
        struct IWpnRegistrationEndpoint **a2)
{
  __int64 *v4; // rbx
  int WpnPlatform; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, struct IWpnSettingsEndpoint **); // rdi
  struct IWpnSettingsEndpoint *v8; // rax
  struct IWpnSettingsEndpoint *v10; // [rsp+40h] [rbp+20h] BYREF
  __int64 v11; // [rsp+48h] [rbp+28h] BYREF

  *a1 = 0LL;
  *a2 = 0LL;
  v11 = 0LL;
  v4 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v11,
                     &v10);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v4);
  WpnPlatform = _GetWpnPlatform((struct IWpnPlatform **)v4);
  if ( WpnPlatform >= 0 )
  {
    v6 = v11;
    v10 = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, struct IWpnSettingsEndpoint **))(*(_QWORD *)v11 + 48LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    WpnPlatform = v7(v6, &v10);
    if ( WpnPlatform >= 0 )
    {
      WpnPlatform = (*(__int64 (__fastcall **)(__int64, struct IWpnRegistrationEndpoint **))(*(_QWORD *)v11 + 40LL))(
                      v11,
                      a2);
      if ( WpnPlatform >= 0 )
      {
        v8 = v10;
        v10 = 0LL;
        *a1 = v8;
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v11);
  return (unsigned int)WpnPlatform;
}
