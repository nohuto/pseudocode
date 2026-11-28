/*
 * XREFs of SHGetPathFromIDListA @ 0x1802A5850
 * Callers:
 *     <none>
 * Callees:
 *     SHGetPathFromIDListEx @ 0x18000FA50 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z @ 0x18029B954 (-PathCchCombineA@@YAJPEAD_KPEBD2@Z.c)
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z @ 0x18029BFBC (-PathIsUNCExA@@YAHPEBDPEAPEBD@Z.c)
 *     ?_DoHummingbirdHack@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029D950 (-_DoHummingbirdHack@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
{
  BOOL v2; // ebx
  __int64 v6; // rdx
  const CHAR *abID; // r9
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  *pszPath = 0;
  if ( SHGetPathFromIDListEx(pidl, pszPatha, 0x104u, 2) )
    return WideCharToMultiByte(0, 0, pszPatha, -1, pszPath, 260, 0LL, 0LL) != 0;
  if ( !(unsigned int)_DoHummingbirdHack((const struct _ITEMIDLIST_ABSOLUTE *)pidl) )
    return 0;
  SHGetFolderPathA(0LL, 16, 0LL, 0, pszPath);
  abID = (const CHAR *)pidl[4].mkid.abID;
  if ( pidl != (LPCITEMIDLIST)-14LL && !(unsigned int)PathIsUNCExA((const char *)pidl[4].mkid.abID, 0LL) && *abID == 92 )
  {
    do
      abID = CharNextA(abID);
    while ( *abID == 92 );
  }
  LOBYTE(v2) = (int)PathCchCombineA(pszPath, v6, pszPath, abID) >= 0;
  return v2;
}
