/*
 * XREFs of ?IsItem@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003B0C0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18008E020 (ILIsEqual.c)
 */

bool __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsItem(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  return ILIsEqual(a2, this[5]);
}
