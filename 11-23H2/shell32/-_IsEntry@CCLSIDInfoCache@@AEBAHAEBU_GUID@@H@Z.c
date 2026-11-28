/*
 * XREFs of ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x18039BF84
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039BE70 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

__int64 __fastcall CCLSIDInfoCache::_IsEntry(CCLSIDInfoCache *this, const struct _GUID *a2, int a3)
{
  struct _DSA *v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  const GUID *ItemPtr; // rax

  v3 = hdsa;
  v4 = 0;
  if ( hdsa )
  {
    v6 = *(_DWORD *)hdsa;
  }
  else
  {
    v6 = 0;
    v3 = 0LL;
  }
  if ( a3 < v6 )
  {
    ItemPtr = (const GUID *)DSA_GetItemPtr(v3, a3);
    LOBYTE(v4) = IsEqualGUID(ItemPtr, a2) != 0;
  }
  return v4;
}
