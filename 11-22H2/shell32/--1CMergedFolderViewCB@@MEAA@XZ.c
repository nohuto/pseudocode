/*
 * XREFs of ??1CMergedFolderViewCB@@MEAA@XZ @ 0x180454124
 * Callers:
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x18044CF54 (--1CCDBurnFolderViewCB@@EEAA@XZ.c)
 *     ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x180454288 (--_ECMergedFolderViewCB@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CMergedFolderViewCB::~CMergedFolderViewCB(CMergedFolderViewCB *this)
{
  *(_QWORD *)this = &CMergedFolderViewCB::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CCommonPlacesViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CMergedFolderViewCB::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 11) + 16LL))(*((_QWORD *)this + 11));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
