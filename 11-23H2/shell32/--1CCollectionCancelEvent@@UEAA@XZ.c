/*
 * XREFs of ??1CCollectionCancelEvent@@UEAA@XZ @ 0x180566CF8
 * Callers:
 *     _CCollectionSink::OnPrepareDone_::_1_::dtor$0 @ 0x180189151 (_CCollectionSink--OnPrepareDone_--_1_--dtor$0.c)
 *     _CCollectionSink::OnGetCountDone_::_1_::dtor$0 @ 0x18018919B (_CCollectionSink--OnGetCountDone_--_1_--dtor$0.c)
 *     _CCollectionSink::OnCancelled_::_1_::dtor$0 @ 0x18056763C (_CCollectionSink--OnCancelled_--_1_--dtor$0.c)
 *     _CCollectionSink::OnItemsAdded_::_1_::dtor$0 @ 0x180567B24 (_CCollectionSink--OnItemsAdded_--_1_--dtor$0.c)
 *     _CCollectionSink::OnItemsDeleted_::_1_::dtor$0 @ 0x180567C34 (_CCollectionSink--OnItemsDeleted_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCollectionCancelEvent::~CCollectionCancelEvent(CCollectionCancelEvent *this)
{
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
