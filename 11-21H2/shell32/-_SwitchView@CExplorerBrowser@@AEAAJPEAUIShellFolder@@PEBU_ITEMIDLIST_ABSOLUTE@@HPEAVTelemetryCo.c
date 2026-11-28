/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x1802E221C
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802DFE64 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800B75D8 (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800C2338 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800D9438 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x1802D94EC (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1802E0554 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1802E074C (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x1802E0EE0 (-_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1802E0F30 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1802E15D0 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x1802E1ED8 (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1802E1FC0 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x1802E2A50 (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1802E2B58 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802E2C1C (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  __int64 v8; // rcx
  HWND v9; // rdx
  int LayoutDefinition; // ebx
  _QWORD *v11; // rsi
  char v12; // al
  __int64 v13; // r8
  IUnknown **v14; // r15
  __int64 v15; // rdx
  int Instance; // esi
  IUnknown **v17; // r12
  BOOL v18; // r13d
  HWND v19; // rsi
  HWND Parent; // rax
  HWND v21; // rcx
  int i; // ebx
  struct _DPA *v24; // rcx
  int v25; // eax
  PVOID Ptr; // rax
  HWND v27; // rcx
  IUnknown **v28; // r14
  __int64 v29; // rcx
  HWND v30; // rcx
  HWND hWnd; // [rsp+40h] [rbp-31h] BYREF
  int v32; // [rsp+48h] [rbp-29h] BYREF
  tagRECT Rect; // [rsp+50h] [rbp-21h] BYREF
  struct tagRECT v34; // [rsp+60h] [rbp-11h] BYREF
  struct tagRECT v35; // [rsp+70h] [rbp-1h] BYREF

  v32 = a4;
  *(_QWORD *)&v34.left = a3;
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, &hWnd) < 0 )
  {
    v35 = *(struct tagRECT *)(v8 + 376);
  }
  else
  {
    GetWindowRect(hWnd, &Rect);
    v9 = (HWND)*((_QWORD *)this + 35);
    if ( !v9 )
      v9 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v9, (LPPOINT)&Rect, 2u);
    v35 = Rect;
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) == 0 )
  {
    hWnd = 0LL;
    goto LABEL_19;
  }
  v11 = (_QWORD *)((char *)this + 408);
  if ( *((_QWORD *)this + 51) )
  {
    hWnd = 0LL;
LABEL_13:
    v13 = *((_QWORD *)this + 35);
    if ( !v13 )
      v13 = *((_QWORD *)this + 34);
    LayoutDefinition = GetLayoutDefinition(0, a3, v13, &hWnd);
    if ( LayoutDefinition < 0
      || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, HWND))(*(_QWORD *)*v11 + 24LL))(*v11, hWnd),
          LayoutDefinition < 0) )
    {
      CExplorerBrowser::_CleanupFrame(this);
    }
    goto LABEL_19;
  }
  v12 = DoesNamespaceRequireLightMode(a2);
  LayoutDefinition = CreateViewFrame(
                       (struct IViewFrameHost *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)),
                       &v35,
                       (HWND *)this + 50,
                       v12,
                       (struct IViewFrame **)this + 51);
  if ( LayoutDefinition >= 0 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v11 + 88LL))(*v11, 2LL);
  hWnd = 0LL;
  if ( LayoutDefinition >= 0 )
    goto LABEL_13;
