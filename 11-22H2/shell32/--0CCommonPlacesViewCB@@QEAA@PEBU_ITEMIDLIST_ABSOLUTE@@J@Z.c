/*
 * XREFs of ??0CCommonPlacesViewCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803E8808
 * Callers:
 *     ?CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803E8D7C (-CCommonPlacesViewCB_Create@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1803867C0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

CCommonPlacesViewCB *__fastcall CCommonPlacesViewCB::CCommonPlacesViewCB(
        CCommonPlacesViewCB *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a2, 145439);
  *(_QWORD *)this = &CCommonPlacesViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CCommonPlacesViewCB::`vftable'{for `CObjectWithSite'};
  return this;
}
