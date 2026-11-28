/*
 * XREFs of SetUserGeoName @ 0x180110170
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x180036E68 (GetGeoInfoFromRegionName.c)
 *     CompareStringOrdinal @ 0x1800377A0 (CompareStringOrdinal.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     GetUserDefaultGeoName @ 0x180110060 (GetUserDefaultGeoName.c)
 *     SetUserGeoNameAndIdHelper @ 0x1801101F8 (SetUserGeoNameAndIdHelper.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rbx
  int UserDefaultGeoName; // eax
  WCHAR geoNamea; // [rsp+30h] [rbp-18h] BYREF

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName(geoName);
  UserDefaultGeoName = GetUserDefaultGeoName(&geoNamea, 4);
  if ( UserDefaultGeoName && CompareStringOrdinal(geoName, -1, &geoNamea, UserDefaultGeoName, 1) == 2 )
    return 1;
  else
    return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
