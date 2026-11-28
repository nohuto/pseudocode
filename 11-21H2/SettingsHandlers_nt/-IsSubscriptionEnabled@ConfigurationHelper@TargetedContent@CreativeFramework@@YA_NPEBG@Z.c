/*
 * XREFs of ?IsSubscriptionEnabled@ConfigurationHelper@TargetedContent@CreativeFramework@@YA_NPEBG@Z @ 0x18011C9F0
 * Callers:
 *     ?EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@AEAAJ_N@Z @ 0x18011A87C (-EnableLockScreenRotatingImages@LockScreenChooseBackgroundType@Personalization@SystemSettings@@A.c)
 *     ?DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ @ 0x18011FE90 (-DoGenericAsyncWork@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAAXXZ.c)
 *     ?GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ @ 0x1801200D0 (-GetValue@LockScreenOverlayEnabled@Personalization@SystemSettings@@EEAA_NXZ.c)
 *     ?IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ @ 0x180145084 (-IsSpotlightEnabled@Personalization@SystemSettings@@YA_NXZ.c)
 *     ?GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackgroundType@@@Z @ 0x18014B99C (-GetCurrentLockScreenBackgroundType@Personalization@SystemSettings@@YAXPEAW4LockScreenBackground.c)
 *     ?GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180154278 (-GetThemeImageName@ThemeHelper@Personalization@SystemSettings@@QEAAJPEAUITheme@@AEAV-$unique_any.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ??$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@@wil@@YA?AV?$com_ptr_t@UITargetedContentSubscriptionInternal@Internal@TargetedContent@Services@Windows@@Uerr_exception_policy@wil@@@0@PEBG@Z @ 0x180119018 (--$ActivateInstance@UITargetedContentSubscriptionInternal@Internal@TargetedContent@_ea_180119018.c)
 *     ?GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z @ 0x18011B5F4 (-GetCurrentUserSidString@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=10
bool __fastcall CreativeFramework::TargetedContent::ConfigurationHelper::IsSubscriptionEnabled(
        const WCHAR *this,
        const unsigned __int16 *a2,
        unsigned int a3)
{
  __int64 v4; // rbx
  __int64 (__fastcall *v5)(__int64, _QWORD, _BYTE *); // rdi
  int v6; // eax
  unsigned __int16 **v7; // rdx
  bool v8; // di
  int CurrentUserSidString; // eax
  HRESULT ClassObject; // eax
  __int64 (__fastcall *v11)(LPVOID, _QWORD, _QWORD, GUID *); // rax
  int v12; // eax
  void *v13; // rbx
  int v14; // eax
  int ppv; // [rsp+20h] [rbp-60h]
  int ppva; // [rsp+20h] [rbp-60h]
  int v18[2]; // [rsp+30h] [rbp-50h] BYREF
  LPVOID v19; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v20[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v21[4]; // [rsp+44h] [rbp-3Ch] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v24[4]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  wil::ActivateInstance<Windows::Services::TargetedContent::Internal::ITargetedContentSubscriptionInternal>(
    &v23,
    (__int64)a2,
    a3);
  v4 = v23;
  v5 = *(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v23 + 56LL);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v24, this);
  v6 = v5(v4, v24[0], v20);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      19LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
      (const char *)(unsigned int)v6,
      ppv);
  if ( (v20[0] & 1) != 0 )
  {
    pv = 0LL;
    CurrentUserSidString = CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString(
                             (CreativeFramework::LockScreenCreativeConfigHelpers *)&pv,
                             v7);
    if ( CurrentUserSidString < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        26LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)CurrentUserSidString,
        ppv);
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
        29LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)ClassObject,
        ppva);
    *(_QWORD *)v18 = 0LL;
    v11 = *(__int64 (__fastcall **)(LPVOID, _QWORD, _QWORD, GUID *))(*(_QWORD *)v19 + 24LL);
    *(_QWORD *)v18 = 0LL;
    v12 = v11(v19, NtCurrentPeb()->SessionId, 0LL, &GUID_428d4ddd_3462_43df_9395_1eff13ae7a4b);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        31LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v12,
        (int)v18);
    v13 = pv;
    v14 = (*(__int64 (__fastcall **)(_QWORD, LPVOID, _BYTE *))(**(_QWORD **)v18 + 24LL))(*(_QWORD *)v18, pv, v21);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        33LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\TargetedContentConfigurationHelper.h",
        (const char *)(unsigned int)v14,
        (int)v18);
    v8 = (v21[0] & 1) == 0;
    if ( v19 )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v19 + 16LL))(v19);
    if ( v13 )
      CoTaskMemFree(v13);
  }
  else
  {
    v8 = 0;
  }
  if ( v23 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  return v8;
}
