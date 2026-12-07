/*
 * XREFs of ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z
 * Callers:
 *     ?_GetEntry@CCLSIDInfoCache@@AEAAXAEBU_GUID@@PEAUCLSID_CACHE_ENTRY@@@Z
 * Callees:
 *     ?_IsValid@CCLSIDInfoCache@@AEBAHXZ
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     DSA_Create
 */

__int64 __fastcall CCLSIDInfoCache::_EnsureCacheIsValid(CCLSIDInfoCache *this, int a2)
{
  unsigned int v3; // ebx
  CCLSIDInfoCache *v4; // rcx

  v3 = 1;
  if ( !CCLSIDInfoCache::_IsValid(this) )
  {
    if ( !a2 )
    {
      AcquireSRWLockExclusive(&g_clsidInfoCache);
    }
    if ( !CCLSIDInfoCache::_IsValid(v4) )
    {
      if ( hdsa )
      {
        CDSA_Base<int>::Destroy(&hdsa);
      }
      hdsa = DSA_Create(40, 64);
      if ( hdsa )
      {
        dword_180826538 = SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE);
      }
      else
      {
        v3 = 0;
      }
    }
    if ( !a2 )
    {
      ReleaseSRWLockExclusive(&g_clsidInfoCache);
    }
  }
  return v3;
}
