/*
 * XREFs of ??1CSFToolbar@@MEAA@XZ @ 0x1805C2B80
 * Callers:
 *     ??1CISFBand@@MEAA@XZ @ 0x1805B6C58 (--1CISFBand@@MEAA@XZ.c)
 *     ??_GCSFToolbar@@MEAAPEAXI@Z @ 0x1805C2CF0 (--_GCSFToolbar@@MEAAPEAXI@Z.c)
 *     _CMenuSFToolbar::CMenuSFToolbar_::_1_::dtor$0 @ 0x1805D0E6B (_CMenuSFToolbar--CMenuSFToolbar_--_1_--dtor$0.c)
 *     ??1CMenuSFToolbar@@MEAA@XZ @ 0x1805D0F24 (--1CMenuSFToolbar@@MEAA@XZ.c)
 * Callees:
 *     ??1CNotifySubclassWndProc@@MEAA@XZ @ 0x1800310F4 (--1CNotifySubclassWndProc@@MEAA@XZ.c)
 *     ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z @ 0x1800BC7B8 (--$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z.c)
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x1800EB8C0 (--$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z.c)
 *     ??$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z @ 0x1800ECA80 (--$SafeRelease@UIContextMenu@@@@YAXPEAPEAUIContextMenu@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x1804BA394 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1805B8310 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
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
  SafeRelease<IContextMenu>((__int64 *)this + 38);
  SafeRelease<IImageList>((__int64 *)this + 40);
  SafeRelease<IShellTaskScheduler>((__int64 *)this + 28);
  v3 = (CTaskLock *)*((_QWORD *)this + 41);
  *((_QWORD *)this + 41) = 0LL;
  if ( v3 )
    CTaskLock::Release(v3);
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
    DestroyWindow(v6);
  OrderList_Destroy((struct _DPA **)this + 34);
  CNotifySubclassWndProc::~CNotifySubclassWndProc(v2);
  CDelegateDropTarget::~CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
}
