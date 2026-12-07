/*
 * XREFs of ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 * Callers:
 *     ?_BrowseToView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_CleanupFrame@CExplorerBrowser@@AEAAXXZ
 *     ?_CreateViewWindow@CExplorerBrowser@@AEAAJPEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?_GetFocusedChild@@YAPEAUHWND__@@PEAU1@@Z
 *     ?_GetFrameOrCurrentView@CExplorerBrowser@@AEAAJPEAPEAUHWND__@@@Z
 *     ?_PersistViewState@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z
 *     ?_SetAccessibleName@CExplorerBrowser@@AEAAJPEAUIShellView@@@Z
 *     ?_SetGroupBy@CExplorerBrowser@@AEAAXPEAUIShellView@@@Z
 *     ?_UpdateTravelLog@CExplorerBrowser@@AEAAJHH@Z
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z
 *     ?CreateViewFrame@@YAJPEAUIViewFrameHost@@PEAUtagRECT@@PEAPEAUHWND__@@_NPEAPEAUIViewFrame@@@Z
 *     ?DoesNamespaceRequireLightMode@@YA_NPEAUIShellFolder@@@Z
 *     ?GetLayoutDefinition@@YAJW4GETLAYOUTREASON@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z
 *     ?s_CreateInstance@CNavigationSite@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     DPA_GetPtr
 *     Pidl_Set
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
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int *v12; // r9
  HWND v13; // rdx
  int LayoutDefinition; // ebx
  char v15; // al
  __int64 v16; // r8
  IUnknown **v17; // r15
  HWND v18; // rdx
  int Instance; // esi
  __int64 *v20; // r12
  HWND v21; // rsi
  HWND Parent; // rax
  _QWORD *v23; // r13
  int i; // ebx
  struct _DPA *v25; // rcx
  int v26; // eax
  PVOID Ptr; // rax
  HWND v28; // rcx
  IUnknown **v29; // r14
  HWND v30; // rcx
  HWND v31; // rcx
  __int64 v32; // rcx
  __int64 v35; // [rsp+48h] [rbp-39h] BYREF
  int v36; // [rsp+50h] [rbp-31h] BYREF
  struct TelemetryCorrelationVectorServiceProvider *v37; // [rsp+58h] [rbp-29h] BYREF
  HWND hWnd[2]; // [rsp+60h] [rbp-21h] BYREF
  tagRECT Rect; // [rsp+70h] [rbp-11h] BYREF
  struct tagRECT v40; // [rsp+80h] [rbp-1h] BYREF

  v36 = a4;
  v37 = a5;
  v40 = 0LL;
  v8 = (HWND *)((char *)this + 280);
  if ( (int)CExplorerBrowser::_GetFrameOrCurrentView(this, hWnd) < 0 )
  {
    v40 = *(struct tagRECT *)(v10 + 376);
  }
  else
  {
    GetWindowRect(hWnd[0], &Rect);
    v13 = *v8;
    if ( !*v8 )
    {
      v13 = (HWND)*((_QWORD *)this + 34);
    }
    MapWindowPoints(0LL, v13, (LPPOINT)&Rect, 2u);
    v40 = Rect;
  }
  LayoutDefinition = -2147467259;
  if ( (*((_BYTE *)this + 288) & 2) == 0 )
  {
    goto LABEL_15;
  }
  if ( !*((_QWORD *)this + 51) )
  {
    v15 = DoesNamespaceRequireLightMode(a2, v9, v11, v12);
    LayoutDefinition = CreateViewFrame(
                         (struct IViewFrameHost *)(((unsigned __int64)this + 200) & -(__int64)(this != 0LL)),
                         &v40,
                         (HWND *)this + 50,
                         v15,
                         (struct IViewFrame **)this + 51);
    if ( LayoutDefinition >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 88LL))(*((_QWORD *)this + 51), 2LL);
      goto LABEL_10;
    }
LABEL_15:
    v35 = 0LL;
    goto LABEL_16;
  }
LABEL_10:
  v35 = 0LL;
  v16 = *((_QWORD *)this + 35);
  if ( !v16 )
  {
    v16 = *((_QWORD *)this + 34);
  }
  LayoutDefinition = GetLayoutDefinition(0, a3, v16, &v35);
  if ( LayoutDefinition < 0
    || (LayoutDefinition = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 24LL))(
                             *((_QWORD *)this + 51),
                             v35),
        LayoutDefinition < 0) )
  {
    CExplorerBrowser::_CleanupFrame(this);
  }
LABEL_16:
  IUnknown_SetSite(
    (IUnknown *)a2,
    (IUnknown *)(((unsigned __int64)this + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  v17 = (IUnknown **)((char *)this + 304);
  v18 = *v8;
  if ( !*v8 )
  {
    v18 = (HWND)*((_QWORD *)this + 34);
  }
  Instance = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, GUID *, char *))a2->lpVtbl->CreateViewObject)(
               a2,
               v18,
               &GUID_000214e3_0000_0000_c000_000000000046,
               (char *)this + 304);
  IUnknown_SetSite((IUnknown *)a2, 0LL);
  if ( Instance >= 0 )
  {
    v20 = (__int64 *)((char *)this + 368);
    Instance = CNavigationSite::s_CreateInstance(
                 (struct IUnknown *)(((unsigned __int128)-(__int128)(unsigned __int64)this >> 64) & ((unsigned __int64)this + 16)),
                 (const struct _GUID *)((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
                 (void **)this + 46);
    if ( Instance >= 0 )
    {
      if ( v37 )
      {
        IUnknown_ProfferService(*v20, (__int64)&GUID_2e228ba3_ea25_4378_97b6_d574faeba356, (__int64)v37 + 40, &v37);
      }
      IUnknown_SetSite(*v17, (IUnknown *)*v20);
      if ( *((_QWORD *)this + 39) )
      {
        CExplorerBrowser::_PersistViewState(this, *((struct IShellView **)this + 37));
      }
      LODWORD(v37) = 0;
      v21 = (HWND)*((_QWORD *)this + 43);
      if ( v21 )
      {
        Parent = GetParent(*((HWND *)this + 43));
        LODWORD(v37) = _GetFocusedChild(Parent) == v21;
      }
      if ( Pidl_Set((volatile __int64 *)this + 40, a3) )
      {
        *((_QWORD *)this + 42) = a2;
        ((void (__fastcall *)(struct IShellFolder *))a2->lpVtbl->AddRef)(a2);
        CExplorerBrowser::_WaitCursor((IUnknown **)this, 1);
        Rect = 0LL;
        if ( LayoutDefinition < 0 )
        {
          Rect = v40;
        }
        v23 = (_QWORD *)((char *)this + 352);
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
            {
              CExplorerBrowser::_SetAccessibleName((LPCWSTR *)this, *v17);
            }
            if ( LayoutDefinition < 0
              || (Instance = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, __int64, int))(**((_QWORD **)this + 51)
                                                                                                 + 56LL))(
                               *((_QWORD *)this + 51),
                               *v17,
                               *v23,
                               *v20,
                               1),
                  Instance >= 0) )
            {
              CExplorerBrowser::_SetGroupBy(this, (struct IShellView *)*v17);
              *((_DWORD *)this + 160) = 1;
              Instance = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v17)->lpVtbl[2].AddRef)(*v17, 3LL);
              if ( *((_QWORD *)this + 58) )
              {
                for ( i = 0; ; ++i )
                {
                  v25 = (struct _DPA *)*((_QWORD *)this + 58);
                  if ( v25 )
                  {
                    v26 = *(_DWORD *)v25;
                  }
                  else
                  {
                    v26 = 0;
                    v25 = 0LL;
                  }
                  if ( i >= v26 )
                  {
                    break;
                  }
                  Ptr = DPA_GetPtr(v25, i);
                  if ( Ptr )
                  {
                    (*(void (__fastcall **)(PVOID, IUnknown *))(*(_QWORD *)Ptr + 32LL))(Ptr, *v17);
                  }
                }
              }
              v28 = (HWND)*((_QWORD *)this + 50);
              if ( v28 )
              {
                SetWindowPos(v28, 0LL, 0, 0, 0, 0, 0x43u);
              }
              if ( Instance >= 0 )
              {
                CExplorerBrowser::_UpdateTravelLog((LPVOID *)this, 0, v36);
                v29 = (IUnknown **)((char *)this + 296);
                if ( *((_QWORD *)this + 37) )
                {
                  *((_DWORD *)this + 122) = 1;
                  v30 = (HWND)*((_QWORD *)this + 43);
                  if ( v30 )
                  {
                    SendMessageW(v30, 0xBu, 0LL, 0LL);
                  }
                  ((void (__fastcall *)(IUnknown *))(*v29)->lpVtbl[3].AddRef)(*v29);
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
                *v29 = *v17;
                *v17 = 0LL;
                *((_QWORD *)this + 43) = *v23;
                *v23 = 0LL;
                SafeRelease<IUnknown>((__int64 *)this + 45);
                *((_QWORD *)this + 45) = *v20;
                *v20 = 0LL;
                if ( *((_QWORD *)this + 51) )
                {
                  hWnd[0] = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, HWND *))(*v29)->lpVtbl->QueryInterface)(
                         *v29,
                         &GUID_9365ff5e_c1f5_499e_b81f_586bfc067e48,
                         hWnd) < 0
                    || (*(int (__fastcall **)(HWND, int *))(*(_QWORD *)hWnd[0] + 24LL))(hWnd[0], &v36) >= 0
                    && (v36 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 51) + 32LL))(
                      *((_QWORD *)this + 51),
                      v35);
                  }
                  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)hWnd);
                }
                if ( (_DWORD)v37 )
                {
                  v31 = (HWND)*((_QWORD *)this + 43);
                  if ( v31 )
                  {
                    SetFocus(v31);
                  }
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
  v32 = v35;
  v35 = 0LL;
  if ( v32 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  return (unsigned int)Instance;
}
