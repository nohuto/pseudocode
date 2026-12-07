/*
 * XREFs of SHGetPathFromIDListA
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoHummingbirdHack@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?PathCchCombineA@@YAJPEAD_KPEBD2@Z
 *     ?PathIsUNCExA@@YAHPEBDPEAPEBD@Z
 *     __security_check_cookie
 *     SHGetPathFromIDListEx
 */

BOOL __stdcall SHGetPathFromIDListA(LPCITEMIDLIST pidl, LPSTR pszPath)
{
  BOOL v2; // ebx
  __int64 v6; // rdx
  CHAR *abID; // r9
  WCHAR pszPatha[264]; // [rsp+40h] [rbp-228h] BYREF

  v2 = 0;
  *pszPath = 0;
  if ( SHGetPathFromIDListEx(pidl, pszPatha, 0x104u, 2) )
  {
    return WideCharToMultiByte(0, 0, pszPatha, -1, pszPath, 260, 0LL, 0LL) != 0;
  }
  if ( !(unsigned int)_DoHummingbirdHack((const struct _ITEMIDLIST_ABSOLUTE *)pidl) )
  {
    return 0;
  }
  SHGetFolderPathA(0LL, 16, 0LL, 0, pszPath);
  abID = (CHAR *)pidl[4].mkid.abID;
  if ( pidl != (LPCITEMIDLIST)-14LL && !(unsigned int)PathIsUNCExA((const char *)pidl[4].mkid.abID, 0LL) && *abID == 92 )
  {
    do
    {
      abID = CharNextA(abID);
    }
    while ( *abID == 92 );
  }
  LOBYTE(v2) = (int)PathCchCombineA(pszPath, v6, pszPath, (BYTE *)abID) >= 0;
  return v2;
}
