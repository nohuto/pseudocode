/*
 * XREFs of ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802EA958
 * Callers:
 *     ?_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z @ 0x1802E9D64 (-_SetWindowVisibility@NotesManager@@AEAAJAEAUViewInfo@1@_NAEBUNoteShowPreferences@1@1@Z.c)
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EAEBC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017EE54 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAEA8 (--1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::IsFirstWindowAbove @ 0x1802CDC94 (_anonymous_namespace_--IsFirstWindowAbove.c)
 *     _anonymous_namespace_::SetOwnerForWindowIfNeeded @ 0x1802D09F8 (_anonymous_namespace_--SetOwnerForWindowIfNeeded.c)
 *     ?StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D3224 (-StartActivity@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     ?Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z @ 0x1802D76B4 (-Stop@ShowViewInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@_N11@Z.c)
 *     ?_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z @ 0x1802E734C (-_NeedsFocus@NotesManager@@AEAA_NAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_ShowView(NotesManager *this, struct ViewInfo *a2)
{
  void *v4; // rbx
  char v5; // r12
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  bool v11; // r15
  LONG_PTR v12; // rdx
  char v13; // r14
  int v14; // eax
  char v15; // r13
  const char *v16; // r9
  const char *v17; // r9
  char v18; // di
  bool v19; // r12
  const char *v20; // r9
  const char *v21; // r9
  const char *v22; // r9
  const char *v23; // r9
  signed __int32 v24; // eax
  signed __int32 v25; // ett
  int v26; // eax
  int v27; // eax
  char v29; // [rsp+41h] [rbp-BFh]
  char v30; // [rsp+42h] [rbp-BEh] BYREF
  bool v31; // [rsp+43h] [rbp-BDh] BYREF
  _BYTE v32[4]; // [rsp+44h] [rbp-BCh] BYREF
  HWND hWnd; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v35[40]; // [rsp+60h] [rbp-A0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v4 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v35,
    (__int64)"ShowViewInternal");
  v35[0] = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  NotesManagerTraceLogging::ShowViewInternal::StartActivity((NotesManagerTraceLogging::ShowViewInternal *)v35, v4);
  v5 = 0;
  v34[0] = 0LL;
  v6 = *((_QWORD *)a2 + 4);
  v7 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  v8 = v7(v6, v34);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4202LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_58;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v34[0] + 24LL))(v34[0], &hWnd);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4205LL;
    goto LABEL_53;
  }
  v31 = 0;
  v11 = 0;
  v30 = 0;
  v12 = *((_QWORD *)this + 26);
  v13 = 1;
  if ( !v12 )
    goto LABEL_46;
  v14 = anonymous_namespace_::SetOwnerForWindowIfNeeded(hWnd, v12, &v31);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1075,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v14);
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0) )
  {
    if ( v31 )
    {
      v30 = 0;
      if ( (unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), &v30) || v30 )
      {
        v15 = 0;
      }
      else
      {
        v15 = 1;
        if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x1082,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v16);
      }
      v11 = 1;
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x1086,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v17);
      goto LABEL_47;
    }
LABEL_46:
    v15 = 0;
    goto LABEL_47;
  }
  _m_prefetchw((char *)a2 + 12);
  if ( _InterlockedOr((volatile signed __int32 *)a2 + 3, 0)
    || NotesManager::_NeedsFocus((RTL_SRWLOCK *)this, (PVOID *)a2) )
  {
    v5 = 1;
  }
  v29 = v5;
  v18 = *((_BYTE *)this + 256) != 0 ? v5 : 0;
  if ( v31 )
  {
    v19 = 0;
    v32[0] = 0;
    if ( !(unsigned int)anonymous_namespace_::IsFirstWindowAbove(hWnd, *((HWND *)this + 26), v32) )
      v19 = v32[0] == 0;
    if ( v29 )
    {
      if ( v19 )
      {
        if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0x10A2,
            (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            v20);
        v18 = 0;
        v15 = 1;
      }
      else
      {
        v15 = 0;
      }
      v11 = 1;
      _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
      if ( !SetForegroundWindow(hWnd) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0x10A9,
          (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          v21);
      v5 = v29;
      goto LABEL_37;
    }
    if ( *((_BYTE *)this + 256) && !SetWindowPos(hWnd, *((HWND *)this + 26), 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x10AE,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v22);
    v5 = 0;
  }
  v11 = v30;
  v15 = v30;
LABEL_37:
  if ( v18 )
  {
    v15 = 1;
    if ( !SetWindowPos(hWnd, 0LL, 0, 0, 0, 0, 0x13u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x10B5,
        (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        v23);
  }
  if ( v5 )
  {
    _m_prefetchw((char *)a2 + 12);
    v24 = *((_DWORD *)a2 + 3);
    do
    {
      v25 = v24;
      v24 = _InterlockedCompareExchange((volatile signed __int32 *)a2 + 3, v24, v24);
    }
    while ( v25 != v24 );
    if ( !v24 )
    {
      _m_prefetchw((char *)a2 + 16);
      if ( !_InterlockedOr((volatile signed __int32 *)a2 + 4, 0) )
      {
        v11 = 1;
        _InterlockedExchange((volatile __int32 *)a2 + 4, 1);
        SetForegroundWindow(hWnd);
      }
    }
  }
LABEL_47:
  if ( (unsigned int)DwmpBeginTransitionRequest(4LL) )
  {
    v13 = 0;
  }
  else
  {
    v26 = DwmpTransitionWindow(hWnd, 25LL);
    if ( v26 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10C8,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v26);
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)a2 + 4) + 40LL))(*((_QWORD *)a2 + 4), 0LL);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 4299LL;
    goto LABEL_53;
  }
  if ( v13 )
  {
    v27 = DwmpEndTransitionRequest(4LL);
    if ( v27 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x10CE,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v27);
  }
  NotesManagerTraceLogging::ShowViewInternal::Stop(
    (NotesManagerTraceLogging::ShowViewInternal *)v35,
    (__int64)hWnd,
    v31,
    v15,
    v11);
  v9 = 0;
LABEL_58:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
  NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal((NotesManagerTraceLogging::ShowViewInternal *)v35);
  return v9;
}
