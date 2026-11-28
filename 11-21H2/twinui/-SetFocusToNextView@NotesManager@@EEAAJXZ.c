/*
 * XREFs of ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802D0470
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C9E64 (--0-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CAC6C (--1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ @ 0x1802D2648 (-StartActivity@SetFocusToNextView@NotesManagerTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802D3BF8 (-Stop@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ?_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z @ 0x1802E92C0 (-_SetFocusToAnotherView@NotesManager@@AEAAJ_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::SetFocusToNextView(NotesManager *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  int v5[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( *((_BYTE *)this + 544) )
    return 0LL;
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    (__int64)"SetFocusToNextView");
  *(_QWORD *)v5 = &NotesManagerTelemetry::SetFocusToNextView::`vftable';
  NotesManagerTelemetry::SetFocusToNextView::StartActivity((NotesManagerTelemetry::SetFocusToNextView *)v5);
  v3 = NotesManager::_SetFocusToAnotherView((NotesManager *)((char *)this - 136), 1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
    v4 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x98A,
      (int)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
      (const char *)(unsigned int)v3);
  }
  NotesManagerTelemetry::SetFocusToNextView::~SetFocusToNextView((NotesManagerTelemetry::SetFocusToNextView *)v5);
  return v4;
}
