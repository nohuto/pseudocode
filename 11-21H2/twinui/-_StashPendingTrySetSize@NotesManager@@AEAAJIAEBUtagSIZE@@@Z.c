/*
 * XREFs of ?_StashPendingTrySetSize@NotesManager@@AEAAJIAEBUtagSIZE@@@Z @ 0x1802EBA70
 * Callers:
 *     ?TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z @ 0x1802E1750 (-TrySetSize@NotesManager@@EEAAJIUtagSIZE@@PEAH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@@Z @ 0x1802C9AFC (--$emplace_back@AEAIAEBUtagSIZE@@@-$vector@VPendingViewInfo@NotesManager@@V-$allocator@VPendingV.c)
 *     ??1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAF58 (--1StashPendingTrySetSize@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z @ 0x1802D358C (-StartActivity@StashPendingTrySetSize@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_StashPendingTrySetSize(RTL_SRWLOCK *this, int a2, struct tagSIZE *a3)
{
  unsigned int v6; // ebx
  _DWORD *Ptr; // rax
  _DWORD *i; // rdx
  const char *v9; // r9
  int v11; // [rsp+20h] [rbp-1A8h] BYREF
  __int128 v12; // [rsp+28h] [rbp-1A0h]
  __int128 v13; // [rsp+38h] [rbp-190h]
  __int64 v14; // [rsp+48h] [rbp-180h]
  RTL_SRWLOCK *v15; // [rsp+50h] [rbp-178h]
  _QWORD v16[40]; // [rsp+60h] [rbp-168h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v11 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"StashPendingTrySetSize");
  v16[0] = &NotesManagerTraceLogging::StashPendingTrySetSize::`vftable';
  NotesManagerTraceLogging::StashPendingTrySetSize::StartActivity(
    (NotesManagerTraceLogging::StashPendingTrySetSize *)v16,
    a2,
    a3);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    v15 = this + 61;
    AcquireSRWLockExclusive(this + 61);
    Ptr = this[56].Ptr;
    for ( i = this[55].Ptr; i != Ptr && a2 != i[3]; i += 10 )
      ;
    try
    {
      if ( i == Ptr )
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &>(
          (__int64)&this[55],
          &v11,
          a3);
      }
      else
      {
        LODWORD(v12) = 0x1000000;
        WORD2(v12) = 1;
        DWORD2(v12) = 0;
        HIDWORD(v12) = a2;
        *(_QWORD *)&v13 = 0LL;
        *((struct tagSIZE *)&v13 + 1) = *a3;
        v14 = 0LL;
        *(_OWORD *)i = v12;
        *((_OWORD *)i + 1) = v13;
        *((_QWORD *)i + 4) = v14;
      }
      if ( this != (RTL_SRWLOCK *)-488LL )
        ReleaseSRWLockExclusive(this + 61);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v16, (DWORD)i);
      v6 = 0;
    }
    catch ( ... )
    {
      v11 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x1603,
              (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v9);
      v6 = v11;
    }
  }
  else
  {
    v6 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15EF,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  NotesManagerTraceLogging::StashPendingTrySetSize::~StashPendingTrySetSize((NotesManagerTraceLogging::StashPendingTrySetSize *)v16);
  return v6;
}
