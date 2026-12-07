/*
 * XREFs of SHGetFileInfoA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     SHGetFileInfoW
 */

DWORD_PTR __stdcall SHGetFileInfoA(
        LPCSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOA *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  DWORD_PTR v7; // rdi
  SHFILEINFOW psfia; // [rsp+30h] [rbp-4F8h] BYREF
  WCHAR pwszDst[264]; // [rsp+2F0h] [rbp-238h] BYREF

  if ( (uFlags & 8) == 0 )
  {
    SHAnsiToUnicode(pszPath, pwszDst, 260);
    pszPath = (LPCSTR)pwszDst;
  }
  if ( !psfi )
  {
    return SHGetFileInfoW((LPCWSTR)pszPath, dwFileAttributes, 0LL, cbFileInfo, uFlags);
  }
  psfia.iIcon = psfi->iIcon;
  psfia.dwAttributes = psfi->dwAttributes;
  v7 = SHGetFileInfoW((LPCWSTR)pszPath, dwFileAttributes, &psfia, cbFileInfo, uFlags);
  if ( v7 )
  {
    psfi->hIcon = psfia.hIcon;
    psfi->iIcon = psfia.iIcon;
    psfi->dwAttributes = psfia.dwAttributes;
    SHUnicodeToAnsi(psfia.szDisplayName, psfi->szDisplayName, 260);
    SHUnicodeToAnsi(psfia.szTypeName, psfi->szTypeName, 80);
  }
  return v7;
}
