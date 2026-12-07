/*
 * XREFs of ??1CCollectionCancelEvent@@UEAA@XZ
 * Callers:
 *     _CCollectionSink::OnCancelled_::_1_::dtor$0
 *     _CCollectionSink::OnGetCountDone_::_1_::dtor$0
 *     _CCollectionSink::OnItemsAdded_::_1_::dtor$0
 *     _CCollectionSink::OnItemsDeleted_::_1_::dtor$0
 *     _CCollectionSink::OnPrepareDone_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCollectionCancelEvent::~CCollectionCancelEvent(CCollectionCancelEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
