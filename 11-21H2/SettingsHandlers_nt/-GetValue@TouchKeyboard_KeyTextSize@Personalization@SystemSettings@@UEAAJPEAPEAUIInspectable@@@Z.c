/*
 * XREFs of ?GetValue@TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180140330
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180021228 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_KeyTextSize::GetValue(
        SystemSettings::Personalization::TouchKeyboard_KeyTextSize *this,
        struct IInspectable **a2)
{
  int v3; // ebx
  LSTATUS ValueW; // eax
  HSTRING *v5; // r8
  bool v6; // sf
  int ResourceStringById; // eax
  unsigned int v8; // ebx
  HSTRING v10; // rbx
  const WCHAR *StringRawBuffer; // rax
  unsigned int v12; // r8d
  int v13; // eax
  unsigned int v14; // edi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HSTRING string; // [rsp+58h] [rbp+10h] BYREF
  DWORD v17; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0LL;
  v3 = 0;
  v17 = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\TabletTip\\1.7",
             L"KeyLabelSize",
             0x10u,
             0LL,
             &string,
             &v17);
  v6 = ValueW < 0;
  if ( ValueW > 0 )
    v6 = 1;
  if ( !v6 && (unsigned int)string < 3 )
    v3 = (int)string;
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)off_18027BE40[v3],
                         &string,
                         v5);
  v8 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    v10 = string;
    StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
    v13 = SystemSettings::DataModel::PropValueHelper::CreateString(StringRawBuffer, a2, v12);
    v14 = v13;
    if ( v13 >= 0 )
    {
      if ( v10 )
        WindowsDeleteString(v10);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
        (const char *)(unsigned int)v13);
      if ( v10 )
        WindowsDeleteString(v10);
      return v14;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
      (const char *)(unsigned int)ResourceStringById);
    if ( string )
      WindowsDeleteString(string);
    return v8;
  }
}
