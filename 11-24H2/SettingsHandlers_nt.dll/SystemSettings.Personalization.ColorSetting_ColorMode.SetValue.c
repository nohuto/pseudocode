/*
 * XREFs of ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$ColorModeChanged@W4ColorModeTypes@PersonalizationTelemetryTypes@@@PersonalizeSettingsTelemetry@@SAX$$QEAW4ColorModeTypes@PersonalizationTelemetryTypes@@@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z
 *     ?MarkSettingsUpdated@ColorSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 *     ?set_ShouldShowColorModes@ColorSingleton@Personalization@SystemSettings@@SAXEE@Z
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 *     ?TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::SetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // r14
  HSTRING *v4; // r8
  int ResourceStringById; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  HSTRING v8; // rbx
  const WCHAR *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  HSTRING *v12; // r8
  const WCHAR *v13; // rax
  __int64 (__fastcall *v14)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *); // rdi
  int v15; // eax
  const unsigned __int16 *v16; // r8
  SystemSettings::Personalization::ColorSingleton *v17; // rcx
  __int64 v18; // rcx
  HSTRING v20[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  int v22; // [rsp+70h] [rbp+30h] BYREF
  HSTRING string; // [rsp+78h] [rbp+38h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v4);
  v6 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v7 = 651LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
    v8 = string;
    goto LABEL_16;
  }
  v8 = string;
  v9 = WindowsGetStringRawBuffer(string, 0LL);
  if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
  {
    LOBYTE(v10) = 1;
    SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(v10);
    LOBYTE(v11) = 1;
    SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(v11);
    SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1);
    v22 = 0;
  }
  else
  {
    WindowsDeleteString(v8);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Dark",
                           &string,
                           v12);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v7 = 661LL;
      goto LABEL_7;
    }
    v8 = string;
    v13 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v13, -1, StringRawBuffer, -1, 1) == 2 )
    {
      SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(0LL);
      SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(0LL);
      SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(0, 1);
      v22 = 1;
    }
    else
    {
      SystemSettings::Personalization::ColorSingleton::set_ShouldShowColorModes(1, 1);
      v22 = 2;
    }
  }
  PersonalizeSettingsTelemetry::ColorModeChanged<enum PersonalizationTelemetryTypes::ColorModeTypes>(&v22);
  v20[0] = 0LL;
  v14 = *(__int64 (__fastcall **)(SystemSettings::Personalization::ColorSetting_ColorMode *, HSTRING *))(*(_QWORD *)this + 48LL);
  WindowsDeleteString(0LL);
  v20[0] = 0LL;
  v15 = v14(this, v20);
  v6 = v15;
  if ( v15 >= 0 )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(
           (SystemSettings::DataModel *)v20[0],
           (const WCHAR *)&stru_1803429B0,
           v16) )
    {
      SystemSettings::Personalization::ColorSingleton::MarkSettingsUpdated(v17);
      SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync(v18, &v22);
    }
    WindowsDeleteString(v20[0]);
    v20[0] = 0LL;
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      678LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)v15);
    WindowsDeleteString(v20[0]);
    v20[0] = 0LL;
  }
LABEL_16:
  WindowsDeleteString(v8);
  return v6;
}
