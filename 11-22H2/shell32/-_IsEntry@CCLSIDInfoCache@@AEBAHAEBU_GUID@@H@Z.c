/*
 * XREFs of ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z @ 0x18039C7A4
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039C690 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     DSA_GetItemPtr @ 0x180097AB0 (DSA_GetItemPtr.c)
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
