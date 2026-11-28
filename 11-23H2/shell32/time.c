/*
 * XREFs of time @ 0x1806B5C24
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1806B2BF8 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 * Callees:
 *     <none>
 */

time_t __cdecl time(time_t *const Time)
{
  return _time64(0LL);
}
