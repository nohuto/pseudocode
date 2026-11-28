/*
 * XREFs of ?SetValue@ColorSetting_AppsTheme@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FDC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180022D14 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z @ 0x18014AF20 (-set_AppsUseLightMode@ColorSingleton@Personalization@SystemSettings@@SAJE@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ColorSetting_AppsTheme::SetValue(
        SystemSettings::Personalization::ColorSetting_AppsTheme *this,
        HSTRING a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // edi
  __int64 v6; // rdx
  HRESULT v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  INT32 result; // [rsp+40h] [rbp+18h] BYREF
  HSTRING string1; // [rsp+48h] [rbp+20h] BYREF

  WindowsDeleteString(0LL);
  string1 = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Personalize_ColorMode_Light",
                         &string1,
                         v3);
  v5 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v6 = 268LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\color.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string1);
    return v5;
  }
  result = 0;
  v7 = WindowsCompareStringOrdinal(string1, a2, &result);
  if ( v7 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v7);
    JUMPOUT(0x18010FE89LL);
  }
  ResourceStringById = SystemSettings::Personalization::ColorSingleton::set_AppsUseLightMode(result == 0);
  v5 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    v6 = 271LL;
    goto LABEL_6;
  }
  WindowsDeleteString(string1);
  return 0LL;
}
