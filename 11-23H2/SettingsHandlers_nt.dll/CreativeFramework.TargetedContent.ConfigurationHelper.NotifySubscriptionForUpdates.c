/*
 * XREFs of ?NotifySubscriptionForUpdates@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG@Z
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z
 *     ?SetSpotlightWallpaperEnabled@Personalization@SystemSettings@@YAJ_N@Z
 * Callees:
 *     ??$?0$0EO@@StringReference@Internal@Windows@@QEAA@AEAY0EO@$$CBG@Z
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@1@@Z
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
void __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::NotifySubscriptionForUpdates(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  __int64 *v3; // rax
  int v4; // eax
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING); // rdi
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  HSTRING v9[4]; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0LL;
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(v9, (const unsigned __int16 (*)[78])a2);
  v4 = Windows::Foundation::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
         *v3,
         &v8);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      89LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v4,
      v8);
  }
  v5 = v8;
  v6 = *(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v8 + 72LL);
  Windows::Internal::StringReference::_ConstructorHelper(
    (Windows::Internal::StringReference *)v9,
    (const unsigned __int16 *)this);
  v7 = v6(v5, v9[0]);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      90LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v7,
      v8);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v8);
}
