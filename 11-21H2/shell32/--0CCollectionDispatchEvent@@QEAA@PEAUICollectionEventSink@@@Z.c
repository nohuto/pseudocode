/*
 * XREFs of ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z @ 0x1804B8FEC
 * Callers:
 *     ?OnPrepareDone@CCollectionSink@@UEAAJIJ@Z @ 0x1800E5360 (-OnPrepareDone@CCollectionSink@@UEAAJIJ@Z.c)
 *     ?OnCollectionChanged@CCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x1800E8A40 (-OnCollectionChanged@CCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z @ 0x1800EB970 (-OnGetCountDone@CCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z.c)
 *     ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x1804B916C (--0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ??0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z @ 0x1804B9200 (--0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z.c)
 *     ?OnCancelled@CCollectionSink@@UEAAJXZ @ 0x1804B9B40 (-OnCancelled@CCollectionSink@@UEAAJXZ.c)
 *     ?OnItemsAdded@CCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804B9FF0 (-OnItemsAdded@CCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804BA100 (-OnItemsDeleted@CCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

CCollectionDispatchEvent *__fastcall CCollectionDispatchEvent::CCollectionDispatchEvent(
        CCollectionDispatchEvent *this,
        struct ICollectionEventSink *a2)
{
  *((_QWORD *)this + 1) = a2;
  *(_QWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__fastcall **)(struct ICollectionEventSink *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
