/*
 * XREFs of ??1ShowViewInternal@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CAEA8
 * Callers:
 *     ?_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z @ 0x1802EA958 (-_ShowView@NotesManager@@AEAAJAEAUViewInfo@1@@Z.c)
 *     _NotesManager::_ShowView_::_1_::dtor$0 @ 0x1802EAE9C (_NotesManager--_ShowView_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F108 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::ShowViewInternal::~ShowViewInternal(
        NotesManagerTraceLogging::ShowViewInternal *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::ShowViewInternal::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
