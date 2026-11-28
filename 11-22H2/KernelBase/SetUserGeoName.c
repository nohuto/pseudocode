/*
 * XREFs of SetUserGeoName @ 0x18014A4C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001F2F4 @ 0x18001F2F4 (sub_18001F2F4.c)
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 *     GetUserDefaultGeoName @ 0x180089D90 (GetUserDefaultGeoName.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18014A548 @ 0x18014A548 (sub_18014A548.c)
 */

BOOL __cdecl SetUserGeoName(PWSTR geoName)
{
  void *v2; // rbx
  int UserDefaultGeoName; // eax
  WCHAR geoNamea; // [rsp+30h] [rbp-18h] BYREF

  v2 = (void *)sub_18001F2F4((__int64)geoName);
  UserDefaultGeoName = GetUserDefaultGeoName(&geoNamea, 4);
  if ( UserDefaultGeoName && CompareStringOrdinal(geoName, -1, &geoNamea, UserDefaultGeoName, 1) == 2 )
    return 1;
  else
    return sub_18014A548(v2);
}
