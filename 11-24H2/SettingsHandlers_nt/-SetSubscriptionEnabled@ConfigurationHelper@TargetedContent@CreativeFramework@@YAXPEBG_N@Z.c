/*
 * XREFs of ?SetSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YAXPEBG_N@Z @ 0x180180288
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18017E57C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x1801824C0 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180027D74 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A4E0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B698 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DFDC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800D7A04 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x180154B34 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     ??$?0$0EO@@StringReference@Internal@Windows@@QEAA@AEAY0EO@$$CBG@Z @ 0x18017CE1C (--$-0$0EO@@StringReference@Internal@Windows@@QEAA@AEAY0EO@$$CBG@Z.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@1@@Z @ 0x18017CE74 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@_ea_18017CE74.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::SetSubscriptionEnabled(
        CreativeFramework::TargetedContent::ConfigurationHelper *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // esi
  void **v3; // rax
  unsigned __int16 **v4; // rdx
  int CurrentUserSidString; // eax
  HRESULT ClassObject; // eax
  __int64 (__fastcall *v7)(LPVOID, _QWORD, _QWORD, GUID *); // rax
  int v8; // eax
  int v9; // eax
  __int64 *v10; // rax
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(__int64, HSTRING, _QWORD); // rdi
  int v14; // eax
  int *ppv; // [rsp+20h] [rbp-60h]
  int ppva; // [rsp+20h] [rbp-60h]
  int v17; // [rsp+30h] [rbp-50h] BYREF
  int v18[2]; // [rsp+38h] [rbp-48h] BYREF
  LPVOID v19; // [rsp+40h] [rbp-40h] BYREF
  void *v20; // [rsp+48h] [rbp-38h] BYREF
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = (unsigned __int8)a2;
  if ( (_BYTE)a2 )
  {
    v20 = 0LL;
    v3 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v20);
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                             (CreativeFramework::LockScreenCreativeConfigHelpers *)v3,
                             v4);
    if ( CurrentUserSidString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        73LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)CurrentUserSidString,
        (int)ppv);
    v19 = 0LL;
    ClassObject = CoGetClassObject(
                    &GUID_38142214_ed63_4965_9214_1bbc06e130e9,
                    1u,
                    0LL,
                    &GUID_8e1bbbb9_b3d5_430d_b276_d0e7454caab2,
                    &v19);
    if ( ClassObject < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        76LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)ClassObject,
        ppva);
    *(_QWORD *)v18 = 0LL;
    v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *))(*(_QWORD *)v19 + 24LL);
    *(_QWORD *)v18 = 0LL;
    ppv = v18;
    v8 = v7(v19, NtCurrentPeb()->SessionId, 0LL, &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        78LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v8,
        (int)v18);
    v17 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, void *, int *))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, v20, &v17);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        80LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v9,
        (int)v18);
    if ( (v17 & 1) != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        81LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)0x80004005LL,
        (int)v18);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)v18);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v19);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v20);
  }
  v21 = 0LL;
  v10 = (__int64 *)Windows::Internal::StringReference::StringReference(string, (const unsigned __int16 (*)[78])a2);
  v11 = Windows::Foundation::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
          *v10,
          &v21);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      85LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v11,
      (int)ppv);
  v12 = v21;
  v13 = *(__int64 (__fastcall **)(__int64, HSTRING, _QWORD))(*(_QWORD *)v21 + 64LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)string, L"LockScreen");
  v14 = v13(v12, string[0], v2);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      86LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v14,
      (int)ppv);
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v21);
}
