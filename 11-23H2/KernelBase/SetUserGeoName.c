/*
 * XREFs of SetUserGeoName @ 0x180142DB0
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromRegionName @ 0x18001F2F4 (GetGeoInfoFromRegionName.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     GetUserDefaultGeoName @ 0x180089C80 (GetUserDefaultGeoName.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     SetUserGeoNameAndIdHelper @ 0x180142E38 (SetUserGeoNameAndIdHelper.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *GeoInfoFromRegionName; // rbx
  int UserDefaultGeoName; // eax
  WCHAR geoNamea; // [rsp+30h] [rbp-18h] BYREF

  GeoInfoFromRegionName = (void *)GetGeoInfoFromRegionName((__int64)geoName);
  UserDefaultGeoName = GetUserDefaultGeoName(&geoNamea, 4);
  if ( UserDefaultGeoName && CompareStringOrdinal(geoName, -1, &geoNamea, UserDefaultGeoName, 1) == 2 )
    return 1;
  else
    return SetUserGeoNameAndIdHelper(GeoInfoFromRegionName);
}
