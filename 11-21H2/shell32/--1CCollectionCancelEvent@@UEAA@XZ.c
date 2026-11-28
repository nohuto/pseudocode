/*
 * XREFs of ??1CCollectionCancelEvent@@UEAA@XZ @ 0x1804B92B0
 * Callers:
 *     _CCollectionSink::OnPrepareDone_::_1_::dtor$0 @ 0x1801532AC (_CCollectionSink--OnPrepareDone_--_1_--dtor$0.c)
 *     _CCollectionSink::OnGetCountDone_::_1_::dtor$0 @ 0x18015332C (_CCollectionSink--OnGetCountDone_--_1_--dtor$0.c)
 *     _CCollectionSink::OnCancelled_::_1_::dtor$0 @ 0x1804B9BFC (_CCollectionSink--OnCancelled_--_1_--dtor$0.c)
 *     _CCollectionSink::OnItemsAdded_::_1_::dtor$0 @ 0x1804BA0E4 (_CCollectionSink--OnItemsAdded_--_1_--dtor$0.c)
 *     _CCollectionSink::OnItemsDeleted_::_1_::dtor$0 @ 0x1804BA1F4 (_CCollectionSink--OnItemsDeleted_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCollectionCancelEvent::~CCollectionCancelEvent(CCollectionCancelEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
