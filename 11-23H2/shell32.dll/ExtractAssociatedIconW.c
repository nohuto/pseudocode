/*
 * XREFs of ExtractAssociatedIconW
 * Callers:
 *     ExtractAssociatedIconA
 * Callees:
 *     __security_check_cookie
 *     ExtractIconW
 *     memset_0
 *     SHGetFileInfoW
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
