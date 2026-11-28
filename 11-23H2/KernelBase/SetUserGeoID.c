/*
 * XREFs of SetUserGeoID @ 0x180142D90
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x18003A50C (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
