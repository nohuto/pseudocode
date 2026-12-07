/*
 * XREFs of ?SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AutoColorChanged@AEAJU_GUID@@_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@$$QEA_N@Z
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
  HSTRING string; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v15; // [rsp+70h] [rbp+18h] BYREF
  unsigned int v16; // [rsp+78h] [rbp+20h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         L"SystemSettings_Personalize_AccentColorMode_Automatic",
                         &string,
                         v4);
  IsAutoColorEnabled = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    LOBYTE(v8) = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                 (Microsoft::WRL::Wrappers::Details *)string,
                                 a2,
                                 v6) == 0;
    IsAutoColorEnabled = SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(v8);
    v16 = IsAutoColorEnabled;
    v15 = 1;
    v12 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v13,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v9);
    ThemeSettingsTelemetry::AutoColorChanged<long &,_GUID,bool>((int *)&v16, &v12, &v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      173LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  WindowsDeleteString(string);
  return IsAutoColorEnabled;
}
