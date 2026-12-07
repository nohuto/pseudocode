/*
 * XREFs of _anonymous_namespace_::GetFriendlyNameForTaskbarSpecialCases
 * Callers:
 *     ?RuntimeClassInitialize@TrayInfoTipDisplayInfo@SystemTray@@QEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEB_WI@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
HSTRING *__fastcall anonymous_namespace_::GetFriendlyNameForTaskbarSpecialCases(HSTRING *this, UINT uID)
{
  HMODULE Library; // rbx
  const char *v5; // r9
  const char *v6; // r9
  unsigned __int64 v7; // rax
  HRESULT v8; // eax
  wchar_t Buffer[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  Library = LoadLibraryExW(L"taskbarcpl.dll", 0LL, 0x820u);
  if ( !Library )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x4F,
      (__int64)"pcshell\\twinui\\systemtraywpnextension\\lib\\trayinfotipdisplayinfo.cpp",
      v5);
  }
  memset_0(Buffer, 0, 0x208uLL);
  if ( LoadStringW(Library, uID, Buffer, 260) <= 0 )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x52,
      (__int64)"pcshell\\twinui\\systemtraywpnextension\\lib\\trayinfotipdisplayinfo.cpp",
      v6);
  }
  *this = 0LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( Buffer[v7] );
  if ( v7 > 0xFFFFFFFF )
  {
    v8 = -2147024362;
  }
  else
  {
    v8 = Microsoft::WRL::Wrappers::HString::Set(this, Buffer, v7);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      85LL,
      (__int64)"pcshell\\twinui\\systemtraywpnextension\\lib\\trayinfotipdisplayinfo.cpp",
      (const char *)(unsigned int)v8,
      1);
  }
  FreeLibrary(Library);
  return this;
}
