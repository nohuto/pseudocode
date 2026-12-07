/*
 * XREFs of ?OnCreateViewObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 */

// attributes: thunk
__int64 __fastcall CLibrariesFolderBase::OnCreateViewObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        HWND a3,
        struct _GUID *a4,
        void **a5)
{
  return CLibrariesFolderBase::_OnCreateViewObject(this, a2, a3, a4, a5);
}
