/*
 * XREFs of SystemSettings::DataModel::GetMagnifierContrastTheme
 * Callers:
 *     ?_GetDisplayTheme@CMagnifierContrastThemeSetting@DataModel@SystemSettings@@AEAAJPEAPEAVCHighContrastTheme@23@@Z
 *     ?SetValue@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?GetPreselectedTheme@CHighContrastHelper@DataModel@SystemSettings@@QEAA?AV?$com_ptr_t@VCHighContrastTheme@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId
 *     SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::GetMagnifierContrastTheme(
        struct SystemSettings::DataModel::CHighContrastTheme **a1)
{
  unsigned int ThemeByUnexpandedId; // esi
  __int64 v3; // rcx
  struct SystemSettings::DataModel::CHighContrastTheme *v4; // rbx
  int (__fastcall *v5)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *); // rdi
  const WCHAR *StringRawBuffer; // rax
  wchar_t **v7; // rbx
  void **v8; // rcx
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  struct SystemSettings::DataModel::CHighContrastTheme *v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 pvParam; // [rsp+40h] [rbp-C0h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-B8h]
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v15[528]; // [rsp+260h] [rbp+160h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  ThemeByUnexpandedId = 0;
  *a1 = 0LL;
  SystemSettings::DataModel::CHighContrastHelper::GetPreselectedTheme(v3, &v11);
  v4 = v11;
  if ( v11 )
  {
    string = 0LL;
    v5 = *(int (__fastcall **)(struct SystemSettings::DataModel::CHighContrastTheme *, HSTRING *))(*(_QWORD *)v11 + 48LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    if ( v5(v4, &string) >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      if ( CompareStringOrdinal(StringRawBuffer, -1, L"D2085E9E-6DF2-485F-9C52-B3D9804EBEF6", -1, 1) != 2 )
      {
        v11 = 0LL;
        *a1 = v4;
        WindowsDeleteString(string);
        string = 0LL;
        goto LABEL_13;
      }
    }
    WindowsDeleteString(string);
  }
  pvParam = 16LL;
  memset_0(v15, 0, 0x208uLL);
  lpString2 = (LPCWCH)v15;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
  {
    v7 = &off_1803F6230;
    while ( 1 )
    {
      memset_0(String1, 0, 0x208uLL);
      if ( (int)SystemSettings::DataModel::_anonymous_namespace_::LoadSchemeName(*((_DWORD *)v7 + 2), String1) >= 0
        && CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2 )
      {
        break;
      }
      v7 += 2;
      if ( v7 == (wchar_t **)&off_1803F6270 )
      {
        goto LABEL_11;
      }
    }
    v8 = (void **)*v7;
  }
  else
  {
LABEL_11:
    v8 = (void **)L"%SystemRoot%\\resources\\ease of access themes\\hcblack.theme";
  }
  ThemeByUnexpandedId = SystemSettings::DataModel::_anonymous_namespace_::GetThemeByUnexpandedId((__int64)v8, a1);
LABEL_13:
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v11);
  return ThemeByUnexpandedId;
}
