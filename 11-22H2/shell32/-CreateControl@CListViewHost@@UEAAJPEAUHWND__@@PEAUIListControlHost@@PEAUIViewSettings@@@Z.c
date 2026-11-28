/*
 * XREFs of ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800D5930
 * Callers:
 *     <none>
 * Callees:
 *     ?_AutoSizeColumns@CListViewHost@@AEAAXXZ @ 0x1800934D8 (-_AutoSizeColumns@CListViewHost@@AEAAXXZ.c)
 *     ?_UnregisterViewSettings@CListViewHost@@AEAAXXZ @ 0x180093C28 (-_UnregisterViewSettings@CListViewHost@@AEAAXXZ.c)
 *     SHFusionCreateWindowEx @ 0x1800B3420 (SHFusionCreateWindowEx.c)
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B3F90 (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x1800B4870 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     SHRegGetUSDWORDW @ 0x1800C3FBC (SHRegGetUSDWORDW.c)
 *     SetWindowSubclass @ 0x1800D5F18 (SetWindowSubclass.c)
 *     ?IsOS_OS_TERMINALSERVER@@YAHXZ @ 0x1800D5FA0 (-IsOS_OS_TERMINALSERVER@@YAHXZ.c)
 *     GetFontCharWidth @ 0x1800D6008 (GetFontCharWidth.c)
 *     ?_UpdateUnderlines@CListViewHost@@AEAAXXZ @ 0x1800D612C (-_UpdateUnderlines@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800D6238 (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z @ 0x1800D62F4 (-SHInitializeInfotipControl@@YAXPEAUHWND__@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::CreateControl(CListViewHost *this, HWND a2, IUnknown *a3, struct IViewSettings *a4)
{
  CListViewHost *v4; // rbp
  _QWORD *v5; // rbx
  int v9; // r14d
  __int64 v10; // r8
  int v11; // r9d
  DWORD v12; // ebx
  int v13; // edx
  int v14; // r8d
  int v15; // ecx
  int v16; // edi
  HWND Window; // rax
  _QWORD *v18; // r15
  int v19; // eax
  int v20; // ebx
  bool v21; // di
  unsigned int v22; // edx
  __int64 v23; // r8
  const WCHAR *v24; // rdx
  __int64 v25; // rdi
  void (__fastcall *v26)(__int64, _QWORD); // rbx
  void *v27; // rax
  unsigned int FontCharWidth; // eax
  LRESULT v29; // rax
  HWND v30; // rax
  LRESULT v31; // rax
  HWND hWnd; // [rsp+60h] [rbp-68h] BYREF
  _DWORD v34[4]; // [rsp+68h] [rbp-60h] BYREF

  v4 = (CListViewHost *)((char *)this - 72);
  v5 = (_QWORD *)((char *)this + 960);
  v9 = (**(__int64 (__fastcall ***)(struct IViewSettings *, GUID *, _QWORD *))a4)(
         a4,
         &GUID_782e7a6e_99a8_46e8_bb94_896ede4f22e2,
         v5);
  if ( v9 >= 0 )
    v9 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, __int64))(*(_QWORD *)*v5 + 304LL))(
           *v5,
           ((unsigned __int64)v4 + 80) & -(__int64)(v4 != 0LL),
           (__int64)v4 + 1040);
  if ( v9 >= 0 )
  {
    *((_QWORD *)this + 97) = a2;
    IUnknown_Set((IUnknown **)this + 10, a3);
    v10 = *((_QWORD *)this + 131);
    *(_QWORD *)(v10 + 16) = *((_QWORD *)this + 97);
    IUnknown_Set(
      (IUnknown **)(v10 + 32),
      (IUnknown *)(((unsigned __int64)this + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64)));
    CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 16);
    v11 = *((_DWORD *)this + 236);
    v12 = 0;
    v13 = ((v11 & 0x20) != 0 ? 10752 : 520) | 0x100;
    if ( (v11 & 1) == 0 )
      v13 = (*((_DWORD *)this + 236) & 0x20) != 0 ? 10752 : 520;
    v14 = v13 | 4;
    if ( (v11 & 0x40) == 0 )
      v14 = v13;
    v15 = v14 | 0x800;
    if ( (v11 & 0x800) == 0 )
      v15 = v14;
    v16 = v15 | 0x2000;
    if ( (v11 & 0x400) == 0 )
      v16 = v15;
    if ( (GetWindowLongW(a2, -20) & 0x400000) != 0 && *((int *)this + 236) >= 0 )
      v12 = 0x2000;
    v9 = -2147467259;
    Window = SHFusionCreateWindowEx(
               v12,
               L"SysListView32",
               L"FolderView",
               v16 | 0x46001040u,
               0,
               0,
               0,
               0,
               a2,
               (HMENU)1,
               g_hinst,
               0LL);
    *((_QWORD *)this + 98) = Window;
    if ( Window
      && (SHComputeDPI(Window, (int *)this + 205, 0LL),
          v18 = (_QWORD *)((char *)this + 824),
          (unsigned int)SendMessageW(*((HWND *)this + 98), 0x10BDu, (WPARAM)&IID_IListView, (LPARAM)this + 824)) )
    {
      v9 = 0;
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 896LL))(
        *v18,
        ((unsigned __int64)this - 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v18 + 1128LL))(
        *v18,
        ((unsigned __int64)this - 48) & ((unsigned __int128)-(__int128)(unsigned __int64)v4 >> 64));
      v19 = *((_DWORD *)this + 236);
      if ( (v19 & 0x20) != 0 )
      {
        v20 = 75514896;
        v21 = 1;
        if ( (unsigned int)GetSystemMetrics(80) > 1 )
          v20 = 75523088;
        if ( (unsigned int)IsOS_OS_TERMINALSERVER() )
          v21 = (unsigned int)SHRegGetUSDWORDW(
                                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                                L"NoDesktopDoubleBuffer",
                                0) == 0;
        v22 = v20 | 0x10000;
        if ( !v21 )
          v22 = v20;
      }
      else
      {
        v22 = -1006550000;
        if ( (v19 & 0x1000000) == 0 )
          v22 = -972995568;
      }
      v23 = v22;
      LODWORD(v23) = v22 | 0x1000000;
      if ( (*((_DWORD *)this + 236) & 0x20) != 0 )
        v23 = v22;
      (*(void (__fastcall **)(_QWORD, __int64, __int64, _QWORD))(*(_QWORD *)*v18 + 648LL))(*v18, 0xFFFFFFFFLL, v23, 0LL);
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v18 + 208LL))(*v18, 1LL, 1LL);
      SendMessageW(*((HWND *)this + 98), 0x2009u, (WPARAM)a2, 0LL);
      v24 = L"Desktop";
      if ( (*((_BYTE *)this + 944) & 0x20) == 0 )
        v24 = L"Explorer";
      SetWindowTheme(*((HWND *)this + 98), v24, 0LL);
      if ( (*((_BYTE *)this + 944) & 0x20) == 0 )
        SendMessageW(*((HWND *)this + 98), 0x200Cu, 1uLL, 0LL);
      v25 = *((_QWORD *)this + 120);
      v26 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v25 + 184LL);
      v27 = (void *)SendMessageW(*((HWND *)this + 98), 0x31u, 0LL, 0LL);
      FontCharWidth = GetFontCharWidth(v27);
      v26(v25, FontCharWidth);
      if ( (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)*v18 + 1120LL))(*v18, v34) >= 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 120) + 200LL))(
          *((_QWORD *)this + 120),
          (unsigned int)(v34[0] + v34[2]));
      if ( (*(int (__fastcall **)(_QWORD, HWND *))(*(_QWORD *)*v18 + 672LL))(*v18, &hWnd) >= 0 )
        SHInitializeInfotipControl(hWnd);
      *((_DWORD *)this + 236) = 0;
      CListViewHost::OnSettingsChanged((CListViewHost *)((char *)this + 8), 915);
      CListViewHost::_UpdateUnderlines(v4);
      CListViewHost::_UpdateSelectionMode(v4);
      SetWindowSubclass(a2, (SUBCLASSPROC)CListViewHost::s_ViewSubclassWndProc, 0LL, (DWORD_PTR)v4);
      SetWindowSubclass(
        *((HWND *)this + 98),
        (SUBCLASSPROC)CListViewHost::s_ListViewSubclassWndProc,
        0LL,
        (DWORD_PTR)v4);
      v29 = SendMessageW(*((HWND *)this + 98), 0x101Fu, 0LL, 0LL);
      SHSetWindowBits(v29, 4294967280LL, 0x10000LL, 0x10000LL);
      v30 = (HWND)SendMessageW(*((HWND *)this + 98), 0x101Fu, 0LL, 0LL);
      if ( v30 )
        SetWindowSubclass(v30, (SUBCLASSPROC)CListViewHost::s_HeaderSubclassWndProc, 0LL, (DWORD_PTR)v4);
      if ( *((_DWORD *)this + 237) != 4 && (*((_BYTE *)this + 944) & 0x20) == 0 )
      {
        v31 = SendMessageW(*((HWND *)this + 98), 0x101Fu, 0LL, 0LL);
        SHSetWindowBits(v31, 4294967280LL, 2048LL, 2048LL);
        CListViewHost::_AutoSizeColumns(v4);
      }
    }
    else
    {
      CListViewHost::_UnregisterViewSettings(v4);
    }
  }
  return (unsigned int)v9;
}
