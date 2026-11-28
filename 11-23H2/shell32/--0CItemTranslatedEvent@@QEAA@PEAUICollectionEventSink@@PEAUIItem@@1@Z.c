/*
 * XREFs of ??0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x180566C48
 * Callers:
 *     ?OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x180567970 (-OnItemTranslated@CCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x180566A34 (--0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z.c)
 */

CItemTranslatedEvent *__fastcall CItemTranslatedEvent::CItemTranslatedEvent(
        CItemTranslatedEvent *this,
        struct ICollectionEventSink *a2,
        struct IItem *a3,
        struct IItem *a4)
{
  CCollectionDispatchEvent::CCollectionDispatchEvent(this, a2);
  *(_QWORD *)this = &CItemTranslatedEvent::`vftable';
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = a4;
  (*(void (__fastcall **)(struct IItem *))(*(_QWORD *)a3 + 8LL))(a3);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 8LL))(*((_QWORD *)this + 3));
  return this;
}
