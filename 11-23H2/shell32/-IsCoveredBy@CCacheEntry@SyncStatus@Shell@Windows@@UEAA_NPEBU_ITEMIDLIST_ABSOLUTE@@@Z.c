/*
 * XREFs of ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18069F540
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x180012A20 (ILIsEqual.c)
 *     _ILIsParent @ 0x180057BD0 (_ILIsParent.c)
 */

char __fastcall Windows::Shell::SyncStatus::CCacheEntry::IsCoveredBy(LPCITEMIDLIST *this, const ITEMIDLIST *a2)
{
  char v4; // bl

  v4 = 0;
  if ( ILIsEqual(a2, this[5]) || ILIsParent(a2, (void *)this[5], 0) )
    return 1;
  return v4;
}
