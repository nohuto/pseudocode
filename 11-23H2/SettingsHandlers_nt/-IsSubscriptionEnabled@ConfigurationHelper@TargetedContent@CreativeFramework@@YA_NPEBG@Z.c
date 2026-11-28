/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x1800FCC58
 * Callers:
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__@@@Z @ 0x1800FBA8C (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@PEAPEAUHSTRING__.c)
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x180129BE8 (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18012D930 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x18012DA70 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x1801841C0 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18018A868 (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800577F4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x1800F496C (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Wind.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x1800FA848 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        const WCHAR *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, _BYTE *); // rdi
  int v6; // eax
  bool v7; // bl
  unsigned __int16 **v8; // rdx
  int CurrentUserSidString; // eax
  HRESULT ClassObject; // eax
  __int64 (__fastcall *v11)(LPVOID, _QWORD, _QWORD, GUID *); // rax
  int v12; // eax
  int v13; // eax
  int ppv; // [rsp+20h] [rbp-60h]
  int ppva; // [rsp+20h] [rbp-60h]
  int v17[2]; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v18; // [rsp+38h] [rbp-48h] BYREF
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v20[4]; // [rsp+48h] [rbp-38h] BYREF
  int v21; // [rsp+4Ch] [rbp-34h] BYREF
  __int64 v22; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v23[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
    (__int64)&v22,
    (__int64)a2,
    a3);
  v4 = v22;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v22 + 56LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v23, this);
  v6 = v5(v4, v23[0], v20);
  v7 = 0;
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      19LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v6,
      ppv);
  if ( (v20[0] & 1) != 0 )
  {
    v19 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v19,
      0LL);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                             (CreativeFramework::LockScreenCreativeConfigHelpers *)&v19,
                             v8);
    if ( CurrentUserSidString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        26LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)CurrentUserSidString,
        ppv);
    v18 = 0LL;
    ClassObject = CoGetClassObject(
                    &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                    1u,
                    0LL,
                    &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                    &v18);
    if ( ClassObject < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        29LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)ClassObject,
        ppva);
    *(_QWORD *)v17 = 0LL;
    v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *))(*(_QWORD *)v18 + 24LL);
    *(_QWORD *)v17 = 0LL;
    v12 = v11(v18, NtCurrentPeb()->SessionId, 0LL, &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        31LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v12,
        (int)v17);
    v13 = (*(__int64 (__fastcall **)(_QWORD, void *, int *))(**(_QWORD **)v17 + 24LL))(*(_QWORD *)v17, v19, &v21);
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        33LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v13,
        (int)v17);
    v7 = !(v21 & 1);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v17);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v18);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v19);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v22);
  return v7;
}
