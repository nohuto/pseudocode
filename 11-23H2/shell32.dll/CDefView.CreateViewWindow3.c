/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z
 * Callees:
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??1CAutoWaitCursor@@QEAA@XZ
 *     ?_AddCopyHook@CDefView@@AEAAXXZ
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z
 *     ?_DestroyView@CDefView@@AEAAJH@Z
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ
 *     ?_RegisterWindow@CDefView@@AEAAXXZ
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 *     SHFusionCreateWindowEx
 *     ViewModeFromSVID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        IUnknown *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        struct _GUID *a8,
        struct tagRECT *a9,
        HWND *a10)
{
  __int64 v14; // rcx
  HWND *v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rcx
  CDefView *v18; // rcx
  HINSTANCE v19; // rdi
  HWND v20; // r15
  LONG top; // r12d
  int v22; // esi
  LONG left; // r14d
  int v24; // ebx
  LONG WindowLongW; // eax
  __int64 v26; // rcx
  int (__fastcall ***v27)(_QWORD, GUID *, FOLDERVIEWMODE *); // rcx
  __int64 v28; // rcx
  int v29; // eax
  __int16 v30; // ax
  char v31; // bl
  __int64 v32; // rcx
  const struct _GUID *v33; // rcx
  HWND v35; // rcx
  _BOOL8 v36; // rcx
  _QWORD *v37; // r8
  unsigned int v38; // eax
  void (__fastcall *v39)(__int64, _QWORD, __int64); // r9
  __int64 v40; // r11
  unsigned int v41; // eax
  void (__fastcall *v42)(__int64, _QWORD, __int64); // r9
  __int64 v43; // r11
  int InitialCollection; // [rsp+64h] [rbp-45h]
  HCURSOR v47[2]; // [rsp+70h] [rbp-39h] BYREF
  FOLDERVIEWMODE v48[2]; // [rsp+80h] [rbp-29h] BYREF
  HWND *v49; // [rsp+88h] [rbp-21h] BYREF
  int v50; // [rsp+90h] [rbp-19h] BYREF
  void *v51; // [rsp+98h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp-9h] BYREF

  v51 = a9;
  v49 = a10;
  *a10 = 0LL;
  *((_DWORD *)this + 357) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 87) || !a2 )
  {
    return 2147549183LL;
  }
  IUnknown_SetSite(*((IUnknown **)this + 113), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 169), (IUnknown *)this);
  v50 = 0;
  v14 = *((_QWORD *)this + 113);
  if ( v14
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v14 + 24LL))(v14, 100LL, 0LL, &v50) >= 0
    && v50 )
  {
    return 2147942405LL;
  }
  *((_QWORD *)this + 77) = a2;
  ((void (__fastcall *)(struct IShellBrowser *))a2->lpVtbl->AddRef)(a2);
  v15 = (HWND *)((char *)this + 688);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 77) + 24LL))(*((_QWORD *)this + 77), (char *)this + 688);
  v16 = *((_QWORD *)this + 113);
  if ( v16 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v16 + 24LL))(v16, 46LL, 0LL, *v15);
  }
  InitialCollection = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v47, *((struct IUnknown **)this + 77));
  SafeRelease<ITrackEvents>((__int64 *)this + 167);
  IUnknown_QueryService(
    *((IUnknown **)this + 77),
    &IID_ITrackEvents,
    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
    (void **)this + 167);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 0);
  IUnknown_BeginBrowserProgressSession(*((struct IUnknown **)this + 77), (unsigned int *)this + 302);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 75))(
    *((_QWORD *)this + 75),
    &GUID_000214e5_0000_0000_c000_000000000046,
    (char *)this + 656);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 75))(
    *((_QWORD *)this + 75),
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 664);
  ((void (__fastcall *)(struct IShellBrowser *, GUID *, char *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_000214f1_0000_0000_c000_000000000046,
    (char *)this + 624);
  ppvOut = 0LL;
  *((_DWORD *)this + 367) = IUnknown_QueryService(
                              *((IUnknown **)this + 18),
                              (const GUID *const)&SID_TouchViewController,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &ppvOut) == 0;
  *((_DWORD *)this + 354) |= a5;
  CDefView::_ApplySettings((IUnknown **)this, 0, 0);
  v17 = *((_QWORD *)this + 113);
  if ( v17 )
  {
    (*(void (__fastcall **)(__int64, __int64, _QWORD, IUnknown *))(*(_QWORD *)v17 + 24LL))(v17, 99LL, 0LL, a3);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 169) + 72LL))(
    *((_QWORD *)this + 169),
    (unsigned int)a5,
    (unsigned int)a6);
  *((_DWORD *)this + 216) ^= (*((_DWORD *)this + 216) ^ ((a6 & a5) << 23)) & 0x10000000;
  if ( (a4 & 2) != 0 )
  {
    if ( !a8 || IsEqualGUID(a8, &VID_DefaultView) )
    {
      if ( (unsigned int)(a7 - 1) <= 7 )
      {
        v41 = LogicalViewModeFromViewMode(a7);
        v42(v43, v41, 0xFFFFFFFFLL);
      }
    }
    else if ( (int)ViewModeFromSVID(v37, (__int64)v48) >= 0 )
    {
      v38 = LogicalViewModeFromViewMode(v48[0]);
      v39(v40, v38, 0xFFFFFFFFLL);
    }
  }
  CDefView::_InitFromPreviousView(this, a3);
  GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 75), (struct _tagpropertykey *)this + 50);
  *((_DWORD *)this + 352) = *((_QWORD *)this + 76) != 0LL;
  CDefView::_RegisterWindow(v18);
  v19 = g_hinst;
  v20 = *v15;
  top = a9->top;
  v22 = a9->bottom - top;
  left = a9->left;
  v24 = *((_DWORD *)v51 + 2) - a9->left;
  WindowLongW = GetWindowLongW(v20, -20);
  if ( SHFusionCreateWindowEx(
         WindowLongW & 0x400000,
         L"SHELLDLL_DefView",
         0LL,
         0x46010000u,
         left,
         top,
         v24,
         v22,
         v20,
         0LL,
         v19,
         this) )
  {
    *v49 = (HWND)*((_QWORD *)this + 87);
    v26 = *((_QWORD *)this + 113);
    if ( v26 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 24LL))(
        v26,
        15LL,
        *((_QWORD *)this + 87),
        0LL);
    }
    v27 = (int (__fastcall ***)(_QWORD, GUID *, FOLDERVIEWMODE *))*((_QWORD *)this + 77);
    if ( v27 && (**v27)(v27, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, v48) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v48 + 24LL))(*(_QWORD *)v48, *((_QWORD *)this + 87));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v48 + 16LL))(*(_QWORD *)v48);
    }
    v28 = *((_QWORD *)this + 113);
    if ( v28 )
    {
      v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v28 + 24LL))(
              v28,
              94LL,
              0LL,
              (char *)this + 480);
    }
    else
    {
      v29 = -2147467263;
    }
    *((_DWORD *)this + 125) = v29 >= 0;
    CDefView::_ApplySettings((IUnknown **)this, 0, 1);
    *((_DWORD *)this + 274) = 1;
    *((_DWORD *)this + 216) |= 0x4000u;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, HWND **))this + 77))(
           *((_QWORD *)this + 77),
           &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
           &v49) >= 0 )
    {
      (*((void (__fastcall **)(HWND *, CDefView *))*v49 + 11))(v49, this);
      (*((void (__fastcall **)(HWND *))*v49 + 2))(v49);
    }
    if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 367) )
    {
      CDefView::_SelectFromPreviousView((LPCITEMIDLIST *)this, a3);
    }
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this) )
    {
      v30 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags((__int64)this) >> 5) & 0x40 | 0x10;
      v31 = a4;
      if ( (a4 & 1) == 0 )
      {
        v30 |= 8u;
      }
      if ( (a4 & 8) == 0 )
      {
        v30 |= 1u;
      }
      InitialCollection = CDefView::_CreateInitialCollection((__int64)this, v30);
      if ( InitialCollection < 0 )
      {
        CDefView::_DestroyView(this, 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 75) + 64LL))(
          *((_QWORD *)this + 75),
          *((_QWORD *)this + 86),
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 776);
        if ( (*((_DWORD *)this + 216) & 0x10000000) == 0 )
        {
          v51 = 0LL;
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 18),
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v51) < 0 )
          {
            v35 = (HWND)*((_QWORD *)this + 88);
            if ( v35 )
            {
              v36 = RegisterDragDrop(v35, (LPDROPTARGET)this + 8) >= 0;
            }
            else
            {
              LODWORD(v36) = 0;
            }
            *((_DWORD *)this + 216) &= ~0x200u;
            *((_DWORD *)this + 216) |= v36 << 9;
          }
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v51);
        }
        PostMessageW(*((HWND *)this + 87), 0x4A5u, 0LL, 0LL);
        v32 = *((_QWORD *)this + 113);
        if ( v32 && (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v32 + 24LL))(v32, 20LL, 0LL) >= 0 )
        {
          CDefView::_AddCopyHook(this);
        }
        v33 = (const struct _GUID *)*((_QWORD *)this + 18);
        if ( v33 || (v33 = (const struct _GUID *)*((_QWORD *)this + 77)) != 0LL )
        {
          *((_QWORD *)this + 175) = v33;
          (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v33->Data1 + 8LL))(v33);
          if ( !*((_DWORD *)this + 245) )
          {
            IUnknown_ProfferService(*((_QWORD *)this + 175), (__int64)&IID_IFolderView, (__int64)this + 200);
          }
          if ( !*((_DWORD *)this + 246) )
          {
            IUnknown_ProfferService(*((_QWORD *)this + 175), (__int64)&IID_INewMenuClient, (__int64)this + 200);
          }
          if ( !*((_DWORD *)this + 247) )
          {
            IUnknown_ProfferService(
              *((_QWORD *)this + 175),
              (__int64)&GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
              (__int64)this + 200);
          }
          v31 = a4;
        }
        if ( (*((_DWORD *)this + 216) & 0x10000000) == 0 && (v31 & 0x10) == 0 )
        {
          GetUIThreadThumbnailCache(v33, (void **)this + 173);
        }
      }
    }
  }
  else
  {
    InitialCollection = -2147467259;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvOut);
  CAutoWaitCursor::~CAutoWaitCursor(v47);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
  return (unsigned int)InitialCollection;
}
