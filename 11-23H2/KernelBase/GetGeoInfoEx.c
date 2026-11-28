/*
 * XREFs of GetGeoInfoEx @ 0x180142D10
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x18001F2F4 (GetGeoInfoFromRegionName.c)
 *     GetGeoInfoWorker @ 0x18003A560 (GetGeoInfoWorker.c)
 */

int __cdecl GetGeoInfoEx(PWSTR location, GEOTYPE geoType, PWSTR geoData, int geoDataCount)
{
  _DWORD *GeoInfoFromRegionName; // rax

  if ( geoDataCount >= 0 && (geoData || geoDataCount <= 0) )
  {
    if ( location )
    {
      GeoInfoFromRegionName = (_DWORD *)GetGeoInfoFromRegionName((__int64)location);
      if ( GeoInfoFromRegionName )
        return GetGeoInfoWorker(GeoInfoFromRegionName, geoType, geoData, geoDataCount);
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
