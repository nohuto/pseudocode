/*
 * XREFs of ?_IsLink@@YAHPEBGK@Z
 * Callers:
 *     PathIsShortcut
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SHGetFileInfoW
 */

__int64 __fastcall _IsLink(LPCWSTR pszPath, DWORD dwFileAttributes)
{
  UINT v4; // r9d
  UINT uFlags; // eax
  DWORD_PTR v6; // rax
  unsigned int v7; // ecx
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2D8h] BYREF

  memset_0(&psfi, 0, sizeof(psfi));
  uFlags = 133136;
  psfi.dwAttributes = 0x10000;
  if ( dwFileAttributes == -1 )
  {
    uFlags = 133120;
  }
  v6 = SHGetFileInfoW(pszPath, dwFileAttributes, &psfi, v4, uFlags);
  v7 = 0;
  if ( v6 )
  {
    return (psfi.dwAttributes & 0x10000) != 0;
  }
  return v7;
}
