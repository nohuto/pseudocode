/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName @ 0x18021CFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings @ 0x18021B4A4 (WindowsInternal--TextInputSettings--SettingsManager--GetPenAndInkSettings.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TryReadTouchKeyboardLatinFontName(
        __int64 a1,
        __int64 a2)
{
  _QWORD *PenAndInkSettings; // rax
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, HSTRING *); // rbx
  bool v6; // bl
  __int64 v7; // rcx
  WCHAR *StringRawBuffer; // rdx
  char v9; // al
  unsigned __int64 v10; // r8
  char result; // al
  int v12; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HSTRING string; // [rsp+50h] [rbp+18h] BYREF
  __int64 v15; // [rsp+58h] [rbp+20h] BYREF

  string = 0LL;
  PenAndInkSettings = WindowsInternal::TextInputSettings::SettingsManager::GetPenAndInkSettings(&v15);
  v4 = *PenAndInkSettings;
  v5 = *(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)*PenAndInkSettings + 72LL);
  WindowsDeleteString(string);
  string = 0LL;
  v6 = v5(v4, &string) < 0;
  v7 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( v6 )
  {
LABEL_12:
    WindowsDeleteString(string);
    return 0;
  }
  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(string, 0LL);
  if ( *(_DWORD *)a2 == 3 )
  {
    *(_DWORD *)a2 = 2;
LABEL_7:
    v9 = 0;
    goto LABEL_8;
  }
  v9 = 1;
  if ( *(_DWORD *)a2 == 2 )
    goto LABEL_7;
LABEL_8:
  if ( v9 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      80LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v12);
  v10 = -1LL;
  do
    ++v10;
  while ( StringRawBuffer[v10] );
  try
  {
    std::wstring::assign((char **)(a2 + 8), StringRawBuffer, v10);
    *(_BYTE *)(a2 + 40) = 1;
    WindowsDeleteString(string);
    result = 1;
  }
  catch ( ... )
  {
    goto LABEL_12;
  }
  return result;
}
