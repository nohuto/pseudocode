/*
 * XREFs of ??1HandleFocusOnWindowMessage@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA610
 * Callers:
 *     ?_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z @ 0x1802E58D8 (-_HandleFocusOnWindowMessage@NotesManager@@CAJ_K_J@Z.c)
 *     _NotesManager::_HandleFocusOnWindowMessage_::_1_::dtor$0 @ 0x1802E5981 (_NotesManager--_HandleFocusOnWindowMessage_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F108 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::HandleFocusOnWindowMessage::~HandleFocusOnWindowMessage(
        NotesManagerTraceLogging::HandleFocusOnWindowMessage *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::HandleFocusOnWindowMessage::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
