/*
 * XREFs of ??1CCollectionCancelEvent@@UEAA@XZ @ 0x1805675D8
 * Callers:
 *     _CCollectionSink::OnPrepareDone_::_1_::dtor$0 @ 0x180188BF7 (_CCollectionSink--OnPrepareDone_--_1_--dtor$0.c)
 *     _CCollectionSink::OnGetCountDone_::_1_::dtor$0 @ 0x180188C41 (_CCollectionSink--OnGetCountDone_--_1_--dtor$0.c)
 *     _CCollectionSink::OnCancelled_::_1_::dtor$0 @ 0x180567F1C (_CCollectionSink--OnCancelled_--_1_--dtor$0.c)
 *     _CCollectionSink::OnItemsAdded_::_1_::dtor$0 @ 0x180568404 (_CCollectionSink--OnItemsAdded_--_1_--dtor$0.c)
 *     _CCollectionSink::OnItemsDeleted_::_1_::dtor$0 @ 0x180568514 (_CCollectionSink--OnItemsDeleted_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCollectionCancelEvent::~CCollectionCancelEvent(CCollectionCancelEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
