/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B4FD0
 * Callers:
 *     ??1CDefView@@EEAA@XZ @ 0x18005F554 (--1CDefView@@EEAA@XZ.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180065A4C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ @ 0x1800B4FC0 (-DestroyViewWindow@CDefView@@UEAAJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800C25B0 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18003C600 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18005FCE0 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ @ 0x1800617AC (-_ReleaseCurrentCollection@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180061D14 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z @ 0x1800B52CC (--$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z.c)
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x1800B5304 (-IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ @ 0x1800B53A4 (-_RemoveCopyHook@CDefView@@AEAAXXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z @ 0x18021AFF0 (--$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z.c)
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

  v2 = *((_DWORD *)this + 202);
  if ( (v2 & 0x20000) == 0 )
  {
    v6 = (CEventResult *)*((_QWORD *)this + 113);
    *((_DWORD *)this + 202) = v2 | 0x20000;
    if ( v6 )
    {
      CEventResult::SignalDone(v6, -2147023673);
      *((_QWORD *)this + 113) = 0LL;
    }
    v7 = (_QWORD *)((char *)this + 1376);
    v8 = *((_QWORD *)this + 172);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 231) )
        IUnknown_ProfferService(v8, &IID_IFolderView, 0LL, (char *)this + 924);
      if ( *((_DWORD *)this + 232) )
        IUnknown_ProfferService(*v7, &IID_INewMenuClient, 0LL, (char *)this + 928);
      if ( *((_DWORD *)this + 233) )
        IUnknown_ProfferService(*v7, &GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0LL, (char *)this + 932);
      SafeRelease<IUnknown>((char *)this + 1376);
    }
    v9 = (IUnknown *)*((_QWORD *)this + 128);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 128) + 64LL))(*((_QWORD *)this + 128));
      SafeRelease<IFilterControl>((char *)this + 1024);
    }
    v10 = *((_QWORD *)this + 166);
    if ( v10 )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 312LL))(v10, *((unsigned int *)this + 334));
    if ( (*((_DWORD *)this + 202) & 0x10000) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook(this);
    v11 = *((_QWORD *)this + 106);
    if ( v11 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 16LL, *((_QWORD *)this + 80));
    v12 = (HWND)*((_QWORD *)this + 81);
    if ( v12 && (*((_DWORD *)this + 202) & 0x200) != 0 )
      RevokeDragDrop(v12);
    v13 = (IUnknown *)*((_QWORD *)this + 155);
    if ( v13 )
    {
      IUnknown_SetSite(v13, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 155) + 32LL))(*((_QWORD *)this + 155));
      *((_QWORD *)this + 81) = 0LL;
      v14 = *((_QWORD *)this + 155);
      *((_QWORD *)this + 155) = 0LL;
      if ( v14 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      *((_DWORD *)this + 202) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 80)) )
    {
      DestroyWindow(*((HWND *)this + 80));
      *((_QWORD *)this + 80) = 0LL;
    }
    v15 = (HACCEL)*((_QWORD *)this + 82);
    if ( v15 )
      DestroyAcceleratorTable(v15);
    SafeRelease<IShellItemArray>((__int64 *)this + 133);
    SafeRelease<IShellItemArray>((__int64 *)this + 134);
    EndMenu();
    CDefView::_ReleaseCurrentCollection(this);
    IUnknown_SetSite(*((IUnknown **)this + 106), 0LL);
    IUnknown_SetSite(*((IUnknown **)this + 166), 0LL);
    IUnknown_EndBrowserProgressSession(*((struct IUnknown **)this + 70), *((_DWORD *)this + 287));
    *((_DWORD *)this + 287) = 0;
    v16 = *((_QWORD *)this + 71);
    *((_QWORD *)this + 71) = 0LL;
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    SafeRelease<IShellBrowser>((char *)this + 560);
  }
  return 0LL;
}
