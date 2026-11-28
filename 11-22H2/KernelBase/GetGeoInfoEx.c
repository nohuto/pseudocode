/*
 * XREFs of GetGeoInfoEx @ 0x18014A420
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001F2F4 @ 0x18001F2F4 (sub_18001F2F4.c)
 *     sub_18003A560 @ 0x18003A560 (sub_18003A560.c)
 */

int __cdecl GetGeoInfoEx(PWSTR location, GEOTYPE geoType, PWSTR geoData, int geoDataCount)
{
  _DWORD *v7; // rax

  if ( geoDataCount >= 0 && (geoData || geoDataCount <= 0) )
  {
    if ( location )
    {
      v7 = (_DWORD *)sub_18001F2F4((__int64)location);
      if ( v7 )
        return sub_18003A560(v7, geoType, geoData, geoDataCount);
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
