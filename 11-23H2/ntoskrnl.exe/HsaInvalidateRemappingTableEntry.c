/*
 * XREFs of HsaInvalidateRemappingTableEntry
 * Callers:
 *     <none>
 * Callees:
 *     HsaInvalidateRemappingTableEntries
 */

KSPIN_LOCK __fastcall HsaInvalidateRemappingTableEntry(KSPIN_LOCK *a1, __int64 a2)
{
  return HsaInvalidateRemappingTableEntries(a1, a2, 0);
}
