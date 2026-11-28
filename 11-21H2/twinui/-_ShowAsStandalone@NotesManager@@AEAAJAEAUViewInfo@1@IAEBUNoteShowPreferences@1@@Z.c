/*
 * XREFs of ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA228
 * Callers:
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E660C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802EA768 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B5FC (--4-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEA.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAE50 (--1ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetScreenCenterLocationForNote @ 0x1802CD2CC (_anonymous_namespace_--GetScreenCenterLocationForNote.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x1802CE214 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z @ 0x1802D3014 (-StartActivity@ShowAsStandaloneInternal@NotesManagerTraceLogging@@QEAAXPEAXI_N1@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802E1ABC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4ED0 (-_GetViewSizeAndPosition@NotesManager@@AEAAJIPEAUtagSIZE@@PEAUtagPOINT@@@Z.c)
 *     ?_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z @ 0x1802E5374 (-_GetWindowShowSizeAndPosition@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagRECT@@1AEAU3@_N@Z.c)
 *     ?_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z @ 0x1802E8F80 (-_SendPositionChangingInfo@NotesManager@@AEAAJPEAUHWND__@@I@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9CCC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E9D64 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_ShowAsStandalone(
        NotesManager *this,
        struct ViewInfo *a2,
        int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  int (__fastcall ****v8)(_QWORD, GUID *, __int64 *); // r12
  void *v9; // rbx
  __int64 v10; // rax
  int v11; // r12d
  bool v12; // r13
  int ViewSizeAndPosition; // eax
  unsigned int LastError; // ebx
  __int64 v15; // r9
  __int64 v16; // rdx
  LONG x; // esi
  POINT v18; // rdi
  LONG v19; // ebx
  int v20; // eax
  HMONITOR v21; // rax
  const char *v22; // r9
  __int64 v23; // rdx
  __int64 *v24; // rdi
  __int64 v25; // rcx
  struct tagPOINT v26; // r9
  struct tagPOINT v27; // r8
  struct tagPOINT v28; // rsi
  int IsWindowRightToLeft; // eax
  int WindowShowSizeAndPosition; // eax
  int v31; // eax
  HWND v32; // rax
  int v33; // eax
  struct NotesManager::NoteShowPreferences *v34; // r12
  __int64 v35; // rdi
  __int64 (__fastcall *v36)(__int64, __int64 *); // rbx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // eax
  DWORD v40; // edx
  bool v42; // [rsp+30h] [rbp-D0h] BYREF
  struct tagPOINT v43; // [rsp+38h] [rbp-C8h]
  unsigned int v44[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v45; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRECT v46; // [rsp+50h] [rbp-B0h] BYREF
  struct tagSIZE v47; // [rsp+60h] [rbp-A0h] BYREF
  struct tagPOINT v48; // [rsp+68h] [rbp-98h] BYREF
  POINT pt; // [rsp+70h] [rbp-90h] BYREF
  struct tagSIZE v50; // [rsp+78h] [rbp-88h] BYREF
  struct tagPOINT v51; // [rsp+80h] [rbp-80h] BYREF
  struct tagRECT v52; // [rsp+90h] [rbp-70h]
  struct NotesManager::NoteShowPreferences *v53; // [rsp+A8h] [rbp-58h]
  HWND hWnd[2]; // [rsp+B0h] [rbp-50h] BYREF
  struct tagRECT v55; // [rsp+C0h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v57[40]; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v53 = a4;
  v44[0] = a3;
  v43 = (struct tagPOINT)a2;
  v8 = (int (__fastcall ****)(_QWORD, GUID *, __int64 *))((char *)a2 + 24);
  *(_QWORD *)&v52.left = (char *)a2 + 24;
  v9 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v57,
    (__int64)"ShowAsStandaloneInternal");
  v57[0] = &NotesManagerTraceLogging::ShowAsStandaloneInternal::`vftable';
  NotesManagerTraceLogging::ShowAsStandaloneInternal::StartActivity(
    (NotesManagerTraceLogging::ShowAsStandaloneInternal *)v57,
    v9,
    a3,
    *(_BYTE *)a4,
    *((_BYTE *)a4 + 1));
  _InterlockedExchange((volatile __int32 *)a2 + 3, *((_BYTE *)a4 + 1) == 0);
  v10 = anonymous_namespace_::WindowFromViewWrapper(*v8);
  if ( !v10 || (v11 = ~(_DWORD)v10, (_DWORD)v10 == -1) )
  {
    LastError = -2147418113;
    v15 = 2147549183LL;
    v16 = 5350LL;
    goto LABEL_48;
  }
  v12 = a3 != 0;
  pt = 0LL;
  v47 = 0LL;
  ViewSizeAndPosition = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v11, &v47, &pt);
  LastError = ViewSizeAndPosition;
  if ( ViewSizeAndPosition < 0 )
  {
    v15 = (unsigned int)ViewSizeAndPosition;
    v16 = 5357LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)v15);
    goto LABEL_49;
  }
  x = pt.x;
  v18 = pt;
  v19 = 0;
  v48 = 0LL;
  v50 = 0LL;
  if ( v44[0] )
  {
    v20 = NotesManager::_GetViewSizeAndPosition((RTL_SRWLOCK *)this, v44[0], &v50, &v48);
    if ( v20 >= 0 )
    {
      if ( !v20 )
      {
        v19 = v48.x;
        v18 = v48;
        goto LABEL_11;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14F5,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v20);
    }
    v12 = 0;
    v19 = v48.x;
  }
LABEL_11:
  if ( *((_BYTE *)this + 256) && (unsigned int)NotesManager::_GetViewCount((RTL_SRWLOCK *)this) == 2 )
  {
    v21 = MonitorFromWindow(*((HWND *)this + 25), 2u);
    if ( !v21 )
    {
      v23 = 5383LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v23,
                    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v22);
      goto LABEL_49;
    }
  }
  else
  {
    v21 = MonitorFromPoint(v18, 1u);
    if ( !v21 )
    {
      v23 = 5388LL;
      goto LABEL_17;
    }
  }
  mi.cbSize = 40;
  memset(&mi.rcMonitor, 0, 36);
  if ( !GetMonitorInfoW(v21, &mi) )
  {
    LastError = -2147418113;
    v15 = 2147549183LL;
    v16 = 5391LL;
    goto LABEL_48;
  }
  v51 = 0LL;
  *(_QWORD *)v44 = 0LL;
  v24 = *(__int64 **)&v52.left;
  v25 = **(_QWORD **)&v52.left;
  if ( v12 )
  {
    v42 = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(v25, &v42);
    if ( IsWindowRightToLeft < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x151E,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    v46.left = x;
    v46.top = pt.y;
    v46.right = x + v47.cx;
    v46.bottom = pt.y + v47.cy;
    *(_QWORD *)&v52.left = __PAIR64__(v48.y, v19);
    v52.right = v19 + v50.cx;
    v52.bottom = v48.y + v50.cy;
    v55 = v52;
    v28 = v43;
    WindowShowSizeAndPosition = NotesManager::_GetWindowShowSizeAndPosition(
                                  this,
                                  *(const struct ViewInfo **)&v43,
                                  &mi.rcMonitor,
                                  &v55,
                                  &v46,
                                  v42);
    LastError = WindowShowSizeAndPosition;
    if ( WindowShowSizeAndPosition < 0 )
    {
      v15 = (unsigned int)WindowShowSizeAndPosition;
      v16 = 5412LL;
      goto LABEL_48;
    }
    v43.x = v46.right - v46.left;
    v43.y = v46.bottom - v46.top;
    v27 = v43;
    *(struct tagPOINT *)v44 = v43;
    v43 = *(struct tagPOINT *)&v46.left;
    v26 = *(struct tagPOINT *)&v46.left;
    v51 = *(struct tagPOINT *)&v46.left;
  }
  else
  {
    anonymous_namespace_::GetScreenCenterLocationForNote(v25, &mi, (int *)&v47, (__int64)v44, (__int64)&v51);
    v26 = v51;
    v27 = *(struct tagPOINT *)v44;
    v28 = v43;
  }
  v31 = NotesManager::_SetViewSizeAndPosition((RTL_SRWLOCK *)this, v11, (struct tagSIZE)v27, v26);
  LastError = v31;
  if ( v31 < 0 )
  {
    v15 = (unsigned int)v31;
    v16 = 5418LL;
    goto LABEL_48;
  }
  v32 = (HWND)anonymous_namespace_::WindowFromViewWrapper((int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v24);
  if ( !v32 )
  {
    LastError = -2147023728;
    v15 = 2147943568LL;
    v16 = 5422LL;
    goto LABEL_48;
  }
  v33 = NotesManager::_SendPositionChangingInfo(this, v32, v11);
  LastError = v33;
  if ( v33 < 0 )
  {
    v15 = (unsigned int)v33;
    v16 = 5423LL;
    goto LABEL_48;
  }
  v34 = v53;
  if ( *(_BYTE *)v53 || !*((_BYTE *)v53 + 1) )
  {
    if ( *((_BYTE *)v53 + 1) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)this + 81);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::operator=(
        (__int64 *)this + 82,
        v24);
      if ( this != (NotesManager *)-648LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 81);
    }
    v45 = 0LL;
    v35 = *(_QWORD *)(*(_QWORD *)&v28 + 32LL);
    v36 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v35 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
    v37 = v36(v35, &v45);
    LastError = v37;
    if ( v37 < 0 )
    {
      v38 = 5435LL;
LABEL_42:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v38,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v37);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
      goto LABEL_49;
    }
    v37 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v45 + 24LL))(v45, hWnd);
    LastError = v37;
    if ( v37 < 0 )
    {
      v38 = 5438LL;
      goto LABEL_42;
    }
    _InterlockedExchange((volatile __int32 *)(*(_QWORD *)&v28 + 16LL), 1);
    SetForegroundWindow(hWnd[0]);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v45);
  }
  v39 = NotesManager::_SetWindowVisibility(this, *(struct ViewInfo **)&v28, 1, v34, 0);
  LastError = v39;
  if ( v39 < 0 )
  {
    v15 = (unsigned int)v39;
    v16 = 5444LL;
    goto LABEL_48;
  }
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v57, v40);
  LastError = 0;
LABEL_49:
  NotesManagerTraceLogging::ShowAsStandaloneInternal::~ShowAsStandaloneInternal((NotesManagerTraceLogging::ShowAsStandaloneInternal *)v57);
  return LastError;
}
