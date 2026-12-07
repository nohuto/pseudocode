/*
 * XREFs of ?_IsEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@H@Z
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z
 * Callees:
 *     DSA_GetItemPtr
 *     IsEqualGUID
 */

__int64 __fastcall CCLSIDInfoCache::_IsEntry(CCLSIDInfoCache *this, struct _GUID *a2, int a3)
{
  struct _DSA *v3; // rcx
  unsigned int v4; // ebx
  int v6; // eax
  _QWORD *ItemPtr; // rax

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
    ItemPtr = DSA_GetItemPtr(v3, a3);
    LOBYTE(v4) = IsEqualGUID(ItemPtr, a2);
  }
  return v4;
}
