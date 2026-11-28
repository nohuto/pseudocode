/*
 * XREFs of ??1ReLaunchApplicationIfPreviouslyOpen@NotesManagerTraceLogging@@QEAA@XZ @ 0x18006E1F0
 * Callers:
 *     ?_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ @ 0x18006DF88 (-_ReLaunchApplicationIfPreviouslyOpen@NotesManager@@AEAAJXZ.c)
 *     _NotesManager::_ReLaunchApplicationIfPreviouslyOpen_::_1_::dtor$0 @ 0x1800F9740 (_NotesManager--_ReLaunchApplicationIfPreviouslyOpen_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18006E3F4 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::~ReLaunchApplicationIfPreviouslyOpen(
        NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::ReLaunchApplicationIfPreviouslyOpen::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy();
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(this);
}
