/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18007149C
 * Callers:
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x180070B00 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180072BAC (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CDefView@@EEAA@XZ @ 0x1800B76BC (--1CDefView@@EEAA@XZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B93A0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006C524 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x18007058C (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z @ 0x180070AC4 (--$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x180071180 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x180071A84 (-IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800B7E20 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800B8088 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B83B0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x1803645D8 (--$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z.c)
 */

__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v2; // eax
  CEventResult *v6; // rcx
  _QWORD *v7; // rdi
  __int64 v8; // rcx
  IUnknown *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  HWND v12; // rcx
  IUnknown *v13; // rcx
  __int64 v14; // rcx
  HACCEL v15; // rcx
  __int64 v16; // rcx

  v2 = *((_DWORD *)this + 216);
  if ( (v2 & 0x20000) == 0 )
  {
    v6 = (CEventResult *)*((_QWORD *)this + 120);
    *((_DWORD *)this + 216) = v2 | 0x20000;
    if ( v6 )
    {
      CEventResult::SignalDone(v6, -2147023673);
      *((_QWORD *)this + 120) = 0LL;
    }
    v7 = (_QWORD *)((char *)this + 1400);
    v8 = *((_QWORD *)this + 175);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 245) )
        IUnknown_ProfferService(v8, &IID_IFolderView, 0LL);
      if ( *((_DWORD *)this + 246) )
        IUnknown_ProfferService(*v7, &IID_INewMenuClient, 0LL);
      if ( *((_DWORD *)this + 247) )
        IUnknown_ProfferService(*v7, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0LL);
      SafeRelease<IUnknown>((__int64 *)this + 175);
    }
    v9 = (IUnknown *)*((_QWORD *)this + 135);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 135) + 64LL))(*((_QWORD *)this + 135));
      SafeRelease<IFilterControl>((char *)this + 1080);
    }
    v10 = *((_QWORD *)this + 169);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 312LL))(v10, *((unsigned int *)this + 340));
    if ( (*((_DWORD *)this + 216) & 0x10000) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 1LL);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook((HWND *)this);
    v11 = *((_QWORD *)this + 113);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 16LL, *((_QWORD *)this + 87));
    v12 = (HWND)*((_QWORD *)this + 88);
    if ( v12 && (*((_DWORD *)this + 216) & 0x200) != 0 )
      RevokeDragDrop(v12);
    v13 = (IUnknown *)*((_QWORD *)this + 158);
    if ( v13 )
    {
      IUnknown_SetSite(v13, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 158) + 32LL))(*((_QWORD *)this + 158));
      *((_QWORD *)this + 88) = 0LL;
      v14 = *((_QWORD *)this + 158);
      *((_QWORD *)this + 158) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *((_DWORD *)this + 216) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 87)) )
    {
      DestroyWindow(*((HWND *)this + 87));
      *((_QWORD *)this + 87) = 0LL;
    }
    v15 = (HACCEL)*((_QWORD *)this + 89);
    if ( v15 )
      DestroyAcceleratorTable(v15);
    SafeRelease<IShellItemArray>((char *)this + 1128);
    SafeRelease<IShellItemArray>((char *)this + 1136);
    EndMenu();
    CDefView::_ReleaseCurrentCollection(this);
    IUnknown_SetSite(*((IUnknown **)this + 113), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 169), 0LL);
    IUnknown_EndBrowserProgressSession(*((struct IUnknown **)this + 77), *((_DWORD *)this + 302));
    *((_DWORD *)this + 302) = 0;
    v16 = *((_QWORD *)this + 78);
    *((_QWORD *)this + 78) = 0LL;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    SafeRelease<IShellBrowser>((__int64 *)this + 77);
  }
  return 0LL;
}
