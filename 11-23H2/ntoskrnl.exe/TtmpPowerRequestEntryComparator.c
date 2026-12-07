/*
 * XREFs of TtmpPowerRequestEntryComparator
 * Callers:
 *     TtmpFindPowerRequestEntryById
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall TtmpPowerRequestEntryComparator(__int64 a1, int a2)
{
  return *(_DWORD *)(a1 + 16) == a2;
}
