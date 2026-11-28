/*
 * XREFs of ??0CWrapOldCallback@@QEAA@PEAU_CSFV@@@Z @ 0x180386020
 * Callers:
 *     SHCreateShellFolderViewEx @ 0x180386990 (SHCreateShellFolderViewEx.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180385FA0 (--0CBaseShellFolderViewCB@@QEAA@PEFBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 */

// Hidden C++ exception states: #wind=1
CWrapOldCallback *__fastcall CWrapOldCallback::CWrapOldCallback(CWrapOldCallback *this, struct _CSFV *a2)
{
  IShellFolder *pshf; // rcx

  CBaseShellFolderViewCB::CBaseShellFolderViewCB(this, (const struct _ITEMIDLIST_ABSOLUTE *)a2->pidl, a2->lEvents);
  *(_QWORD *)this = &CWrapOldCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CWrapOldCallback::`vftable'{for `CObjectWithSite'};
  pshf = a2->pshf;
  *((_QWORD *)this + 13) = pshf;
  ((void (__fastcall *)(IShellFolder *))pshf->lpVtbl->AddRef)(pshf);
  *((_QWORD *)this + 12) = a2->psvOuter;
  *((_DWORD *)this + 28) = a2->fvm;
  *((_QWORD *)this + 11) = a2->pfnCallback;
  return this;
}
