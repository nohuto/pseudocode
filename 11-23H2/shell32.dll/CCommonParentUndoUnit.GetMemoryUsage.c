/*
 * XREFs of ?GetMemoryUsage@CCommonParentUndoUnit@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonParentUndoUnit::GetMemoryUsage(CCommonParentUndoUnit *this, unsigned int *a2)
{
  *a2 = *((_DWORD *)this + 13);
  return 0LL;
}
