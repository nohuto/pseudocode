/*
 * XREFs of ?SetValue@ColorSetting_AccentColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FCD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??$AutoColorChanged@AEAJU_GUID@@_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@$$QEA_N@Z @ 0x180107CDC (--$AutoColorChanged@AEAJU_GUID@@_N@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@$$QEA_N@Z.c)
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z @ 0x180146108 (-GetPageSessionId@Personalization@SystemSettings@@YA-AU_GUID@@PEAUISettingItemTelemetry@DataMode.c)
 *     ?set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014B1A0 (-set_IsAutoColorEnabled@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AccentColorMode::SetValue(
        SystemSettings::Personalization::ColorSetting_AccentColorMode *this,
        HSTRING a2)
{
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int IsAutoColorEnabled; // ebx
  HRESULT v8; // eax
  struct SystemSettings::DataModel::ISettingItemTelemetry *v9; // r8
  HSTRING string; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v12[24]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  INT32 result; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+88h] [rbp+38h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_AccentColorMode_Automatic",
                         &string,
                         v4);
  IsAutoColorEnabled = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    result = 0;
    v8 = WindowsCompareStringOrdinal(string, a2, &result);
    if ( v8 < 0 )
    {
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v8);
      JUMPOUT(0x18010FDB6LL);
    }
    IsAutoColorEnabled = SystemSettings::Personalization::ColorSingleton::set_IsAutoColorEnabled(result == 0);
    v15 = IsAutoColorEnabled;
    LOBYTE(result) = 1;
    v11 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                       (SystemSettings::Personalization *)v12,
                       (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                       v9);
    ThemeSettingsTelemetry::AutoColorChanged<long &,_GUID,bool>((int *)&v15, &v11, &result);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
  }
  WindowsDeleteString(string);
  return IsAutoColorEnabled;
}
