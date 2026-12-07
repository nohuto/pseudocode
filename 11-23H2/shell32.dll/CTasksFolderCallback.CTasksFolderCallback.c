/*
 * XREFs of ??0CTasksFolderCallback@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z
 */

CTasksFolderCallback *__fastcall CTasksFolderCallback::CTasksFolderCallback(
        CTasksFolderCallback *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 0x2000);
  *(_QWORD *)this = &CTasksFolderCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CTasksFolderCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CTasksFolderCallback::`vftable'{for `CObjectWithSite'};
  return this;
}
