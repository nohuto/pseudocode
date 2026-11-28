/*
 * XREFs of ?_CacheNotExpired@CTimeZoneInformationCache@@AEAAHXZ @ 0x1803F574C
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1803F54CC (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTimeZoneInformationCache::_CacheNotExpired(CTimeZoneInformationCache *this)
{
  return GetTickCount() - *((_DWORD *)this + 770) < 0x3E8;
}
