/*
 * XREFs of difftime @ 0x1806B5C10
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z @ 0x1806B2BF8 (-CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl difftime(const time_t Time1, const time_t Time2)
{
  return _o__difftime64(Time1, Time2);
}
