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
 *     ?CleanupEntryObject@FxCollectionInternal@@QEAAXPEAVFxObject@@@Z
 */

__int64 __fastcall FxCollectionInternal::RemoveEntry(FxCollectionInternal *this, FxCollectionEntry *Entry)
{
  FxCollectionInternal::CleanupEntryObject(this, Entry->m_Object);
  FxCollectionInternal::CleanupEntry(this, Entry);
  return 0LL;
}
