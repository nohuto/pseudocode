/*
 * XREFs of ?MarkForDelete@CFSItemResources@@UEAAJXZ @ 0x1800F6890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSItemResources::MarkForDelete(CFSItemResources *this)
{
  *((_DWORD *)this + 27) = 1;
  return 0LL;
}
