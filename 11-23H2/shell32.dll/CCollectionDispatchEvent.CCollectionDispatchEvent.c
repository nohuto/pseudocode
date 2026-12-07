/*
 * XREFs of ??0CCollectionDispatchEvent@@QEAA@PEAUICollectionEventSink@@@Z
 * Callers:
 *     ??0CItemMovedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z
 *     ??0CItemTranslatedEvent@@QEAA@PEAUICollectionEventSink@@PEAUIItem@@1@Z
 *     ?OnCancelled@CCollectionSink@@UEAAJXZ
 *     ?OnCollectionChanged@CCollectionSink@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z
 *     ?OnGetCountDone@CCollectionSink@@UEAAJIW4COUNT_TYPE@@J@Z
 *     ?OnItemsAdded@CCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnPrepareDone@CCollectionSink@@UEAAJIJ@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
