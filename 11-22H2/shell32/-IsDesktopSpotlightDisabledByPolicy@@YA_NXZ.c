/*
 * XREFs of ?IsDesktopSpotlightDisabledByPolicy@@YA_NXZ @ 0x1806009A0
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180156D94 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ @ 0x18050ACB8 (-TraceLoggingInfo@DesktopWallpaperTelemetry@@SAXPEBDZZ.c)
 *     ??$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@3@XZ @ 0x1805FB92C (--$ActivateInstance@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@IA.c)
 *     ??$call@P6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActivationFactory@Foundation@Windows@5@@Z@?$factory_cache_entry@UUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@UIActivationFactory@Foundation@Windows@5@@impl@winrt@@QEAA?A_P$$QEAP6A?AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@2@AEBUIActivationFactory@Foundation@Windows@2@@Z@Z @ 0x1805FC49C (--$call@P6A-AUUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@AEBUIActiv.c)
 *     ?DesktopSpotlightStatus@?$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings@UIUserProfilePersonalizationSettings@UserProfile@System@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1805FE050 (-DesktopSpotlightStatus@-$consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSetti.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall IsDesktopSpotlightDisabledByPolicy(__int64 a1)
{
  bool v1; // bl
  const char *v2; // r9
  bool v4; // [rsp+20h] [rbp-38h]
  void (__fastcall *v5[2])(__int64, __int64 *); // [rsp+28h] [rbp-30h] BYREF
  __int64 v6; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v5[1] = (void (__fastcall *)(__int64, __int64 *))&qword_18082C128;
    _InterlockedIncrement64(&qword_18082C128);
    if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory> )
    {
      winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings>(
        &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>,
        &v6);
      _InterlockedDecrement64(&qword_18082C128);
    }
    else
    {
      _InterlockedDecrement64(&qword_18082C128);
      v5[0] = (void (__fastcall *)(__int64, __int64 *))_lambda_7fe111c4dc7982516f208967a081df07_::_lambda_invoker_cdecl_;
      winrt::impl::factory_cache_entry<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings,winrt::Windows::Foundation::IActivationFactory>::call<winrt::WindowsUdk::System::UserProfile::UserProfilePersonalizationSettings (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
        a1,
        (__int64)&v6,
        v5);
    }
    v1 = (unsigned int)winrt::impl::consume_WindowsUdk_System_UserProfile_IUserProfilePersonalizationSettings<winrt::WindowsUdk::System::UserProfile::IUserProfilePersonalizationSettings>::DesktopSpotlightStatus(&v6) == 2;
    v4 = v1;
    DesktopWallpaperTelemetry::TraceLoggingInfo("IsDesktopSpotlightDisabledByPolicy()=%d", v1);
    if ( v6 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x5A0,
      (int)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      v2);
    return v4;
  }
  return v1;
}
