/*
 * XREFs of SetUserGeoID @ 0x180110150
 * Callers:
 *     <none>
 * Callees:
 *     GetGeoInfoFromGeoId @ 0x1800740B0 (GetGeoInfoFromGeoId.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *GeoInfoFromGeoId; // rax

  GeoInfoFromGeoId = GetGeoInfoFromGeoId(GeoId);
  return SetUserGeoNameAndIdHelper(GeoInfoFromGeoId);
}
