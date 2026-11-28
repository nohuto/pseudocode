/*
 * XREFs of ?_StashPendingSizeAndPosition@NotesManager@@AEAAJIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802EB8D8
 * Callers:
 *     ?SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z @ 0x1802D0BE0 (-SetWindowSpatialData@NotesManager@@EEAAJIIPEAE@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z @ 0x1802C6328 (--$StashPendingSizeAndPositionGetViewCountFailed@AEBJ@NotesManagerTraceLogging@@SAXAEBJ@Z.c)
 *     ??$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802C9B70 (--$emplace_back@AEAIAEBUtagSIZE@@AEBUtagPOINT@@@-$vector@VPendingViewInfo@NotesManager@@V-$alloc.c)
 *     ??1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAF2C (--1StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagPOINT@@@Z @ 0x1802D3420 (-StartActivity@StashPendingSizeAndPosition@NotesManagerTraceLogging@@QEAAXIAEBUtagSIZE@@AEBUtagP.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_StashPendingSizeAndPosition(
        RTL_SRWLOCK *this,
        int a2,
        struct tagSIZE *a3,
        struct tagPOINT *a4)
{
  unsigned int v8; // ebx
  struct tagSIZE *Ptr; // rax
  struct tagSIZE *i; // rdx
  const char *v11; // r9
  unsigned int v13; // [rsp+20h] [rbp-188h] BYREF
  RTL_SRWLOCK *v14; // [rsp+28h] [rbp-180h]
  _QWORD v15[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  v13 = a2;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v15,
    (__int64)"StashPendingSizeAndPosition");
  v15[0] = &NotesManagerTraceLogging::StashPendingSizeAndPosition::`vftable';
  NotesManagerTraceLogging::StashPendingSizeAndPosition::StartActivity(
    (NotesManagerTraceLogging::StashPendingSizeAndPosition *)v15,
    a2,
    a3,
    a4);
  if ( (unsigned int)NotesManager::_GetViewCount(this) >= 2 )
  {
    v14 = this + 61;
    AcquireSRWLockExclusive(this + 61);
    Ptr = (struct tagSIZE *)this[56].Ptr;
    for ( i = (struct tagSIZE *)this[55].Ptr; i != Ptr && a2 != i[1].cy; i += 5 )
      ;
    try
    {
      if ( i == Ptr )
      {
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,tagSIZE const &,tagPOINT const &>(
          (__int64)&this[55],
          (int *)&v13,
          a3,
          (__int64 *)a4);
      }
      else
      {
        LOBYTE(i->cx) = 1;
        i[2] = *a3;
        i[4] = (struct tagSIZE)*a4;
      }
      if ( this != (RTL_SRWLOCK *)-488LL )
        ReleaseSRWLockExclusive(this + 61);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v15, (DWORD)i);
      v8 = 0;
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x15C5,
              (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = v13;
    }
  }
  else
  {
    v8 = -2147418113;
    v13 = -2147418113;
    NotesManagerTraceLogging::StashPendingSizeAndPositionGetViewCountFailed<long const &>((int *)&v13);
  }
  NotesManagerTraceLogging::StashPendingSizeAndPosition::~StashPendingSizeAndPosition((NotesManagerTraceLogging::StashPendingSizeAndPosition *)v15);
  return v8;
}
