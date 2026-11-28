/*
 * XREFs of ExtractAssociatedIconW @ 0x18019CE80
 * Callers:
 *     ExtractAssociatedIconA @ 0x1802470F0 (ExtractAssociatedIconA.c)
 * Callees:
 *     SHGetFileInfoW @ 0x18002E71C (SHGetFileInfoW.c)
 *     ExtractIconW @ 0x1800630A0 (ExtractIconW.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 */

HICON __stdcall ExtractAssociatedIconW(HINSTANCE hInst, LPWSTR pszIconPath, WORD *piIcon)
{
  HICON result; // rax
  UINT v6; // r9d
  HMODULE v7; // rcx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  result = ExtractIconW(hInst, pszIconPath, *piIcon);
  if ( !result )
  {
    memset_0(&psfi, 0, sizeof(psfi));
    SHGetFileInfoW(pszIconPath, 0, &psfi, v6, 0x100u);
    result = psfi.hIcon;
    if ( !psfi.hIcon )
    {
      v7 = g_hinst;
      *piIcon = 1;
      GetModuleFileNameW(v7, pszIconPath, 0x80u);
      return LoadIconW(g_hinst, (LPCWSTR)*piIcon);
    }
  }
  return result;
}
