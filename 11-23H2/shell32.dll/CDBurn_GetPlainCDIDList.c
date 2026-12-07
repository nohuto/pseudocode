/*
 * XREFs of ?CDBurn_GetPlainCDIDList@@YAJHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ
 *     ?DoFormat@CUdfFormatter@@AEAA?AW4DialogResult@CPrepareDiscDialog@@PEBGG@Z
 * Callees:
 *     __security_check_cookie
 *     ILCreateFromPathEx
 */

__int64 __fastcall CDBurn_GetPlainCDIDList(int iDrive, LPITEMIDLIST *a2)
{
  __int64 v3; // rdx
  WCHAR pszRoot; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  PathBuildRootW(&pszRoot, iDrive);
  if ( pszRoot )
  {
    return ILCreateFromPathEx(&pszRoot, v3, 1, a2, 0LL);
  }
  else
  {
    return 2147500037LL;
  }
}
