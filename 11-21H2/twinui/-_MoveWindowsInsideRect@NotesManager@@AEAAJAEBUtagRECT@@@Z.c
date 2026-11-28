/*
 * XREFs of ?_MoveWindowsInsideRect@NotesManager@@AEAAJAEBUtagRECT@@@Z @ 0x1802E7154
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_523a65714b89a2ec54912978d191670a___::Run @ 0x1802D01E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_523a65714b89a2ec54912978d191670a___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA864 (--1MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ??4?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802CB324 (--4-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo@Not.c)
 *     _anonymous_namespace_::MoveIntoRectIfNeeded @ 0x1802CE8D8 (_anonymous_namespace_--MoveIntoRectIfNeeded.c)
 *     ?StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z @ 0x1802D1FAC (-StartActivity@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXAEBUtagRECT@@@Z.c)
 *     ?Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z @ 0x1802D5C18 (-Stop@MoveWindowsInsideRect@NotesManagerTraceLogging@@QEAAXH@Z.c)
 *     ?_GetViewSizeAndPosition@NotesManager@@CAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtagSIZE@@PEAUtagPOINT@@@Z @ 0x1802E4F60 (-_GetViewSizeAndPosition@NotesManager@@CAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@PEAUtag.c)
 *     ?_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV?$shared_ptr@UViewInfo@NotesManager@@@std@@UtagSIZE@@UtagPOINT@@@Z @ 0x1802E9988 (-_SetViewSizeAndPosition@NotesManager@@AEAAJAEBV-$shared_ptr@UViewInfo@NotesManager@@@std@@UtagS.c)
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfo@NotesManager@@@std@@V?$allocator@V?$shared_ptr@UViewInfo@NotesManager@@@std@@@2@@std@@IEAAXXZ @ 0x1802EBEB4 (-_Tidy@-$vector@V-$shared_ptr@UViewInfo@NotesManager@@@std@@V-$allocator@V-$shared_ptr@UViewInfo.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall NotesManager::_MoveWindowsInsideRect(NotesManager *this, const struct tagRECT *a2)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rsi
  __int64 v9; // rbx
  int v10; // eax
  int v12[2]; // [rsp+20h] [rbp-E0h]
  struct tagPOINT v13; // [rsp+28h] [rbp-D8h] BYREF
  struct tagSIZE v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A0h]
  _QWORD v18[40]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+D8h]

  v16 = 0LL;
  v17 = 0LL;
  v4 = (RTL_SRWLOCK *)((char *)this + 352);
  AcquireSRWLockShared((PSRWLOCK)this + 44);
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::operator=((__int64 *)&v16, (__int64 *)this + 46);
  if ( v4 )
    ReleaseSRWLockShared(v4);
  v5 = v16;
  v6 = (__int64)(*((_QWORD *)&v16 + 1) - v16) >> 4;
  if ( (int)v6 > 1 )
  {
    wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v18,
      (__int64)"MoveWindowsInsideRect");
    v18[0] = &NotesManagerTraceLogging::MoveWindowsInsideRect::`vftable';
    NotesManagerTraceLogging::MoveWindowsInsideRect::StartActivity(
      (NotesManagerTraceLogging::MoveWindowsInsideRect *)v18,
      a2);
    v7 = 0;
    v8 = v5 + 16;
    v9 = (unsigned int)(v6 - 1);
    do
    {
      v14[0] = 0LL;
      v13 = 0LL;
      if ( !(unsigned int)NotesManager::_GetViewSizeAndPosition(v8, v14, &v13) )
      {
        v15 = 0LL;
        if ( anonymous_namespace_::MoveIntoRectIfNeeded(&a2->left, (int *)v14, (int *)&v13, (int *)&v15) )
        {
          v12[0] = DWORD2(v15) - v15;
          v12[1] = HIDWORD(v15) - DWORD1(v15);
          v14[1] = (struct tagSIZE)v15;
          v10 = NotesManager::_SetViewSizeAndPosition(DWORD1(v15), v8, *(_QWORD *)v12, v15, *(_QWORD *)v12);
          if ( v10 >= 0 )
          {
            if ( !v10 )
              ++v7;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1666,
              (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              (const char *)(unsigned int)v10);
          }
        }
      }
      v8 += 16LL;
      --v9;
    }
    while ( v9 );
    NotesManagerTraceLogging::MoveWindowsInsideRect::Stop((NotesManagerTraceLogging::MoveWindowsInsideRect *)v18, v7);
    NotesManagerTraceLogging::MoveWindowsInsideRect::~MoveWindowsInsideRect((NotesManagerTraceLogging::MoveWindowsInsideRect *)v18);
  }
  std::vector<std::shared_ptr<NotesManager::ViewInfo>>::_Tidy(&v16);
  return 0LL;
}
