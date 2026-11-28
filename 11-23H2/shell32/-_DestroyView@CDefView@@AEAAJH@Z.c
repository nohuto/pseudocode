/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B9A5C
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A89CC (--1CDefView@@EEAA@XZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800A9D50 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x1800B9900 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006CF64 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800A9130 (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800A9398 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800A96C0 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1800B9E08 (-IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x1800BA2D0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ??$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z @ 0x1800BA3EC (--$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1800BA454 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x180363E08 (--$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z.c)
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
      SafeRelease<IUnknown>((char *)this + 1400);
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
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook(this);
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
    SafeRelease<IShellItemArray>((__int64 *)this + 141);
    SafeRelease<IShellItemArray>((__int64 *)this + 142);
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
    SafeRelease<IShellBrowser>((char *)this + 616);
  }
  return 0LL;
}
