/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x180334B18
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180332978 (-_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x18003341C (-GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameL.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800705FC (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z @ 0x1800D5264 (-DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z.c)
 *     Pidl_Set @ 0x1800DF1D8 (Pidl_Set.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800E2560 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ @ 0x1801AD136 (-_CleanupFrame@CExplorerBrowser@@AEAAXXZ.c)
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z @ 0x1801AD1B8 (-_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z.c)
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x1801AD1E2 (-_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1801AD430 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801AD4F2 (-s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z @ 0x18032C66C (-CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z.c)
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18033338C (-_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z.c)
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z @ 0x180333B40 (-_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z.c)
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z @ 0x18033487C (-_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z.c)
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z @ 0x180334964 (-_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z.c)
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z @ 0x18033533C (-_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerBrowser::_SwitchView(
        CExplorerBrowser *this,
        struct IShellFolder *a2,
        const ITEMIDLIST *a3,
        int a4,
        struct TelemetryCorrelationVectorServiceProvider *a5)
{
  HWND *v8; // r14
  __int64 v9; // rcx
  HWND v10; // rdx
  int LayoutDefinition; // ebx
  char v12; // al
  __int64 v13; // r8
  IUnknown **v14; // r15
  HWND v15; // rdx
  int Instance; // esi
  IUnknown **v17; // r12
  HWND v18; // rsi
  HWND Parent; // rax
  _QWORD *v20; // r13
  int i; // ebx
  struct _DPA *v22; // rcx
  int v23; // eax
  PVOID Ptr; // rax
  HWND v25; // rcx
  IUnknown **v26; // r14
  HWND v27; // rcx
  HWND v28; // rcx
  __int64 v29; // rcx
  __int64 v32; // [rsp+48h] [rbp-39h] BYREF
  int v33; // [rsp+50h] [rbp-31h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v34; // [rsp+58h] [rbp-29h]
  HWND hWnd[2]; // [rsp+60h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-11h] BYREF
  struct tagRECT v37; // [rsp+80h] [rbp-1h] BYREF

  v33 = a4;
  v34 = a5;
  v37 = 0LL;
  v8 = (HWND *)((char *)this + 280);
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, hWnd) < 0 )
  {
    v37 = *(struct tagRECT *)(v9 + 376);
  }
  else
  {
    GetWindowRect(hWnd[0], &Rect);
    v10 = *v8;
    if ( !*v8 )
      v10 = (HWND)*((_QWORD *)this + 34);
    MapWindowPoints(0LL, v10, (LPPOINT)&Rect, 2u);
    v37 = Rect;
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) == 0 )
    goto LABEL_15;
  if ( !*((_QWORD *)this + 51) )
  {
    v12 = DoesNamespaceRequireLightMode(a2);
    LayoutDefinition = CreateViewFrame(
                         (struct IViewFrameHost *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)),
                         &v37,
                         (HWND *)this + 50,
                         v12,
                         (struct IViewFrame **)this + 51);
    if ( LayoutDefinition >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 88LL))(*((_QWORD *)this + 51), 2LL);
      goto LABEL_10;
    }
LABEL_15:
    v32 = 0LL;
    goto LABEL_16;
  }
LABEL_10:
  v32 = 0LL;
  v13 = *((_QWORD *)this + 35);
  if ( !v13 )
    v13 = *((_QWORD *)this + 34);
  LayoutDefinition = GetLayoutDefinition(0, a3, v13, &v32);
  if ( LayoutDefinition < 0
    || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 24LL))(
                             *((_QWORD *)this + 51),
                             v32),
        LayoutDefinition < 0) )
  {
    CExplorerBrowser::_CleanupFrame(this);
  }
LABEL_16:
  IUnknown_SetSite(
    (IUnknown *)a2,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v14 = (IUnknown **)((char *)this + 304);
  v15 = *v8;
  if ( !*v8 )
    v15 = (HWND)*((_QWORD *)this + 34);
  Instance = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, GUID *, char *))a2->lpVtbl->CreateViewObject)(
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
      if ( v34 )
        IUnknown_ProfferService(*v17, &GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (char *)v34 + 40);
      IUnknown_SetSite(*v14, *v17);
      if ( *((_QWORD *)this + 39) )
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      LODWORD(v34) = 0;
      v18 = (HWND)*((_QWORD *)this + 43);
      if ( v18 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        LODWORD(v34) = _GetFocusedChild(Parent) == v18;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, a3) )
      {
        *((_QWORD *)this + 42) = a2;
        ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
        CExplorerBrowser::_WaitCursor((IUnknown **)this, 1);
        Rect = 0LL;
        if ( LayoutDefinition < 0 )
          Rect = v37;
        v20 = (_QWORD *)((char *)this + 352);
        Instance = CExplorerBrowser::_CreateViewWindow(this, &Rect, (HWND *)this + 44);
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
                               *v20,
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
                  v22 = (struct _DPA *)*((_QWORD *)this + 58);
                  if ( v22 )
                  {
                    v23 = *(_DWORD *)v22;
                  }
                  else
                  {
                    v23 = 0;
                    v22 = 0LL;
                  }
                  if ( i >= v23 )
                    break;
                  Ptr = DPA_GetPtr(v22, i);
                  if ( Ptr )
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v14);
                }
              }
              v25 = (HWND)*((_QWORD *)this + 50);
              if ( v25 )
                SetWindowPos(v25, 0LL, 0, 0, 0, 0, 0x43u);
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog(this, 0, v33);
                v26 = (IUnknown **)((char *)this + 296);
                if ( *((_QWORD *)this + 37) )
                {
                  *((_DWORD *)this + 122) = 1;
                  v27 = (HWND)*((_QWORD *)this + 43);
                  if ( v27 )
                    SendMessageW(v27, 0xBu, 0LL, 0LL);
                  ((void (__fastcall *)(IUnknown *))(*v26)->lpVtbl[3].AddRef)(*v26);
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
                *v26 = *v14;
                *v14 = 0LL;
                *((_QWORD *)this + 43) = *v20;
                *v20 = 0LL;
                SafeRelease<IUnknown>((__int64 *)this + 45);
                *((_QWORD *)this + 45) = *v17;
                *v17 = 0LL;
                if ( *((_QWORD *)this + 51) )
                {
                  hWnd[0] = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND *))(*v26)->lpVtbl->QueryInterface)(
                         *v26,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         hWnd) < 0
                    || (*(int (__fastcall **)(HWND, int *))(*(_QWORD *)hWnd[0] + 24LL))(hWnd[0], &v33) >= 0
                    && (v33 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      v32);
                  }
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)hWnd);
                }
                if ( (_DWORD)v34 )
                {
                  v28 = (HWND)*((_QWORD *)this + 43);
                  if ( v28 )
                    SetFocus(v28);
                }
                goto LABEL_63;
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
LABEL_63:
    CExplorerBrowser::_WaitCursor((IUnknown **)this, 0);
  }
  v29 = v32;
  v32 = 0LL;
  if ( v29 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
  return (unsigned int)Instance;
}
