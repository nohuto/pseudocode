/*
 * XREFs of ??1UpdateViewMinimumSize@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CB034
 * Callers:
 *     ?_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z @ 0x1802EC284 (-_UpdateViewMinimumSize@NotesManager@@CAJAEBUViewInfo@1@@Z.c)
 *     _NotesManager::_UpdateViewMinimumSize_::_1_::dtor$0 @ 0x1802EC3D2 (_NotesManager--_UpdateViewMinimumSize_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F108 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::UpdateViewMinimumSize::~UpdateViewMinimumSize(
        NotesManagerTraceLogging::UpdateViewMinimumSize *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::UpdateViewMinimumSize::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
