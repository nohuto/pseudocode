/*
 * XREFs of ?Compare@FxRelatedDeviceList@@MEAAEPEAUFxTransactionedEntry@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall FxRelatedDeviceList::Compare(FxRelatedDeviceList *this, FxTransactionedEntry *Entry, _LIST_ENTRY *Data)
{
  return Entry[1].m_ListLink.Flink == Data;
}
