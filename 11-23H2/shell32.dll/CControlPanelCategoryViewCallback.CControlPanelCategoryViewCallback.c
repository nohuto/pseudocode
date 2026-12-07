/*
 * XREFs of ??0CControlPanelCategoryViewCallback@@QEAA@PEAVCControlPanelCategoryFolder@@@Z
 * Callers:
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z
 */

CControlPanelCategoryViewCallback *__fastcall CControlPanelCategoryViewCallback::CControlPanelCategoryViewCallback(
        CControlPanelCategoryViewCallback *this,
        struct CControlPanelCategoryFolder *a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, *((const struct _ITEMIDLIST_ABSOLUTE **)a2 + 6), 0x2000);
  *((_QWORD *)this + 11) = a2;
  *(_QWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  _InterlockedIncrement((volatile signed __int32 *)a2 + 10);
  return this;
}
