/*
 * XREFs of HvpMapEntryGetBlockAddress
 * Callers:
 *     HvpCopyModifiedData
 *     HvpFindNextDirtyBlock
 * Callees:
 *     HvpMapEntryGetBinAddress
 */

unsigned __int64 __fastcall HvpMapEntryGetBlockAddress(__int64 a1, _QWORD *a2, _WORD *a3)
{
  return *a2 + HvpMapEntryGetBinAddress(a1, (__int64)a2, a3);
}
