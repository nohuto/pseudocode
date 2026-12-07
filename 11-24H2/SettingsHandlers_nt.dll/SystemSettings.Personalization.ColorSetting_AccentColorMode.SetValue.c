/*
 * XREFs of ?SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoColorChanged@AEAJU_GUID@@AEA_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEA_N@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoColorChangedTelemetryFix@@@details@wil@@QEAA_NXZ
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::SetValue(
        SystemSettings::Personalization::ColorSetting_AccentColorMode *this,
        HSTRING a2)
{
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  HSTRING v6; // r8
  unsigned int IsAutoColorEnabled; // ebx
  HKEY v8; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v9; // r8
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  __int128 v12; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  char v15; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+38h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_AccentColorMode_Automatic",
                         &string,
                         v4);
  IsAutoColorEnabled = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    LOBYTE(v8) = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                 (Microsoft::WRL::Wrappers::Details *)string,
                                 a2,
                                 v6) == 0;
    v15 = (char)v8;
    IsAutoColorEnabled = SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(v8);
    v16 = IsAutoColorEnabled;
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoColorChangedTelemetryFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoColorChangedTelemetryFix>::GetImpl'::`2'::impl) )
    {
      v15 = 1;
    }
    v12 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v13,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v9);
    ThemeSettingsTelemetry::AutoColorChanged<long &,_GUID,bool &>((int *)&v16, &v12, &v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      224LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  WindowsDeleteString(string);
  return IsAutoColorEnabled;
}
