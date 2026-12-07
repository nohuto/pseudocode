/*
 * XREFs of ??0CNetFolderViewCB@@QEAA@PEAVCNetFolderUI@@PEFBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     CNetFolderViewCB_CreateInstance
 * Callees:
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CNetFolderViewCB *__fastcall CNetFolderViewCB::CNetFolderViewCB(
        CNetFolderViewCB *this,
        struct CNetFolderUI *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3)
{
  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, a3, 143391);
  *(_QWORD *)this = &CNetFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CNetFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CNetFolderViewCB::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 11) = a2;
  (*(void (__fastcall **)(struct CNetFolderUI *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
