/*
 * XREFs of ?_HandleViewPendingWork@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802E660C
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1802EAEBC (-_ShowView@NotesManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA6EC (--1HandleViewPendingWork@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z @ 0x1802D1A84 (-StartActivity@HandleViewPendingWork@NotesManagerTraceLogging@@QEAAXPEAX@Z.c)
 *     _anonymous_namespace_::WindowFromViewWrapper @ 0x1802E1ABC (_anonymous_namespace_--WindowFromViewWrapper.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z @ 0x1802E9CCC (-_SetViewSizeAndPosition@NotesManager@@AEAAJIUtagSIZE@@UtagPOINT@@@Z.c)
 *     ?_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z @ 0x1802EA0CC (-_SetWindowVisibility@NotesManager@@AEAAJI_NAEBUNoteShowPreferences@1@@Z.c)
 *     ?_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z @ 0x1802EA228 (-_ShowAsStandalone@NotesManager@@AEAAJAEAUViewInfo@1@IAEBUNoteShowPreferences@1@@Z.c)
 *     ?_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z @ 0x1802EBF28 (-_TrySetSize@NotesManager@@AEAAJAEBUViewInfo@1@AEBUtagSIZE@@PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall NotesManager::_HandleViewPendingWork(RTL_SRWLOCK *this, struct ViewInfo *a2)
{
  void *v4; // rbx
  __int64 v5; // r15
  unsigned int v6; // edi
  struct tagPOINT *Ptr; // rdx
  struct tagPOINT *i; // rcx
  struct tagPOINT *v9; // rax
  int v10; // ebx
  __int64 v11; // rdx
  int v12; // eax
  int v13; // eax
  DWORD v14; // edx
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v17[4]; // [rsp+28h] [rbp-D8h]
  struct tagSIZE v18[2]; // [rsp+38h] [rbp-C8h] BYREF
  struct tagPOINT v19; // [rsp+48h] [rbp-B8h]
  _QWORD v20[40]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v4 = (void *)*((_QWORD *)a2 + 3);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v20,
    (__int64)"HandleViewPendingWork");
  v20[0] = &NotesManagerTraceLogging::HandleViewPendingWork::`vftable';
  NotesManagerTraceLogging::HandleViewPendingWork::StartActivity(
    (NotesManagerTraceLogging::HandleViewPendingWork *)v20,
    v4);
  v5 = anonymous_namespace_::WindowFromViewWrapper(*((int (__fastcall ****)(_QWORD, GUID *, __int64 *))a2 + 3));
  v6 = 0;
  if ( !v5 )
  {
    v10 = -2147418113;
    v11 = 5644LL;
    goto LABEL_28;
  }
  AcquireSRWLockExclusive(this + 61);
  Ptr = (struct tagPOINT *)this[56].Ptr;
  for ( i = (struct tagPOINT *)this[55].Ptr; i != Ptr && v5 != ~i[1].y; i += 5 )
    ;
  if ( i != Ptr )
  {
    *(_OWORD *)v17 = *(_OWORD *)&i->x;
    *(_OWORD *)&v18[0].cx = *(_OWORD *)&i[2].x;
    v19 = i[4];
    v9 = i + 5;
    if ( &i[5] != Ptr )
    {
      do
      {
        *(_OWORD *)&i->x = *(_OWORD *)&v9->x;
        *(_OWORD *)&i[2].x = *(_OWORD *)&v9[2].x;
        i[4] = v9[4];
        v9 += 5;
        i += 5;
      }
      while ( v9 != Ptr );
      Ptr = (struct tagPOINT *)this[56].Ptr;
    }
    this[56].Ptr = &Ptr[-5];
    if ( this != (RTL_SRWLOCK *)-488LL )
      ReleaseSRWLockExclusive(this + 61);
    if ( LOBYTE(v17[0]) )
    {
      v10 = NotesManager::_SetViewSizeAndPosition((NotesManager *)this, v17[3], v18[0], v19);
      if ( v10 < 0 )
      {
        v11 = 5668LL;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
          (const char *)(unsigned int)v10);
        v6 = v10;
        goto LABEL_29;
      }
    }
    else
    {
      if ( HIBYTE(v17[0]) )
      {
        v12 = NotesManager::_TrySetSize((NotesManager *)i, a2, &v18[1], 0LL);
        if ( v12 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x162A,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v12);
      }
      if ( BYTE2(v17[0]) )
      {
        LOWORD(v16) = v17[1];
        v13 = NotesManager::_ShowAsStandalone(
                (NotesManager *)this,
                a2,
                v17[2],
                (const struct NotesManager::NoteShowPreferences *)&v16);
        if ( v13 >= 0 )
        {
          if ( !v13 )
            goto LABEL_26;
        }
        else
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1630,
            (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
            (const char *)(unsigned int)v13);
        }
      }
    }
    LOWORD(v16) = v17[1];
    v10 = NotesManager::_SetWindowVisibility(
            (NotesManager *)this,
            v17[3],
            1,
            (const struct NotesManager::NoteShowPreferences *)&v16);
    if ( v10 < 0 )
    {
      v11 = 5687LL;
      goto LABEL_28;
    }
LABEL_26:
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20, v14);
    goto LABEL_29;
  }
  if ( this != (RTL_SRWLOCK *)-488LL )
    ReleaseSRWLockExclusive(this + 61);
LABEL_29:
  NotesManagerTraceLogging::HandleViewPendingWork::~HandleViewPendingWork((NotesManagerTraceLogging::HandleViewPendingWork *)v20);
  return v6;
}
