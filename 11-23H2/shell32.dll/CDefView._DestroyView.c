/*
 * XREFs of ?_DestroyView@CDefView@@AEAAJH@Z
 * Callers:
 *     ??1CDefView@@EEAA@XZ
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?DestroyViewWindow@CDefView@@UEAAJXZ
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$SafeRelease@UIFilterControl@@@@YAXPEAPEAUIFilterControl@@@Z
 *     ??$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?_OnDeactivate@CDefView@@AEAAHXZ
 *     ?_ReleaseCurrentCollection@CDefView@@AEAAXXZ
 *     ?_RemoveCopyHook@CDefView@@AEAAXXZ
 *     ?IUnknown_EndBrowserProgressSession@@YAJPEAUIUnknown@@K@Z
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDefView::_DestroyView(CDefView *this, int a2)
{
  int v2; // eax
  CEventResult *v6; // rcx
  __int64 *v7; // rdi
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
    v7 = (__int64 *)((char *)this + 1400);
    v8 = *((_QWORD *)this + 175);
    if ( v8 )
    {
      if ( *((_DWORD *)this + 245) )
      {
        IUnknown_ProfferService(v8, (__int64)&IID_IFolderView, 0LL);
      }
      if ( *((_DWORD *)this + 246) )
      {
        IUnknown_ProfferService(*v7, (__int64)&IID_INewMenuClient, 0LL);
      }
      if ( *((_DWORD *)this + 247) )
      {
        IUnknown_ProfferService(*v7, (__int64)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0LL);
      }
      SafeRelease<IUnknown>((__int64 *)this + 175);
    }
    v9 = (IUnknown *)*((_QWORD *)this + 135);
    if ( v9 )
    {
      IUnknown_SetSite(v9, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 135) + 64LL))(*((_QWORD *)this + 135));
      SafeRelease<IFilterControl>((__int64 *)this + 135);
    }
    v10 = *((_QWORD *)this + 169);
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 312LL))(v10, *((unsigned int *)this + 340));
    }
    if ( (*((_DWORD *)this + 216) & 0x10000) != 0 )
    {
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
    }
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook((HWND *)this);
    v11 = *((_QWORD *)this + 113);
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(v11, 16LL, *((_QWORD *)this + 87));
    }
    v12 = (HWND)*((_QWORD *)this + 88);
    if ( v12 && (*((_DWORD *)this + 216) & 0x200) != 0 )
    {
      RevokeDragDrop(v12);
    }
    v13 = (IUnknown *)*((_QWORD *)this + 158);
    if ( v13 )
    {
      IUnknown_SetSite(v13, 0LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 158) + 32LL))(*((_QWORD *)this + 158));
      *((_QWORD *)this + 88) = 0LL;
      v14 = *((_QWORD *)this + 158);
      *((_QWORD *)this + 158) = 0LL;
      if ( v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      *((_DWORD *)this + 216) &= ~0x20u;
    }
    if ( a2 && IsWindow(*((HWND *)this + 87)) )
    {
      DestroyWindow(*((HWND *)this + 87));
      *((_QWORD *)this + 87) = 0LL;
    }
    v15 = (HACCEL)*((_QWORD *)this + 89);
    if ( v15 )
    {
      DestroyAcceleratorTable(v15);
    }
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
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    SafeRelease<IShellBrowser>((__int64 *)this + 77);
  }
  return 0LL;
}
