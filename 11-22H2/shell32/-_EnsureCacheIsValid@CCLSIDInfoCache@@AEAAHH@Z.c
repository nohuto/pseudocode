/*
 * XREFs of ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z @ 0x18039C540
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z @ 0x18039C690 (-_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x180020EF8 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     ?_IsValid@CCLSIDInfoCache@@AEBAHXZ @ 0x18039C7FC (-_IsValid@CCLSIDInfoCache@@AEBAHXZ.c)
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
        CDSA_Base<int>::Destroy(&hdsa);
      hdsa = DSA_Create(40, 64);
      if ( hdsa )
        dword_180826538 = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      else
        v3 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
  }
  return v3;
}
