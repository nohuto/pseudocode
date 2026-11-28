/*
 * XREFs of ?ExpandUserAppData@@YAJPEAGH@Z @ 0x180256DD8
 * Callers:
 *     SHGetSetFolderSettingPath @ 0x1801E769C (SHGetSetFolderSettingPath.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall ExpandUserAppData(unsigned __int16 *a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // ebx
  const WCHAR *v5; // rax
  WCHAR *v6; // rdi
  WCHAR pszPath[264]; // [rsp+20h] [rbp-238h] BYREF

  v2 = a2;
  v3 = 0;
  v5 = StrChrW(a1, 0x25u);
  v6 = (WCHAR *)v5;
  if ( v5
    && !StrCmpNIW(v5, L"%userappdata%", 13)
    && SHGetSpecialFolderPathW(0LL, pszPath, 26, 1)
    && PathCchAppend(pszPath, 0x104uLL, v6 + 13) >= 0 )
  {
    return (unsigned int)StringCchCopyW((char *)v6, (int)(((__int64)a1 + 2 * v2 - (__int64)v6) >> 1), (char *)pszPath);
  }
  return v3;
}
