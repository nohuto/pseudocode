/*
 * XREFs of ?GetCustomBackgroundImageStretchComboBoxValue@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x1801387E0
 * Callers:
 *     ?GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180139790 (-GetProperty@TouchKeyboard_CustomTheme_PreviewAndPivotItems@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@XZ @ 0x18015B488 (-GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA-AW4Img.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems::GetCustomBackgroundImageStretchComboBoxValue(
        SystemSettings::Personalization::TouchKeyboard_CustomTheme_PreviewAndPivotItems *this,
        struct IInspectable **a2,
        HSTRING *a3)
{
  int CurrentCustomThemeBackgroundStretchTypeUnvalidated; // eax
  int ResourceStringById; // eax
  unsigned int v6; // ebx
  HSTRING v8; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v10; // r8d
  int v11; // eax
  unsigned int v12; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+30h] [rbp+8h] BYREF

  string = (HSTRING)this;
  *a2 = 0LL;
  if ( *((_BYTE *)qword_180336DE8 + 159) )
    CurrentCustomThemeBackgroundStretchTypeUnvalidated = *((_DWORD *)qword_180336DE8 + 29);
  else
    CurrentCustomThemeBackgroundStretchTypeUnvalidated = SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18027C178[3
                                                                  * CurrentCustomThemeBackgroundStretchTypeUnvalidated],
                         &string,
                         a3);
  v6 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v8 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v11 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v10);
    v12 = v11;
    if ( v11 >= 0 )
    {
      if ( v8 )
        WindowsDeleteString(v8);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x29C,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
        (const char *)(unsigned int)v11);
      if ( v8 )
        WindowsDeleteString(v8);
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x29B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboardcustomtheme.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( string )
      WindowsDeleteString(string);
    return v6;
  }
}
