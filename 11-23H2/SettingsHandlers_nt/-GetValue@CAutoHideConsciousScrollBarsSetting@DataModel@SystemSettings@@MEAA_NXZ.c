/*
 * XREFs of ?GetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x180055DE0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z @ 0x1800518D8 (--$-0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z.c)
 *     ??$ActivateInstance@UIUISettings5@ViewManagement@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIUISettings5@ViewManagement@UI@1@@Z @ 0x180051988 (--$ActivateInstance@UIUISettings5@ViewManagement@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005655C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display@@@det.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::GetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  HSTRING v2; // rbx
  int v3; // eax
  int v4; // eax
  __int64 v5; // rdx
  char v6; // bl
  const char *v7; // r9
  char result; // al
  int v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v10 = 0LL;
  v2 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.ViewManagement.UISettings");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  try
  {
    v3 = Windows::Foundation::ActivateInstance<Windows::UI::ViewManagement::IUISettings5>((__int64)v2, &v10);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1185LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v3,
        v9);
    LOBYTE(v9) = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1188LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v4,
        v9);
    LOBYTE(v5) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl,
      v5);
    *((_BYTE *)this + 232) = (_BYTE)v9 == 0;
    v6 = *((_BYTE *)this + 232);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    result = v6;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4B3,
      (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v7);
    return 1;
  }
  return result;
}
