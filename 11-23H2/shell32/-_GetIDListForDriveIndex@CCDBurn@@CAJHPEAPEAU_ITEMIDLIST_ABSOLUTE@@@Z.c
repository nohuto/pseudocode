/*
 * XREFs of ?_GetIDListForDriveIndex@CCDBurn@@CAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180267160
 * Callers:
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z @ 0x180263AD0 (-_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1802655D0 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ILCreateFromPathEx @ 0x1801AB218 (ILCreateFromPathEx.c)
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
    return (unsigned int)ILCreateFromPathEx(&pszRoot, v4, 2u, a2, 0LL);
  return v3;
}
