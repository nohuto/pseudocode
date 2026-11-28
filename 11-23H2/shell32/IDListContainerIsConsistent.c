/*
 * XREFs of IDListContainerIsConsistent @ 0x1800600B0
 * Callers:
 *     PropVariantToIDList @ 0x180060028 (PropVariantToIDList.c)
 *     ILLoadFromStreamEx @ 0x1801AB310 (ILLoadFromStreamEx.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803334F8 (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804C0134 (-_HiddenFolderData@CResultsFolder@@CAPEFBUHIDDENFOLDERDATA@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18064CCE0 (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x180665328 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  BOOL v2; // r8d
  UINT v3; // r9d
  UINT cb; // r10d

  v2 = 0;
  v3 = 2;
  if ( cbAlloc >= 2 )
  {
    do
    {
      if ( pidl->mkid.cb < 2u )
        break;
      cb = pidl->mkid.cb;
      if ( cb > cbAlloc - v3 )
        break;
      v3 += cb;
      pidl = (LPCITEMIDLIST)((char *)pidl + pidl->mkid.cb);
    }
    while ( v3 <= cbAlloc );
    if ( v3 <= cbAlloc && !pidl->mkid.cb )
      return 1;
  }
  return v2;
}
