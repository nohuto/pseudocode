/*
 * XREFs of ?get_Description@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18004CEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::get_Description(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        HSTRING *a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  HSTRING v6; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  HSTRING string; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v3 = WindowsCreateString(L"SystemSettings_Accessibility_Braille_Table_LanguageOutputDescription", 0x44u, &string);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v6 = string;
    string = 0LL;
    *a2 = v6;
    WindowsDeleteString(0LL);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA1B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
    WindowsDeleteString(string);
    return v4;
  }
}
