/*
 * XREFs of ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B0730
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A824 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 */

int __fastcall CPublishedItemsFolder::BindToStorage(
        CPublishedItemsFolder *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        struct IBindCtx *a3,
        const struct _GUID *a4,
        void **a5)
{
  return CLibrariesFolderBase::_OnBindToObject((CPublishedItemsFolder *)((char *)this - 32), 0LL, a2, a3, a4, a5);
}
