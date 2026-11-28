/*
 * XREFs of ??1SendVisibilityChanged@NotesManagerTraceLogging@@QEAA@XZ @ 0x1802CABE8
 * Callers:
 *     _lambda_f19e2441e51cb376a25ff8b54f66cb1e_::operator() @ 0x1800B8624 (_lambda_f19e2441e51cb376a25ff8b54f66cb1e_--operator().c)
 *     __lambda_f19e2441e51cb376a25ff8b54f66cb1e_::operator()_::_1_::dtor$0 @ 0x1800B8741 (__lambda_f19e2441e51cb376a25ff8b54f66cb1e_--operator()_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007F108 (-Destroy@-$ActivityBase@VNotesManagerLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderT.c)
 */

void __fastcall NotesManagerTraceLogging::SendVisibilityChanged::~SendVisibilityChanged(
        NotesManagerTraceLogging::SendVisibilityChanged *this)
{
  *(_QWORD *)this = &NotesManagerTraceLogging::SendVisibilityChanged::`vftable';
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<NotesManagerLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)this);
}
