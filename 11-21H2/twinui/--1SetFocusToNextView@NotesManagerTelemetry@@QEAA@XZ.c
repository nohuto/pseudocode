/*
 * XREFs of ??1SetFocusToNextView@NotesManagerTelemetry@@QEAA@XZ @ 0x1802CAC6C
 * Callers:
 *     ?SetFocusToNextView@NotesManager@@EEAAJXZ @ 0x1802D0470 (-SetFocusToNextView@NotesManager@@EEAAJXZ.c)
 *     _NotesManager::SetFocusToNextView_::_1_::dtor$0 @ 0x1802D0527 (_NotesManager--SetFocusToNextView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1802CBD48 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 */

void __fastcall NotesManagerTelemetry::SetFocusToNextView::~SetFocusToNextView(
        NotesManagerTelemetry::SetFocusToNextView *this)
{
  *(_QWORD *)this = &NotesManagerTelemetry::SetFocusToNextView::`vftable';
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
