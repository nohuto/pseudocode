/*
 * XREFs of ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800C25B0
 * Callers:
 *     ?CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z @ 0x1802235E0 (-CreateViewWindow2@CDefView@@UEAAJPEAU_SV2CVW2_PARAMS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ @ 0x1800568B4 (--1-$CComPtr@UIFolderWithElevationAttributes@@@ATL@@QEAA@XZ.c)
 *     SHFusionCreateWindowEx @ 0x1800598D0 (SHFusionCreateWindowEx.c)
 *     ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18005F200 (-LogicalViewModeFromViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z.c)
 *     ?_IsCollectionProvider@CDefView@@AEAAHXZ @ 0x180060540 (-_IsCollectionProvider@CDefView@@AEAAHXZ.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x180060610 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180061D44 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ??0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z @ 0x1800A0990 (--0CAutoWaitCursor@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x1800B4FD0 (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800B60C4 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x1800B71D4 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z @ 0x1800B767C (-GetStackedKeyFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEAU_tagpropertykey@@@Z.c)
 *     ?IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z @ 0x1800B770C (-IUnknown_BeginBrowserProgressSession@@YAJPEAUIUnknown@@PEAK@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800C2F4C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E8754 (-GetUIThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_RegisterWindow@CDefView@@AEAAXXZ @ 0x1800EA914 (-_RegisterWindow@CDefView@@AEAAXXZ.c)
 *     ??1CAutoWaitCursor@@QEAA@XZ @ 0x1800EAEE4 (--1CAutoWaitCursor@@QEAA@XZ.c)
 *     ?_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800EB328 (-_CreateInitialCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 *     ??$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z @ 0x1800EBA04 (--$SafeRelease@UITrackEvents@@@@YAXPEAPEAUITrackEvents@@@Z.c)
 *     ?_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z @ 0x1800ED59C (-_InitFromPreviousView@CDefView@@AEAAXPEAUIShellView@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_AddCopyHook@CDefView@@AEAAXXZ @ 0x1802355C8 (-_AddCopyHook@CDefView@@AEAAXXZ.c)
 *     ViewModeFromSVID @ 0x1802646A0 (ViewModeFromSVID.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::CreateViewWindow3(
        CDefView *this,
        struct IShellBrowser *a2,
        struct IShellView *a3,
        char a4,
        enum FOLDERFLAGS a5,
        enum FOLDERFLAGS a6,
        enum FOLDERVIEWMODE a7,
        const struct _GUID *a8,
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
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned int v32; // eax
  char v33; // bl
  HWND v34; // rcx
  int v35; // ecx
  __int64 v36; // rcx
  const struct _GUID *v37; // rcx
  __int64 v39; // rax
  unsigned int v40; // eax
  void (__fastcall *v41)(__int64, _QWORD, __int64); // r9
  __int64 v42; // r11
  unsigned int v43; // eax
  void (__fastcall *v44)(__int64, _QWORD, __int64); // r9
  __int64 v45; // r11
  int InitialCollection; // [rsp+64h] [rbp-45h]
  _BYTE v49[16]; // [rsp+70h] [rbp-39h] BYREF
  FOLDERVIEWMODE v50[2]; // [rsp+80h] [rbp-29h] BYREF
  HWND *v51; // [rsp+88h] [rbp-21h] BYREF
  int v52; // [rsp+90h] [rbp-19h] BYREF
  void *v53; // [rsp+98h] [rbp-11h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp-9h] BYREF

  v53 = a9;
  v51 = a10;
  *a10 = 0LL;
  *((_DWORD *)this + 351) = GetCurrentThreadId();
  if ( *((_QWORD *)this + 80) || !a2 )
    return 2147549183LL;
  IUnknown_SetSite(*((IUnknown **)this + 106), (IUnknown *)this);
  IUnknown_SetSite(*((IUnknown **)this + 166), (IUnknown *)this);
  v52 = 0;
  v14 = *((_QWORD *)this + 106);
  if ( v14
    && (*(int (__fastcall **)(__int64, __int64, _QWORD, int *))(*(_QWORD *)v14 + 24LL))(v14, 100LL, 0LL, &v52) >= 0
    && v52 )
  {
    return 2147942405LL;
  }
  *((_QWORD *)this + 70) = a2;
  ((void (__fastcall *)(struct IShellBrowser *))a2->lpVtbl->AddRef)(a2);
  v15 = (HWND *)((char *)this + 632);
  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 70) + 24LL))(*((_QWORD *)this + 70), (char *)this + 632);
  v16 = *((_QWORD *)this + 106);
  if ( v16 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, HWND))(*(_QWORD *)v16 + 24LL))(v16, 46LL, 0LL, *v15);
  InitialCollection = 0;
  CAutoWaitCursor::CAutoWaitCursor((CAutoWaitCursor *)v49, *((struct IUnknown **)this + 70));
  SafeRelease<ITrackEvents>((char *)this + 1312);
  IUnknown_QueryService(
    *((IUnknown **)this + 70),
    &IID_ITrackEvents,
    &GUID_f002a70d_e74b_4721_9243_5704338cfc2f,
    (void **)this + 164);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 0);
  IUnknown_BeginBrowserProgressSession(*((struct IUnknown **)this + 70), (unsigned int *)this + 287);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 68))(
    *((_QWORD *)this + 68),
    &GUID_000214e5_0000_0000_c000_000000000046,
    (char *)this + 600);
  (***((void (__fastcall ****)(_QWORD, GUID *, char *))this + 68))(
    *((_QWORD *)this + 68),
    &GUID_7d688a70_c613_11d0_999b_00c04fd655e1,
    (char *)this + 608);
  ((void (__fastcall *)(struct IShellBrowser *, GUID *, char *))a2->lpVtbl->QueryInterface)(
    a2,
    &GUID_000214f1_0000_0000_c000_000000000046,
    (char *)this + 568);
  ppvOut = 0LL;
  *((_DWORD *)this + 361) = IUnknown_QueryService(
                              *((IUnknown **)this + 18),
                              (const GUID *const)&SID_TouchViewController,
                              &GUID_00000000_0000_0000_c000_000000000046,
                              &ppvOut) == 0;
  *((_DWORD *)this + 348) |= a5;
  CDefView::_ApplySettings(this, 0, 0);
  v17 = *((_QWORD *)this + 106);
  if ( v17 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, struct IShellView *))(*(_QWORD *)v17 + 24LL))(v17, 99LL, 0LL, a3);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 166) + 72LL))(
    *((_QWORD *)this + 166),
    (unsigned int)a5,
    (unsigned int)a6);
  *((_DWORD *)this + 202) &= ~0x10000000u;
  *((_DWORD *)this + 202) |= ((unsigned __int8)a6 & (unsigned __int8)a5 & 0x20) << 23;
  if ( (a4 & 2) != 0 )
  {
    if ( !a8 )
      goto LABEL_11;
    v39 = *(_QWORD *)&a8->Data1 - VID_DefaultView;
    if ( *(_QWORD *)&a8->Data1 == (_QWORD)VID_DefaultView )
      v39 = *(_QWORD *)a8->Data4 - *((_QWORD *)&VID_DefaultView + 1);
    if ( v39 )
    {
      if ( (int)ViewModeFromSVID(a8, v50) >= 0 )
      {
        v40 = LogicalViewModeFromViewMode(v50[0]);
        v41(v42, v40, 0xFFFFFFFFLL);
      }
    }
    else
    {
LABEL_11:
      if ( (unsigned int)(a7 - 1) <= 7 )
      {
        v43 = LogicalViewModeFromViewMode(a7);
        v44(v45, v43, 0xFFFFFFFFLL);
      }
    }
  }
  CDefView::_InitFromPreviousView(this, a3);
  GetStackedKeyFromIDList(0LL, *((struct IShellFolder **)this + 68), (struct _tagpropertykey *)((char *)this + 944));
  *((_DWORD *)this + 346) = *((_QWORD *)this + 69) != 0LL;
  CDefView::_RegisterWindow(v18);
  v19 = g_hinst;
  v20 = *v15;
  top = a9->top;
  v22 = a9->bottom - top;
  left = a9->left;
  v24 = *((_DWORD *)v53 + 2) - a9->left;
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
    *v51 = (HWND)*((_QWORD *)this + 80);
    v26 = *((_QWORD *)this + 106);
    if ( v26 )
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v26 + 24LL))(
        v26,
        15LL,
        *((_QWORD *)this + 80),
        0LL);
    v27 = (int (__fastcall ***)(_QWORD, GUID *, FOLDERVIEWMODE *))*((_QWORD *)this + 70);
    if ( v27 && (**v27)(v27, &GUID_2f7325e3_dd2c_4f75_b966_9bed1737491c, v50) >= 0 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v50 + 24LL))(*(_QWORD *)v50, *((_QWORD *)this + 80));
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v50 + 16LL))(*(_QWORD *)v50);
    }
    v28 = *((_QWORD *)this + 106);
    if ( v28 )
      v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, char *))(*(_QWORD *)v28 + 24LL))(
              v28,
              94LL,
              0LL,
              (char *)this + 424);
    else
      v29 = -2147467263;
    *((_DWORD *)this + 111) = v29 >= 0;
    CDefView::_ApplySettings(this, 0, 1);
    *((_DWORD *)this + 260) = 1;
    *((_DWORD *)this + 202) |= 0x4000u;
    if ( (***((int (__fastcall ****)(_QWORD, GUID *, HWND **))this + 70))(
           *((_QWORD *)this + 70),
           &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
           &v51) >= 0 )
    {
      (*((void (__fastcall **)(HWND *, CDefView *))*v51 + 11))(v51, this);
      (*((void (__fastcall **)(HWND *))*v51 + 2))(v51);
    }
    if ( (int)CDefView::_LoadPersistedHistory((IUnknown *)this) < 0 && !*((_DWORD *)this + 361) )
      CDefView::_SelectFromPreviousView((LPCITEMIDLIST *)this, (IUnknown *)a3);
    if ( !(unsigned int)CDefView::_IsCollectionProvider(this, v30, v31) )
    {
      v32 = ~(unsigned __int8)((unsigned int)CDefView::_GetViewFlags((__int64)this) >> 5) & 0x40 | 0x10;
      v33 = a4;
      if ( (a4 & 1) == 0 )
        v32 |= 8u;
      if ( (a4 & 8) == 0 )
        v32 |= 1u;
      InitialCollection = CDefView::_CreateInitialCollection(this, v32);
      if ( InitialCollection < 0 )
      {
        CDefView::_DestroyView(this, 1);
      }
      else
      {
        (*(void (__fastcall **)(_QWORD, _QWORD, GUID *, char *))(**((_QWORD **)this + 68) + 64LL))(
          *((_QWORD *)this + 68),
          *((_QWORD *)this + 79),
          &GUID_00000122_0000_0000_c000_000000000046,
          (char *)this + 720);
        if ( (*((_DWORD *)this + 202) & 0x10000000) == 0 )
        {
          v53 = 0LL;
          if ( IUnknown_QueryService(
                 *((IUnknown **)this + 18),
                 (const GUID *const)&SID_SNoViewDropTarget,
                 &GUID_00000000_0000_0000_c000_000000000046,
                 &v53) < 0 )
          {
            v34 = (HWND)*((_QWORD *)this + 81);
            if ( v34 )
              v35 = RegisterDragDrop(v34, (LPDROPTARGET)this + 8) >= 0;
            else
              v35 = 0;
            *((_DWORD *)this + 202) &= ~0x200u;
            *((_DWORD *)this + 202) |= v35 << 9;
          }
          ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&v53);
        }
        PostMessageW(*((HWND *)this + 80), 0x4A5u, 0LL, 0LL);
        v36 = *((_QWORD *)this + 106);
        if ( v36 && (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v36 + 24LL))(v36, 20LL, 0LL) >= 0 )
          CDefView::_AddCopyHook(this);
        v37 = (const struct _GUID *)*((_QWORD *)this + 18);
        if ( v37 || (v37 = (const struct _GUID *)*((_QWORD *)this + 70)) != 0LL )
        {
          *((_QWORD *)this + 172) = v37;
          (*(void (__fastcall **)(const struct _GUID *))(*(_QWORD *)&v37->Data1 + 8LL))(v37);
          if ( !*((_DWORD *)this + 231) )
            IUnknown_ProfferService(*((_QWORD *)this + 172), &IID_IFolderView, (char *)this + 200, (char *)this + 924);
          if ( !*((_DWORD *)this + 232) )
            IUnknown_ProfferService(
              *((_QWORD *)this + 172),
              &IID_INewMenuClient,
              (char *)this + 200,
              (char *)this + 928);
          if ( !*((_DWORD *)this + 233) )
            IUnknown_ProfferService(
              *((_QWORD *)this + 172),
              &GUID_831d1dff_7f57_4720_87e4_cb57d6214428,
              (char *)this + 200,
              (char *)this + 932);
          v33 = a4;
        }
        if ( (*((_DWORD *)this + 202) & 0x10000000) == 0 && (v33 & 0x10) == 0 )
          GetUIThreadThumbnailCache(v37, (void **)this + 170);
      }
    }
  }
  else
  {
    InitialCollection = -2147467259;
  }
  ATL::CComPtr<IFolderWithElevationAttributes>::~CComPtr<IFolderWithElevationAttributes>((__int64 *)&ppvOut);
  CAutoWaitCursor::~CAutoWaitCursor((CAutoWaitCursor *)v49);
  TrackOperation((IUnknown *)this, (__int64)L"CreateViewWindow", 0, 1u);
  return (unsigned int)InitialCollection;
}
