/*
 * XREFs of ?GetBackgroundTypeComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801383B0
 * Callers:
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4CustomThemeKeyboardBackgroundType@12@@Z @ 0x18015B55C (-GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated@Personalization@SystemSettings@@YAJPEAW4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::GetBackgroundTypeComboBoxValue(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *this,
        struct IInspectable **a2)
{
  HSTRING *v3; // r8
  int ResourceStringById; // eax
  unsigned int v5; // ebx
  HSTRING v7; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v9; // r8d
  int v10; // eax
  unsigned int v11; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *v13; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  v13 = this;
  *a2 = 0LL;
  SystemSettings::Personalization::GetCurrentCustomThemeKeyboardBackgroundTypeUnvalidated(
    (SystemSettings::Personalization *)&v13,
    (enum SystemSettings::Personalization::CustomThemeKeyboardBackgroundType *)a2);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18027BCF0[3 * (int)v13],
                         &string,
                         v3);
  v5 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v7 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v10 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v9);
    v11 = v10;
    if ( v10 >= 0 )
    {
      if ( v7 )
        WindowsDeleteString(v7);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x260,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v10);
      if ( v7 )
        WindowsDeleteString(v7);
      return v11;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x25F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( string )
      WindowsDeleteString(string);
    return v5;
  }
}
