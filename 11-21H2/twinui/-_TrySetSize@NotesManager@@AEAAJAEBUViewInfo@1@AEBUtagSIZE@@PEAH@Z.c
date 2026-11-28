/*
 * XREFs of ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802EBF28
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802E1750 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 *     ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E660C (-_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800BAF70 (_guard_dispatch_icall_nop.c)
 *     ??0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z @ 0x1802CA03C (--0MinNoteHeightHack@NotesManager@@QEAA@AEBUViewInfo@1@AEBUtagRECT@@H@Z.c)
 *     ??1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAFDC (--1TrySetSizeInternal@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     _anonymous_namespace_::GetNoteMinSize @ 0x1802CD078 (_anonymous_namespace_--GetNoteMinSize.c)
 *     _anonymous_namespace_::IsWindowRightToLeft @ 0x1802CE214 (_anonymous_namespace_--IsWindowRightToLeft.c)
 *     ?ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ @ 0x1802D00BC (-ResetIfNeeded@MinNoteHeightHack@NotesManager@@QEAAXXZ.c)
 *     ?StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z @ 0x1802D380C (-StartActivity@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXAEBUtagSIZE@@@Z.c)
 *     ?Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z @ 0x1802D7E74 (-Stop@TrySetSizeInternal@NotesManagerTraceLogging@@QEAAXPEAXPEAUHWND__@@H@Z.c)
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802EC284 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall NotesManager::_TrySetSize(
        NotesManager *this,
        const struct ViewInfo *a2,
        const struct tagSIZE *a3,
        int *a4)
{
  void *v7; // rbx
  int updated; // eax
  unsigned __int64 NoteMinSize; // rax
  LONG cx; // r12d
  LONG cy; // r15d
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, __int64 *); // rbx
  HRESULT WindowAttribute; // eax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r9
  int IsWindowRightToLeft; // eax
  LONG v20; // eax
  LONG v21; // ecx
  int v22; // eax
  __int64 v23; // rdx
  int v25; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v26; // [rsp+28h] [rbp-D8h] BYREF
  HWND hWnd; // [rsp+30h] [rbp-D0h] BYREF
  const struct ViewInfo *v28[2]; // [rsp+38h] [rbp-C8h] BYREF
  LONG v29; // [rsp+48h] [rbp-B8h] BYREF
  LONG v30; // [rsp+4Ch] [rbp-B4h]
  LONG v31; // [rsp+50h] [rbp-B0h]
  LONG v32; // [rsp+54h] [rbp-ACh]
  LONG pvAttribute; // [rsp+58h] [rbp-A8h] BYREF
  LONG v34; // [rsp+5Ch] [rbp-A4h]
  struct tagRECT v35; // [rsp+68h] [rbp-98h] BYREF
  tagRECT Rect; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v37[40]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v7 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v37,
    (__int64)"TrySetSizeInternal");
  v37[0] = &NotesManagerTraceLogging::TrySetSizeInternal::`vftable';
  NotesManagerTraceLogging::TrySetSizeInternal::StartActivity(
    (NotesManagerTraceLogging::TrySetSizeInternal *)v37,
    v7,
    a3);
  if ( a4 )
    *a4 = 0;
  updated = NotesManager::_UpdateViewMinimumSize(a2);
  if ( updated < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1550,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)updated);
  NoteMinSize = anonymous_namespace_::GetNoteMinSize(*((_QWORD *)a2 + 3));
  cx = NoteMinSize;
  if ( a3->cx > (int)NoteMinSize )
    cx = a3->cx;
  cy = a3->cy;
  v12 = HIDWORD(NoteMinSize);
  if ( cy <= (int)v12 )
    cy = v12;
  v26 = 0LL;
  v13 = *((_QWORD *)a2 + 4);
  v14 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v13 + 32LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  WindowAttribute = v14(v13, &v26);
  v16 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v17 = 5465LL;
LABEL_24:
    v18 = (unsigned int)WindowAttribute;
    goto LABEL_25;
  }
  WindowAttribute = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v26 + 24LL))(v26, &hWnd);
  v16 = WindowAttribute;
  if ( WindowAttribute < 0 )
  {
    v17 = 5468LL;
    goto LABEL_24;
  }
  if ( GetWindowRect(hWnd, &Rect) )
  {
    WindowAttribute = (*(__int64 (__fastcall **)(_QWORD, LONG *))(**((_QWORD **)a2 + 4) + 56LL))(
                        *((_QWORD *)a2 + 4),
                        &v29);
    v16 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v17 = 5474LL;
      goto LABEL_24;
    }
    WindowAttribute = DwmGetWindowAttribute(hWnd, 9u, &pvAttribute, 0x10u);
    v16 = WindowAttribute;
    if ( WindowAttribute < 0 )
    {
      v17 = 5477LL;
      goto LABEL_24;
    }
    LOBYTE(v25) = 0;
    IsWindowRightToLeft = anonymous_namespace_::IsWindowRightToLeft(*((_QWORD *)a2 + 3), (bool *)&v25);
    if ( IsWindowRightToLeft >= 0 )
    {
      if ( !IsWindowRightToLeft && (_BYTE)v25 )
      {
        v20 = pvAttribute + v31 - v29 - cx;
        v21 = v34 + v32 - cy - v30;
LABEL_22:
        v30 = v21;
        v29 = v20;
        v31 = cx + v20;
        v32 = cy + v21;
        WindowAttribute = (*(__int64 (__fastcall **)(__int64, struct tagRECT *))(*(_QWORD *)v26 + 120LL))(v26, &v35);
        v16 = WindowAttribute;
        if ( WindowAttribute < 0 )
        {
          v17 = 5497LL;
          goto LABEL_24;
        }
        v30 += v35.top;
        NotesManager::MinNoteHeightHack::MinNoteHeightHack((NotesManager::MinNoteHeightHack *)v28, a2, &v35, cy);
        v22 = (*(__int64 (__fastcall **)(_QWORD, LONG *))(**((_QWORD **)a2 + 4) + 64LL))(*((_QWORD *)a2 + 4), &v29);
        v16 = v22;
        if ( v22 >= 0 )
        {
          v22 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 4) + 96LL))(*((_QWORD *)a2 + 4));
          v16 = v22;
          if ( v22 >= 0 )
          {
            NotesManager::MinNoteHeightHack::ResetIfNeeded(v28);
            if ( a4 )
              *a4 = 1;
            NotesManagerTraceLogging::TrySetSizeInternal::Stop(
              (NotesManagerTraceLogging::TrySetSizeInternal *)v37,
              *((_QWORD *)a2 + 3),
              (__int64)hWnd);
            v16 = 0;
            goto LABEL_37;
          }
          v23 = 5505LL;
        }
        else
        {
          v23 = 5504LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v22);
LABEL_37:
        NotesManager::MinNoteHeightHack::ResetIfNeeded(v28);
        goto LABEL_38;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1568,
        (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
        (const char *)(unsigned int)IsWindowRightToLeft);
    }
    v20 = pvAttribute;
    v21 = v34;
    goto LABEL_22;
  }
  v16 = -2147467259;
  v18 = 2147500037LL;
  v17 = 5471LL;
LABEL_25:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)v18);
LABEL_38:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
  NotesManagerTraceLogging::TrySetSizeInternal::~TrySetSizeInternal((NotesManagerTraceLogging::TrySetSizeInternal *)v37);
  return v16;
}
