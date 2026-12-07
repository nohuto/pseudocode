/*
 * XREFs of ??0CLayoutFolderCB@@QEAA@PEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@@Z
 * Callers:
 *     ?CLayoutFolderCB_CreateInstance@@YAJPEAVCLayoutFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEBGPEAPEAUIShellFolderViewCB@@@Z
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z
 */

CLayoutFolderCB *__fastcall CLayoutFolderCB::CLayoutFolderCB(
        CLayoutFolderCB *this,
        struct CLayoutFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const struct _GUID *a4)
{
  __int128 v7; // xmm0

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a3, 0);
  *(_QWORD *)this = &CLayoutFolderCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CLayoutFolderCB::`vftable'{for `CObjectWithSite'};
  v7 = (__int128)*a4;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = a2;
  *(_OWORD *)((char *)this + 88) = v7;
  _InterlockedIncrement((volatile signed __int32 *)a2 + 22);
  return this;
}
