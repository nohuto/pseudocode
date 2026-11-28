/*
 * XREFs of ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9988
 * Callers:
 *     ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E7154 (-_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9CCC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802CA03C (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAD48 (--1SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802D00BC (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D29C0 (-StartActivity@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@AE.c)
 *     ?Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z @ 0x1802D6BF4 (-Stop@SetViewSizeAndPositionInternal@NotesManagerTraceLogging@@QEAAXPEAUHWND__@@AEBUtagRECT@@@Z.c)
 *     ?_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z @ 0x1802E3EFC (-_GetChromeOffsets@NotesManager@@CAJAEBUViewInfo@1@PEAUtagRECT@@@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802EC284 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall NotesManager::_SetViewSizeAndPosition(
        __int64 a1,
        const struct ViewInfo **a2,
        struct tagSIZE a3,
        __int64 a4)
{
  void *v7; // rsi
  LONG cy; // r13d
  int ChromeOffsets; // eax
  unsigned int LastError; // esi
  int updated; // eax
  __int64 v12; // r14
  __int64 (__fastcall *v13)(__int64, __int64 *); // rsi
  int v14; // eax
  __int64 v15; // rdx
  const char *v16; // r9
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  HWND hWnd; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+28h] [rbp-D8h] BYREF
  struct tagPOINT v23; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSIZE v24; // [rsp+38h] [rbp-C8h] BYREF
  struct tagRECT v25; // [rsp+48h] [rbp-B8h] BYREF
  tagRECT v26; // [rsp+58h] [rbp-A8h] BYREF
  tagRECT Rect; // [rsp+68h] [rbp-98h] BYREF
  struct tagRECT v28; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v29[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v24 = a3;
  v23 = (struct tagPOINT)a4;
  v7 = (void *)*((_QWORD *)*a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v29,
    (__int64)"SetViewSizeAndPositionInternal");
  v29[0] = &NotesManagerTraceLogging::SetViewSizeAndPositionInternal::`vftable';
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::StartActivity(
    (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v29,
    v7,
    &v24,
    &v23);
  v25.left = a4;
  v25.top = v23.y;
  v25.right = a3.cx + a4;
  cy = v24.cy;
  v25.bottom = v23.y + v24.cy;
  ChromeOffsets = NotesManager::_GetChromeOffsets(*a2, &v28);
  LastError = ChromeOffsets;
  if ( ChromeOffsets >= 0 )
  {
    v25.top += v28.top;
    updated = NotesManager::_UpdateViewMinimumSize(*a2);
    if ( updated < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x901,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)updated);
    v22 = 0LL;
    v12 = *((_QWORD *)*a2 + 4);
    v13 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
    v14 = v13(v12, &v22);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 2310LL;
LABEL_9:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)v14);
LABEL_25:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
      goto LABEL_26;
    }
    v14 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v22 + 24LL))(v22, &hWnd);
    LastError = v14;
    if ( v14 < 0 )
    {
      v15 = 2313LL;
      goto LABEL_9;
    }
    if ( !GetClientRect(hWnd, &Rect) )
    {
      v17 = 2316LL;
LABEL_17:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v17,
                    (unsigned int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
                    v16);
      goto LABEL_25;
    }
    if ( !GetWindowRect(hWnd, &v26) )
    {
      v17 = 2319LL;
      goto LABEL_17;
    }
    SetLastError(0);
    if ( !MapWindowPoints(0LL, hWnd, (LPPOINT)&v26, 2u) && GetLastError() )
    {
      v17 = 2325LL;
      goto LABEL_17;
    }
    v25.left += Rect.left - v26.left;
    v25.top += Rect.top - v26.top;
    v25.right += Rect.left - v26.left;
    v25.bottom += Rect.top - v26.top;
    NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)&v24, *a2, &v28, cy);
    v18 = (*(__int64 (__fastcall **)(_QWORD, struct tagRECT *))(**((_QWORD **)*a2 + 4) + 64LL))(
            *((_QWORD *)*a2 + 4),
            &v25);
    LastError = v18;
    if ( v18 >= 0 )
    {
      v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*a2 + 4) + 96LL))(*((_QWORD *)*a2 + 4));
      LastError = v18;
      if ( v18 >= 0 )
      {
        *((_QWORD *)*a2 + 6) = a4;
        *((struct tagSIZE *)*a2 + 5) = a3;
        NotesManagerTraceLogging::SetViewSizeAndPositionInternal::Stop(
          (NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v29,
          (__int64)hWnd,
          &v25);
        LastError = 0;
        goto LABEL_24;
      }
      v19 = 2334LL;
    }
    else
    {
      v19 = 2333LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v18);
LABEL_24:
    NotesManager::MinNoteHeightHack::ResetIfNeeded((const struct ViewInfo **)&v24);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x8FD,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)ChromeOffsets);
LABEL_26:
  NotesManagerTraceLogging::SetViewSizeAndPositionInternal::~SetViewSizeAndPositionInternal((NotesManagerTraceLogging::SetViewSizeAndPositionInternal *)v29);
  return LastError;
}
