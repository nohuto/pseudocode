/*
 * XREFs of ?OnGetAttributesOf@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1803B2180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
