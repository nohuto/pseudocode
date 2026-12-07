/*
 * XREFs of ?CreateViewObject@CPublishedItemsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CPublishedItemsFolder::CreateViewObject(
        CPublishedItemsFolder *this,
        HWND a2,
        struct _GUID *a3,
        void **a4)
{
  return CLibrariesFolderBase::_OnCreateViewObject((CPublishedItemsFolder *)((char *)this - 32), 0LL, a2, a3, a4);
}
