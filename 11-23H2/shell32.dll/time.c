/*
 * XREFs of time
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z
 * Callees:
 *     <none>
 */

time_t __cdecl time(time_t *const Time)
{
  return _time64(0LL);
}
