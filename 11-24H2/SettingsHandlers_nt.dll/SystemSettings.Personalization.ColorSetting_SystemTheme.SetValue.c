/*
 * XREFs of ?SetValue@ColorSetting_SystemTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?set_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z
 */

__int64 __fastcall SystemSettings::Personalization::ColorSetting_SystemTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_SystemTheme *this,
        HSTRING a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  HSTRING v5; // r8
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v3);
  v6 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    LOBYTE(v8) = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                                 (Microsoft::WRL::Wrappers::Details *)string,
                                 a2,
                                 v5) == 0;
    ResourceStringById = SystemSettings::Personalization::ColorSingleton::set_SystemUsesLightMode(v8);
    v6 = ResourceStringById;
    if ( ResourceStringById >= 0 )
    {
      v6 = 0;
      goto LABEL_7;
    }
    v7 = 1466LL;
  }
  else
  {
    v7 = 1463LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_7:
  WindowsDeleteString(string);
  return v6;
}
