/*
 * XREFs of GetGeoInfoEx @ 0x180057570
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x180057AF0 (GetGeoInfoFromRegionName.c)
 *     GetGeoInfoWorker @ 0x18005DB30 (GetGeoInfoWorker.c)
 */

int __cdecl GetGeoInfoEx(PWSTR location, GEOTYPE geoType, PWSTR geoData, int geoDataCount)
{
  __int64 GeoInfoFromRegionName; // rax

  if ( geoDataCount >= 0 && (geoData || geoDataCount <= 0) )
  {
    if ( location )
    {
      GeoInfoFromRegionName = GetGeoInfoFromRegionName();
      if ( GeoInfoFromRegionName )
        return GetGeoInfoWorker(GeoInfoFromRegionName, geoType, geoData, (unsigned int)geoDataCount);
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