LABEL_19:
  IUnknown_SetSite(
    (IUnknown *)a2,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v14 = (IUnknown **)((char *)this + 304);
  v15 = *((_QWORD *)this + 35);
  if ( !v15 )
    v15 = *((_QWORD *)this + 34);
  Instance = ((__int64 (__fastcall *)(struct IShellFolder *, __int64, GUID *, char *))a2->lpVtbl->CreateViewObject)(
               a2,
               v15,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite((IUnknown *)a2, 0LL);
  if ( Instance >= 0 )
  {
    v17 = (IUnknown **)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 16)),
                 (const struct _GUID *)((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( a5 )
        IUnknown_ProfferService(*v17, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)a5 + 40, &Rect);
      IUnknown_SetSite(*v14, *v17);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      v18 = 0;
      v19 = (HWND)*((_QWORD *)this + 43);
      if ( v19 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        v18 = _GetFocusedChild(Parent) == v19;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, *(const ITEMIDLIST **)&v34.left) )
      {
        *((_QWORD *)this + 42) = a2;
        ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
        CExplorerBrowser::_WaitCursor(this, 1);
        v34 = 0LL;
        if ( LayoutDefinition < 0 )
          v34 = v35;
        Instance = CExplorerBrowser::_CreateViewWindow(this, &v34, (HWND *)this + 44);
        if ( Instance >= 0 )
        {
          if ( *((_DWORD *)this + 123) )
          {
            Instance = -2147467259;
          }
          else
          {
            if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
              CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this, *v14);
            if ( LayoutDefinition < 0
              || (Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**((_QWORD **)this + 51) + 56LL))(
                               *((_QWORD *)this + 51),
                               *v14,
                               *((_QWORD *)this + 44),
                               *v17,
                               1),
                  Instance >= 0) )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v14);
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v14)->lpVtbl[2].AddRef)(*v14, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v24 = (struct _DPA *)*((_QWORD *)this + 58);
                  v25 = v24 ? *(_DWORD *)v24 : 0;
                  if ( i >= v25 )
                    break;
                  Ptr = DPA_GetPtr(v24, i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v14);
                }
              }
              v27 = (HWND)*((_QWORD *)this + 50);
              if ( v27 )
                SetWindowPos(v27, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v32);
                v28 = (IUnknown **)((char *)this + 296);
                v29 = *((_QWORD *)this + 37);
                if ( v29 )
                {
                  *((_DWORD *)this + 122) = 1;
                  if ( *((_QWORD *)this + 43) )
                  {
                    SendMessageW(*((HWND *)this + 43), 0xBu, 0LL, 0LL);
                    v29 = *((_QWORD *)this + 37);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 80LL))(v29);
                  *((_QWORD *)this + 43) = 0LL;
                  SafeRelease<IShellView>((__int64 *)this + 37);
                  *((_DWORD *)this + 122) = 0;
                }
                CoTaskMemFree(*((LPVOID *)this + 39));
                *((_QWORD *)this + 39) = *((_QWORD *)this + 40);
                *((_QWORD *)this + 40) = 0LL;
                SafeRelease<IShellFolder>((__int64 *)this + 41);
                *((_QWORD *)this + 41) = *((_QWORD *)this + 42);
                *((_QWORD *)this + 42) = 0LL;
                *v28 = *v14;
                *v14 = 0LL;
                *((_QWORD *)this + 43) = *((_QWORD *)this + 44);
                *((_QWORD *)this + 44) = 0LL;
                SafeRelease<IUnknown>((__int64 *)this + 45);
                *((_QWORD *)this + 45) = *v17;
                *v17 = 0LL;
                if ( *((_QWORD *)this + 51) )
                {
                  *(_QWORD *)&Rect.left = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, tagRECT *))(*v28)->lpVtbl->QueryInterface)(
                         *v28,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         &Rect) < 0
                    || (*(int (__fastcall **)(_QWORD, int *))(**(_QWORD **)&Rect.left + 24LL))(
                         *(_QWORD *)&Rect.left,
                         &v32) >= 0
                    && (v32 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, HWND))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      hWnd);
                  }
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&Rect.left);
                }
                if ( v18 )
                {
                  v30 = (HWND)*((_QWORD *)this + 43);
                  if ( v30 )
                    SetFocus(v30);
                }
                goto LABEL_32;
              }
            }
          }
        }
      }
      else
      {
        Instance = -2147024882;
      }
    }
    Pidl_Set((volatile __int64 *)this + 40, 0LL);
    SafeRelease<IShellView>((__int64 *)this + 38);
    SafeRelease<IShellFolder>((__int64 *)this + 42);
    SafeRelease<IUnknown>((__int64 *)this + 46);
    *((_QWORD *)this + 44) = 0LL;
LABEL_32:
    CExplorerBrowser::_WaitCursor(this, 0);
  }
  v21 = hWnd;
  hWnd = 0LL;
  if ( v21 )
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v21 + 16LL))(v21);
  return (unsigned int)Instance;
}
