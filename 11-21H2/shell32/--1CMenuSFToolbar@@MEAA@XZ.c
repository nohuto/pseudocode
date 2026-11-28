/*
 * XREFs of ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805D0F24
 * Callers:
 *     ??_ECMenuSFToolbar@@MEAAPEAXI@Z @ 0x1805D1008 (--_ECMenuSFToolbar@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1CMenuToolbarBase@@UEAA@XZ @ 0x180031074 (--1CMenuToolbarBase@@UEAA@XZ.c)
 *     ??$SafeRelease@UIAugmentedShellFolder@@@@YAXPEAPEAUIAugmentedShellFolder@@@Z @ 0x1805D0C80 (--$SafeRelease@UIAugmentedShellFolder@@@@YAXPEAPEAUIAugmentedShellFolder@@@Z.c)
 */

void __fastcall CMenuSFToolbar::~CMenuSFToolbar(CMenuSFToolbar *this)
{
  CMenuToolbarBase *v2; // rdi
  HKEY v3; // rcx

  *(_QWORD *)this = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CSFToolbar'};
  *((_QWORD *)this + 1) = &CMenuSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CMenuSFToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CMenuSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 20) = &CMenuSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 21) = &CMenuSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 22) = &CMenuSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 23) = &CMenuSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  v2 = (CMenuSFToolbar *)((char *)this + 376);
  *((_QWORD *)this + 47) = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CMenuToolbarBase'};
  *((_QWORD *)this + 48) = &CMenuSFToolbar::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 45) = 0LL;
  SafeRelease<IAugmentedShellFolder>((__int64 *)this + 65);
  v3 = (HKEY)*((_QWORD *)this + 63);
  if ( v3 )
  {
    RegCloseKey(v3);
    *((_QWORD *)this + 63) = 0LL;
  }
  CMenuToolbarBase::~CMenuToolbarBase(v2);
  CSFToolbar::~CSFToolbar(this);
}
