/*
 * XREFs of ??1CControlPanelCategoryViewCallback@@EEAA@XZ @ 0x1803F7E6C
 * Callers:
 *     ??_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z @ 0x1803F7EC8 (--_GCControlPanelCategoryViewCallback@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CControlPanelCategoryFolder@@UEAAKXZ @ 0x1800D45E0 (-Release@CControlPanelCategoryFolder@@UEAAKXZ.c)
 */

void __fastcall CControlPanelCategoryViewCallback::~CControlPanelCategoryViewCallback(
        CControlPanelCategoryViewCallback *this)
{
  *(_QWORD *)this = &CControlPanelCategoryViewCallback::`vftable'{for `IShellFolderViewCB'};
  *((_QWORD *)this + 1) = &CControlPanelCategoryViewCallback::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 2) = &CBaseShellFolderViewCB::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 3) = &CControlPanelCategoryViewCallback::`vftable'{for `IFolderViewCapabilities'};
  *((_QWORD *)this + 4) = &CControlPanelCategoryViewCallback::`vftable'{for `CObjectWithSite'};
  CControlPanelCategoryFolder::Release(*((CControlPanelCategoryFolder **)this + 10));
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
}
