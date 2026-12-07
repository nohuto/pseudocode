/*
 * XREFs of ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     ILCreateFromPathEx
 */

__int64 __fastcall CCDBurn::_GetIDListForDriveIndex(int iDrive, LPITEMIDLIST *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  WCHAR pszRoot; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  v3 = -2147024809;
  PathBuildRootW(&pszRoot, iDrive);
  if ( pszRoot )
  {
    return (unsigned int)ILCreateFromPathEx(&pszRoot, v4, 2, a2, 0LL);
  }
  return v3;
}
