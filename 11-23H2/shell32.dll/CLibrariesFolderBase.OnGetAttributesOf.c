/*
 * XREFs of ?OnGetAttributesOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 */

// attributes: thunk
__int64 __fastcall CLibrariesFolderBase::OnGetAttributesOf(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        unsigned int a3,
        const struct _ITEMID_CHILD *const *a4,
        unsigned int *a5)
{
  return CLibrariesFolderBase::_OnGetAttributesOf(this, a2, a3, a4, a5);
}
