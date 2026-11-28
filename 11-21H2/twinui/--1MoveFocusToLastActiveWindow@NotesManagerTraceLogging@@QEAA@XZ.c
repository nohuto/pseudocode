/*
 * XREFs of ??1MoveFocusToLastActiveWindow@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA7E0
 * Callers:
 *     ?_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ @ 0x1802E6D04 (-_MoveFocusToLastActiveWindow@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_MoveFocusToLastActiveWindow_::_1_::dtor$0 @ 0x1802E6F81 (_NotesManager--_MoveFocusToLastActiveWindow_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F108 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::MoveFocusToLastActiveWindow::~MoveFocusToLastActiveWindow(
        NotesManagerTraceLogging::MoveFocusToLastActiveWindow *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::MoveFocusToLastActiveWindow::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
