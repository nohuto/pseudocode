/*
 * XREFs of GetCLSIDExtensionForName @ 0x1802A25C8
 * Callers:
 *     SplitFileNameAndExtension @ 0x1802EA9F8 (SplitFileNameAndExtension.c)
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     PathFindCLSIDExtension @ 0x1802A46CC (PathFindCLSIDExtension.c)
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039BE70 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 */

__int64 __fastcall GetCLSIDExtensionForName(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // edi
  CCLSIDInfoCache *v6; // rcx
  struct _GUID v8; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[36]; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+54h] [rbp-14h]

  v2 = 0;
  v5 = 0;
  if ( a2 || SHRestricted(REST_ALLOWFILECLSIDJUNCTIONS) )
  {
    if ( PathFindCLSIDExtension(a1, &v8) )
    {
      v5 = 1;
      if ( a2 )
      {
        CCLSIDInfoCache::_GetEntry(v6, &v8, (struct CLSID_CACHE_ENTRY *)v9);
        if ( (v10 & 0x1000) == 0 )
          return 1;
        return v2;
      }
    }
  }
  return v5;
}
