/*
 * XREFs of ?IsAPOClsidRegistered@@YA_NPEAUHKEY__@@PEBG@Z
 * Callers:
 *     ?GetFxClsidsFromPropertyStore@@YAJPEAUIPropertyStore@@U_tagpropertykey@@1PEBGPEAIPEAPEAU_GUID@@@Z
 *     ?IsAPOClsidRegistered@@YA_NPEAUHKEY__@@U_GUID@@@Z
 * Callees:
 *     ?GetApoRegKeyPath@@YAJPEAGIPEBG@Z
 *     __security_check_cookie
 */

char __fastcall IsAPOClsidRegistered(HKEY hKey, const unsigned __int16 *a2)
{
  HKEY hKeya; // [rsp+30h] [rbp-C8h] BYREF
  WCHAR SubKey[80]; // [rsp+40h] [rbp-B8h] BYREF

  if ( (int)GetApoRegKeyPath(SubKey, (__int64)a2, a2) < 0 || RegOpenKeyExW(hKey, SubKey, 0, 0x20019u, &hKeya) )
  {
    return 0;
  }
  RegCloseKey(hKeya);
  return 1;
}
