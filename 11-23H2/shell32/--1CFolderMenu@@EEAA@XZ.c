/*
 * XREFs of ??1CFolderMenu@@EEAA@XZ @ 0x1804C0B68
 * Callers:
 *     ??_ECFolderMenu@@EEAAPEAXI@Z @ 0x1804C0CC0 (--_ECFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018F30 (ImageList_Destroy.c)
 *     ??$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z @ 0x18002AD60 (--$SafeRelease@UIShellTaskScheduler@@@@YAXPEAPEAUIShellTaskScheduler@@@Z.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x1800DB5D4 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2700 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIEnumExplorerCommand@@@@YAXPEAPEAUIEnumExplorerCommand@@@Z @ 0x1804C0968 (--$SafeRelease@UIEnumExplorerCommand@@@@YAXPEAPEAUIEnumExplorerCommand@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CFolderMenu::~CFolderMenu(CFolderMenu *this)
{
  struct _DPA *v2; // rcx
  struct _IMAGELIST *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  v2 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    DPA_DestroyCallback(v2, CFolderMenu::s_FreeMenuItemData, 0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  SafeRelease<IDataObject>((__int64 *)this + 9);
  SafeRelease<IShellItemArray>((__int64 *)this + 10);
  SafeRelease<IShellFolder>((__int64 *)this + 8);
  v3 = (struct _IMAGELIST *)*((_QWORD *)this + 15);
  if ( v3 )
    ImageList_Destroy(v3);
  v4 = (void *)*((_QWORD *)this + 16);
  if ( v4 )
    DeleteObject(v4);
  v5 = *((_QWORD *)this + 17);
  if ( v5 )
    (*(void (__fastcall **)(__int64, GUID *, CFolderMenu *, _QWORD))(*(_QWORD *)v5 + 32LL))(
      v5,
      &CLSID_EnumExplorerCommandOnMenu,
      this,
      0LL);
  SafeRelease<IShellTaskScheduler>((__int64 *)this + 17);
  SafeRelease<IEnumExplorerCommand>((__int64 *)this + 18);
  v6 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v6 )
  {
    DPA_DestroyCallback(
      v6,
      (PFNDAENUMCALLBACK)CDPA_Base<FOLDERMENUITEMDATA,CTContainer_PolicyUnOwned<FOLDERMENUITEMDATA>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 19) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 19) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
