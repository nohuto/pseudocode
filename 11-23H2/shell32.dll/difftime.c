/*
 * XREFs of difftime
 * Callers:
 *     ?CanShowBanner@BannerSettings@Banners@FileExplorer@Windows@Microsoft@@QEAA_NW4ScenarioType@2345@PEBG1@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
double __cdecl difftime(const time_t Time1, const time_t Time2)
{
  double result; // xmm0_8

  _o__difftime64(Time1, Time2);
  return result;
}
