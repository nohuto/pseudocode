/*
 * XREFs of ?Destroy@CExplorerBrowser@@UEAAJXZ
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YAXPEAPEAUIBrowserProgressSessionProvider@@@Z
 *     ??$SafeRelease@UIFolderFilter@@@@YAXPEAPEAUIFolderFilter@@@Z
 *     ??$SafeRelease@UIOleObject@@@@YAXPEAPEAUIOleObject@@@Z
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_CancelCurrentView@CExplorerBrowser@@AEAAXXZ
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z
 *     ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ
 *     ?SetFilter@CExplorerBrowser@@UEAAJPEAUIUnknown@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_DestroyCallback
 *     Pidl_Set
 */

__int64 __fastcall CExplorerBrowser::Destroy(CExplorerBrowser *this)
{
  CFSNotifyHelper *v1; // rdi
  __int64 v3; // rax
  HWND v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  HWND v7; // rcx
  __int64 v8; // rcx
  struct _DPA *v9; // rcx

  v1 = (CExplorerBrowser *)((char *)this - 32);
  *((_DWORD *)this + 115) = 1;
  CExplorerBrowser::_CancelCurrentView((CExplorerBrowser *)((char *)this - 32));
  CFSNotifyHelper::_UnRegisterFSNotify(v1);
  CExplorerBrowser::SetFilter((CExplorerBrowser *)((char *)this + 152), 0LL);
  SafeRelease<IUnknown>((__int64 *)this + 71);
  SafeRelease<IFolderFilter>((__int64 *)this + 69);
  v3 = *((_QWORD *)this + 147);
  if ( v3 )
  {
    *(_QWORD *)(v3 + 104) = 0LL;
    *(_DWORD *)(v3 + 112) = 0;
  }
  *((_DWORD *)this + 101) = 0;
  Pidl_Set((volatile __int64 *)this + 49, 0LL);
  v4 = (HWND)*((_QWORD *)this + 52);
  if ( v4 )
  {
    DestroyWindow(v4);
    *((_QWORD *)this + 52) = 0LL;
  }
  v5 = *((_QWORD *)this + 53);
  *((_QWORD *)this + 53) = 0LL;
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CExplorerBrowser::_PersistViewState(v1, *((struct IShellView **)this + 33));
  CExplorerBrowser::_CleanupFrame(v1);
  CExplorerBrowser::_EnsureTrackEvents((IUnknown **)v1);
  v6 = *((_QWORD *)this + 33);
  if ( v6 )
  {
    *((_DWORD *)this + 114) = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
    IUnknown_SetSite(*((IUnknown **)this + 33), 0LL);
    SafeRelease<IShellView>((__int64 *)this + 33);
    *((_QWORD *)this + 39) = 0LL;
    *((_DWORD *)this + 114) = 0;
  }
  SafeRelease<IUnknown>((__int64 *)this + 41);
  v7 = (HWND)*((_QWORD *)this + 31);
  if ( v7 )
  {
    DestroyWindow(v7);
    *((_QWORD *)this + 31) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 35));
  *((_QWORD *)this + 35) = 0LL;
  v8 = *((_QWORD *)this + 73);
  *((_QWORD *)this + 73) = 0LL;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SafeRelease<IShellFolder>((__int64 *)this + 37);
  SafeRelease<IOleObject>((__int64 *)this + 60);
  SafeRelease<IStream>((__int64 *)this + 61);
  SafeRelease<IBindCtx>((__int64 *)this + 62);
  v9 = (struct _DPA *)*((_QWORD *)this + 54);
  if ( v9 )
  {
    DPA_DestroyCallback(v9, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IExplorerBrowserEvents>, 0LL);
    *((_QWORD *)this + 54) = 0LL;
  }
  LocalFree(*((HLOCAL *)this + 58));
  *((_QWORD *)this + 58) = 0LL;
  *((_DWORD *)this + 118) = 0;
  SafeRelease<IBrowserProgressSessionProvider>((__int64 *)this + 146);
  return 0LL;
}
