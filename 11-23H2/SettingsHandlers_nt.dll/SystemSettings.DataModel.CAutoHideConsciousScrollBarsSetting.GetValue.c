/*
 * XREFs of ?GetValue@CAutoHideConsciousScrollBarsSetting@DataModel@SystemSettings@@MEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CF@@StringReference@Internal@Windows@@QEAA@AEAY0CF@$$CBG@Z
 *     ??$ActivateInstance@UIUISettings5@ViewManagement@UI@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIUISettings5@ViewManagement@UI@1@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
char __fastcall SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting::GetValue(
        SystemSettings::DataModel::CAutoHideConsciousScrollBarsSetting *this)
{
  HSTRING v2; // rbx
  int v3; // eax
  int v4; // eax
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // bl
  const char *v8; // r9
  char result; // al
  int v10; // [rsp+20h] [rbp-48h] BYREF
  __int64 v11; // [rsp+28h] [rbp-40h] BYREF
  HSTRING string; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v2 = *Windows::Internal::StringReference::StringReference(&string, L"Windows.UI.ViewManagement.UISettings");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  try
  {
    v3 = Windows::Foundation::ActivateInstance<Windows::UI::ViewManagement::IUISettings5>((__int64)v2, &v11);
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1185LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v3,
        v10);
    }
    LOBYTE(v10) = 0;
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 48LL))(v11, &v10);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1188LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
        (const char *)(unsigned int)v4,
        v10);
    }
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::ReportUsage(
      (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SettingsRejuv_Accessibility_Display>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
    *((_BYTE *)this + 232) = (_BYTE)v10 == 0;
    v7 = *((_BYTE *)this + 232);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
    result = v7;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x4B3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\others.cpp",
      v8);
    return 1;
  }
  return result;
}
