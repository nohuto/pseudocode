/*
 * XREFs of ?_ShouldEnableChangeOfThumbnail@CFolderCustomize@@AEAAHXZ @ 0x1802D2070
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802D1960 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180029C00 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall CFolderCustomize::_ShouldEnableChangeOfThumbnail(LPCITEMIDLIST *this)
{
  unsigned int v1; // ebx
  WCHAR pszPath[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR String1[264]; // [rsp+240h] [rbp-228h] BYREF

  v1 = 1;
  if ( SHGetPathFromIDListEx(this[3], pszPath, 0x104u, 2)
    && (PathIsUNCServerShareW(pszPath)
     || (int)SHGetFolderPathEx(&FOLDERID_Documents, 0x4000LL, 0LL, String1, 260) >= 0 && !lstrcmpiW(String1, pszPath)) )
  {
    return 0;
  }
  return v1;
}
