/*
 * XREFs of ?GetMdl@FxRequestMemory@@UEAAPEAU_MDL@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY *__fastcall FxRequestMemory::GetMdl(FxRequestMemory *this)
{
  return this->m_ChildListHead.Flink;
}
