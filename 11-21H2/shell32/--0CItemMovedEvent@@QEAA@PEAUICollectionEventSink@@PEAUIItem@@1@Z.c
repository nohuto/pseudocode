/*
 * XREFs of ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x1804B916C
 * Callers:
 *     ?OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1804B9E70 (-OnItemMoved@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x1804B8FEC (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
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
