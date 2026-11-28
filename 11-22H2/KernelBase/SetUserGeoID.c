/*
 * XREFs of SetUserGeoID @ 0x18014A4A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003A50C @ 0x18003A50C (sub_18003A50C.c)
 */

BOOL __stdcall SetUserGeoID(GEOID GeoId)
{
  _DWORD *v1; // rax

  v1 = sub_18003A50C(GeoId);
  return sub_18014A548(v1);
}
