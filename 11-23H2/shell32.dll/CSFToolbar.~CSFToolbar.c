/*
 * XREFs of ??1CSFToolbar@@MEAA@XZ
 * Callers:
 *     ??1CISFBand@@MEAA@XZ
 *     ??1CMenuSFToolbar@@MEAA@XZ
 *     ??_GCSFToolbar@@MEAAPEAXI@Z
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$0
 * Callees:
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z
 *     ??1CDelegateDropTarget@@MEAA@XZ
 *     ??1CNotifySubclassWndProc@@MEAA@XZ
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     ?Release@CTaskLock@@QEAAJXZ
 */

void __fastcall CSFToolbar::~CSFToolbar(CSFToolbar *this)
{
  CNotifySubclassWndProc *v2; // r14
  CTaskLock *v3; // rcx
  HWND v4; // rcx
  __int64 v5; // rcx
  HWND v6; // rcx

  *(_QWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CSFToolbar::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 3) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 20) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 21) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 22) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  v2 = (CSFToolbar *)((char *)this + 184);
  *((_QWORD *)this + 23) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  SafeRelease<IContextMenu>((IUnknown *)this + 38);
  SafeRelease<IImageList>((__int64 *)this + 40);
  SafeRelease<IShellTaskScheduler>((__int64 *)this + 28);
  v3 = (CTaskLock *)*((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  if ( v3 )
  {
    CTaskLock::Release(v3);
  }
  v4 = (HWND)*((_QWORD *)this + 30);
  if ( v4 )
  {
    DestroyWindow(v4);
    *((_QWORD *)this + 30) = 0LL;
  }
  v5 = *((_QWORD *)this + 27);
  if ( v5 )
  {
    IUnknown_SetOwner(v5, 0LL);
    SafeRelease<IShellFolder>((__int64 *)this + 27);
  }
  CoTaskMemFree(*((LPVOID *)this + 26));
  OrderList_Destroy((struct _DPA **)this + 35);
  v6 = (HWND)*((_QWORD *)this + 45);
  if ( v6 )
  {
    DestroyWindow(v6);
  }
  OrderList_Destroy((struct _DPA **)this + 34);
  CNotifySubclassWndProc::~CNotifySubclassWndProc(v2);
  CDelegateDropTarget::~CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
}
