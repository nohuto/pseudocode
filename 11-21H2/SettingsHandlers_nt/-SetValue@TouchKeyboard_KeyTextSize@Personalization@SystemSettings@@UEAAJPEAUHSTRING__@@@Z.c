/*
 * XREFs of ?SetValue@TouchKeyboard_KeyTextSize@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180140AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180052AB4 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?SetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0K@Z @ 0x18015C46C (-SetRegistryKeyDWORDValue@Personalization@SystemSettings@@YAJPEBG0K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_KeyTextSize::SetValue(
        SystemSettings::Personalization::TouchKeyboard_KeyTextSize *this,
        HSTRING a2)
{
  const WCHAR *StringRawBuffer; // rbp
  HSTRING *v3; // r8
  unsigned int v4; // esi
  __int64 v5; // rdi
  int ResourceStringById; // eax
  unsigned int v7; // ebx
  HSTRING v8; // rbx
  const WCHAR *v9; // rax
  SystemSettings::Personalization *v10; // rcx
  unsigned int v11; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF

  StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
  v4 = 0;
  v5 = 0LL;
  while ( 1 )
  {
    string = 0LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)off_18027BE40[v5],
                           &string,
                           v3);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
      break;
    v8 = string;
    v9 = WindowsGetStringRawBuffer(string, 0LL);
    if ( CompareStringOrdinal(v9, -1, StringRawBuffer, -1, 1) == 2 )
      v4 = v5;
    if ( v8 )
      WindowsDeleteString(v8);
    if ( (unsigned __int64)++v5 >= 3 )
    {
      SystemSettings::Personalization::SetRegistryKeyDWORDValue(v10, L"KeyLabelSize", (const unsigned __int16 *)v4, v11);
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x151,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\touchkeyboard.cpp",
    (const char *)(unsigned int)ResourceStringById);
  if ( string )
    WindowsDeleteString(string);
  return v7;
}
