/*
 * XREFs of ??1CControlPanelViewCallback@@EEAA@XZ @ 0x1804AE908
 * Callers:
 *     ??_ECControlPanelViewCallback@@EEAAPEAXI@Z @ 0x1804AEA0C (--_ECControlPanelViewCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CControlPanelViewCallback::~CControlPanelViewCallback(CControlPanelViewCallback *this)
{
  *(_QWORD *)this = &CControlPanelViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CCommonPlacesViewCB::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CControlPanelViewCallback::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CWrapOldCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities2'};
  *((_QWORD *)this + 5) = &CControlPanelViewCallback::`vftable'{for `CObjectWithSite'};
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 11) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 11) + 24LL));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
