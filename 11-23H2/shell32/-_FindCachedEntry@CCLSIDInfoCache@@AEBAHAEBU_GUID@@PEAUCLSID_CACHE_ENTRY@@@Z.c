/*
 * XREFs of ?_FindCachedEntry@CCLSIDInfoCache@@AEBAHAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039BDD4
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039BE70 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180079F50 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Search@?$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z @ 0x18039BC1C (-Search@-$CDSA_Base@UCLSID_CACHE_ENTRY@@@@QEBAHPEBUCLSID_CACHE_ENTRY@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CCLSIDInfoCache::_FindCachedEntry(
        CCLSIDInfoCache *this,
        const struct _GUID *a2,
        struct CLSID_CACHE_ENTRY *a3,
        __int64 a4)
{
  unsigned int v5; // ebx
  int v6; // eax
  _OWORD *ItemPtr; // rax
  __int64 v9; // [rsp+20h] [rbp-48h]
  _OWORD v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h]

  v10[1] = 0LL;
  v11 = 0LL;
  v5 = 1;
  v10[0] = *a2;
  v6 = CDSA_Base<CLSID_CACHE_ENTRY>::Search(&hdsa, (const struct CLSID_CACHE_ENTRY *)v10, (__int64)a3, a4, v9, 1);
  if ( v6 == -1 )
  {
    return 0;
  }
  else
  {
    ItemPtr = DSA_GetItemPtr(hdsa, v6);
    *(_OWORD *)a3 = *ItemPtr;
    *((_OWORD *)a3 + 1) = ItemPtr[1];
    *((_QWORD *)a3 + 4) = *((_QWORD *)ItemPtr + 4);
  }
  return v5;
}
