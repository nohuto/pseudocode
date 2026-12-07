/*
 * XREFs of ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z
 * Callers:
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z
 * Callees:
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
CItemMovedEvent *__fastcall CItemMovedEvent::CItemMovedEvent(
        CItemMovedEvent *this,
        struct ICollectionEventSink *a2,
        struct IItem *a3,
        struct IItem *a4)
{
  CCollectionDispatchEvent::CCollectionDispatchEvent(this, a2);
  *(_QWORD *)this = &CItemMovedEvent::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = a4;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
  return this;
}
