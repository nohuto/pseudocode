/*
 * XREFs of ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x1803258B0
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x180325A04 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_Create @ 0x1800863F4 (DSA_Create.c)
 *     ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x180325B74 (-_IsValid@CCLSIDInfoCache@@AEBAHXZ.c)
 */

__int64 __fastcall CCLSIDInfoCache::_EnsureCacheIsValid(CCLSIDInfoCache *this, int a2)
{
  unsigned int v3; // ebx
  CCLSIDInfoCache *v4; // rcx

  v3 = 1;
  if ( !(unsigned int)CCLSIDInfoCache::_IsValid(this) )
  {
    if ( !a2 )
      AcquireSRWLockExclusive(&g_clsidInfoCache);
    if ( !(unsigned int)CCLSIDInfoCache::_IsValid(v4) )
    {
      if ( hdsa )
        CDSA_Base<HWND__ *>::Destroy(&hdsa);
      hdsa = DSA_Create(40, 64);
      if ( hdsa )
        dword_1807574A8 = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      else
        v3 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
  }
  return v3;
}
