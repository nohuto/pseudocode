/*
 * XREFs of ?SetUniqueNameIndex@CFSTransferCache@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransferCache::SetUniqueNameIndex(CFSTransferCache *this, int a2)
{
  *((_DWORD *)this + 30) = a2;
  return 0LL;
}
