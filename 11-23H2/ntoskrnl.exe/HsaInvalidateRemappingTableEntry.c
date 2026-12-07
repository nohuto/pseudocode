/*
 * XREFs of HsaInvalidateRemappingTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     HsaInvalidateRemappingTableEntries
 */

__int64 __fastcall HsaInvalidateRemappingTableEntry(_QWORD *a1, __int64 a2)
{
  return HsaInvalidateRemappingTableEntries(a1, a2, 0);
}
