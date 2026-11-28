/*
 * XREFs of ??1IsFocusOnAnyNote@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CA770
 * Callers:
 *     ?IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z @ 0x1802CDD50 (-IsFocusOnAnyNote@NotesManager@@EEAAJPEAH@Z.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::dtor$0 @ 0x1802CDEF8 (_NotesManager--IsFocusOnAnyNote_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F108 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::IsFocusOnAnyNote::~IsFocusOnAnyNote(
        NotesManagerTraceLogging::IsFocusOnAnyNote *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::IsFocusOnAnyNote::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
