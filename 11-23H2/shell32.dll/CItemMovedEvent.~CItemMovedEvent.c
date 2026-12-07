/*
 * XREFs of ??1CItemMovedEvent@@UEAA@XZ
 * Callers:
 *     ??_GCItemMovedEvent@@UEAAPEAXI@Z
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z
 *     _CCollectionSink::OnItemMoved_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CItemMovedEvent::~CItemMovedEvent(CItemMovedEvent *this)
{
  *(_QWORD *)this = &CItemMovedEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 16LL))(*((_QWORD *)this + 2));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
