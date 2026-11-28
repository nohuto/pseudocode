/*
 * XREFs of ?GetAttributesOf@CPublishedItemsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180431800
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1805A2A9C (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

__int64 __fastcall CPublishedItemsFolder::GetAttributesOf(
        CPublishedItemsFolder *this,
        unsigned int a2,
        const struct _ITEMID_CHILD *const *a3,
        unsigned int *a4)
{
  return CLibrariesFolderBase::_OnGetAttributesOf((CPublishedItemsFolder *)((char *)this - 32), 0LL, a2, a3, a4);
}
