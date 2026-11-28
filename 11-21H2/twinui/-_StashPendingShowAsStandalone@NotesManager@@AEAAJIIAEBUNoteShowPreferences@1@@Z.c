/*
 * XREFs of ?_StashPendingShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802EB734
 * Callers:
 *     ?_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z @ 0x1802EA768 (-_ShowAsStandalone@NotesManager@@AEAAJIIAEBUNoteShowPreferences@1@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180042FD4 (-Stop@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180046100 (--0-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@?$vector@VPendingViewInfo@NotesManager@@V?$allocator@VPendingViewInfo@NotesManager@@@std@@@std@@QEAAXAEAI0AEBUNoteShowPreferences@NotesManager@@@Z @ 0x1802C9A0C (--$emplace_back@AEAIAEAIAEBUNoteShowPreferences@NotesManager@@@-$vector@VPendingViewInfo@NotesMa.c)
 *     ??1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAF00 (--1StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAA@XZ.c)
 *     ?StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z @ 0x1802D3360 (-StartActivity@StashPendingShowAsStandalone@NotesManagerTraceLogging@@QEAAXII@Z.c)
 *     ?_GetViewCount@NotesManager@@AEAAKXZ @ 0x1802E4D4C (-_GetViewCount@NotesManager@@AEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall NotesManager::_StashPendingShowAsStandalone(
        RTL_SRWLOCK *this,
        int a2,
        int a3,
        const struct NotesManager::NoteShowPreferences *a4)
{
  unsigned int v8; // ebx
  _DWORD *Ptr; // rdx
  _DWORD *i; // rax
  const char *v11; // r9
  int v13; // [rsp+20h] [rbp-198h] BYREF
  int v14; // [rsp+28h] [rbp-190h] BYREF
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp-188h]
  _QWORD v16[40]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  v13 = a2;
  v14 = a3;
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v16,
    (__int64)"StashPendingShowAsStandalone");
  v16[0] = &NotesManagerTraceLogging::StashPendingShowAsStandalone::`vftable';
  NotesManagerTraceLogging::StashPendingShowAsStandalone::StartActivity(
    (NotesManagerTraceLogging::StashPendingShowAsStandalone *)v16,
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
        std::vector<NotesManager::PendingViewInfo>::emplace_back<unsigned int &,unsigned int &,NotesManager::NoteShowPreferences const &>(
          (__int64)&this[55],
          &v13,
          &v14,
          a4);
      }
      else
      {
        *(_BYTE *)i = 0;
        *((_BYTE *)i + 2) = 1;
        i[2] = a3;
      }
      if ( this != (RTL_SRWLOCK *)-488LL )
        ReleaseSRWLockExclusive(this + 61);
      wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (__int64)v16,
        (DWORD)Ptr);
      v8 = 0;
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0x15E5,
              (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
              v11);
      v8 = v13;
    }
  }
  else
  {
    v8 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15D2,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)0x8000FFFFLL);
  }
  NotesManagerTraceLogging::StashPendingShowAsStandalone::~StashPendingShowAsStandalone((NotesManagerTraceLogging::StashPendingShowAsStandalone *)v16);
  return v8;
}
