/*
 * XREFs of ?RemoveEntry@FxCollectionInternal@@QEAAJPEAVFxCollectionEntry@@@Z
 * Callers:
 *     ?Remove@FxCollectionInternal@@QEAAJK@Z
 *     ?RemoveAndDelete@FxResourceCollection@@QEAAEK@Z
 *     imp_WdfCmResourceListRemoveByDescriptor
 *     imp_WdfIoResourceListRemoveByDescriptor
 *     imp_WdfIoResourceRequirementsListRemoveByIoResList
 * Callees:
 *     ?CleanupEntry@FxCollectionInternal@@QEAAXPEAVFxCollectionEntry@@@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall FxCollectionInternal::RemoveEntry(FxCollectionInternal *this, FX_POOL_TRACKER *Entry)
{
  ((void (__fastcall *)(_LIST_ENTRY *, FxCollectionInternal *, __int64, const char *))Entry->Link.Flink->Flink[1].Flink)(
    Entry->Link.Flink,
    this,
    127LL,
    "minkernel\\wdf\\framework\\shared\\inc\\private\\common\\FxCollection.hpp");
  FxCollectionInternal::CleanupEntry(this, Entry);
  return 0LL;
}
