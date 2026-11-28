/*
 * XREFs of ?GetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18011DEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002593C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800559BC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x180189DDC (-get_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 *     ?get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ @ 0x18018A024 (-get_SystemUsesLightMode@ColorSingleton@Personalization@SystemSettings@@SAEXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::GetValue(
        SystemSettings::Personalization::ColorSetting_ColorMode *this,
        struct IInspectable **a2)
{
  bool v3; // bl
  bool v4; // al
  HSTRING *v5; // r8
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  HSTRING *v9; // r8
  HSTRING *v10; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  string = 0LL;
  v3 = SystemSettings::Personalization::ColorSingleton::get_AppsUseLightMode() != 0;
  v4 = SystemSettings::Personalization::ColorSingleton::get_SystemUsesLightMode() != 0;
  if ( !v3 )
  {
    if ( !v4 )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Dark",
                             &string,
                             v9);
      v7 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        v8 = 395LL;
        goto LABEL_8;
      }
      goto LABEL_11;
    }
    goto LABEL_9;
  }
  if ( !v4 )
  {
LABEL_9:
    WindowsDeleteString(0LL);
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Custom",
                           &string,
                           v10);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v8 = 399LL;
      goto LABEL_8;
    }
    goto LABEL_11;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string,
                         v5);
  v7 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v8 = 391LL;
    goto LABEL_8;
  }
LABEL_11:
  ResourceStringById = SystemSettings::DataModel::PropValueHelper::CreateString(string, a2);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v7 = 0;
    goto LABEL_14;
  }
  v8 = 402LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_14:
  WindowsDeleteString(string);
  return v7;
}
