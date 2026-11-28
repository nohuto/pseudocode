/*
 * XREFs of HtmlHelpW @ 0x1805E5DE0
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18023FA6C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     GetRegisteredLocation @ 0x1805E5CB8 (GetRegisteredLocation.c)
 */

HWND __stdcall HtmlHelpW(HWND hwndCaller, LPCWSTR pszFile, UINT uCommand, DWORD_PTR dwData)
{
  HMODULE Library; // rax
  HWND (*v8)(HWND, const unsigned __int16 *, unsigned int, unsigned __int64); // r11
  CHAR LibFileName[272]; // [rsp+30h] [rbp-138h] BYREF

  Library = qword_18075C870;
  if ( qword_18075C870
    || dword_18075C86C
    || ((memset_0(LibFileName, 0, 0x104uLL), !(unsigned int)GetRegisteredLocation(LibFileName))
      ? (Library = qword_18075C870)
      : (Library = LoadLibraryExA(LibFileName, 0LL, 0), qword_18075C870 = Library),
        Library || (Library = LoadLibraryExA("hhctrl.ocx", 0LL, 0), (qword_18075C870 = Library) != 0LL)) )
  {
    v8 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR))v8)(hwndCaller, pszFile, 0LL, dwData);
    pHtmlHelpW = (HWND (*)(HWND, const unsigned __int16 *, unsigned int, unsigned __int64))GetProcAddress(
                                                                                             Library,
                                                                                             (LPCSTR)0xF);
    v8 = pHtmlHelpW;
    if ( pHtmlHelpW )
      return (HWND)((__int64 (__fastcall *)(HWND, LPCWSTR, _QWORD, DWORD_PTR))v8)(hwndCaller, pszFile, 0LL, dwData);
  }
  dword_18075C86C = 1;
  return 0LL;
}
