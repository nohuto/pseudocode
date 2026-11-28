/*
 * XREFs of ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x18041303C
 * Callers:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x1804161C4 (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x1804153A8 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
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
