/*
 * XREFs of ?_IsValid@CCLSIDInfoCache@@AEBAHXZ
 * Callers:
 *     ?_EnsureCacheIsValid@CCLSIDInfoCache@@AEAAHH@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CCLSIDInfoCache::_IsValid(CCLSIDInfoCache *this)
{
  return SHGlobalCounterGetValue(GLOBALCOUNTER_SYSTEMPIDLCHANGE) == dword_180826538;
}
