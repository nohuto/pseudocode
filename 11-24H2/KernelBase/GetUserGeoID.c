/*
 * XREFs of GetUserGeoID @ 0x1800576F0
 * Callers:
 *     <none>
 * Callees:
 *     GetUserDefaultGeoInfo @ 0x180057760 (GetUserDefaultGeoInfo.c)
 *     OpenRegKey @ 0x18005C0E0 (OpenRegKey.c)
 *     QueryRegValue @ 0x1800B6130 (QueryRegValue.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

GEOID __stdcall GetUserGeoID(GEOCLASS GeoClass)
{
  GEOID *UserDefaultGeoInfo; // rax
  GEOID v2; // ebx
  HANDLE Handle; // [rsp+30h] [rbp-248h] BYREF
  char *v5; // [rsp+38h] [rbp-240h]
  char v6; // [rsp+40h] [rbp-238h] BYREF

  if ( GeoClass == 16 )
  {
    UserDefaultGeoInfo = (GEOID *)GetUserDefaultGeoInfo();
    if ( UserDefaultGeoInfo )
    {
      v2 = 39070;
      if ( *UserDefaultGeoInfo )
        return *UserDefaultGeoInfo;
      return v2;
    }
    return 39070;
  }
  else
  {
    if ( GeoClass == 14 )
    {
      Handle = 0LL;
      v2 = 39070;
      if ( (int)OpenRegKey(&Handle, 1) >= 0 )
      {
        v5 = &v6;
        if ( (int)QueryRegValue(Handle, 1, 0LL) >= 0 && *((_DWORD *)v5 + 3) > 2u )
          v2 = _wtol((const wchar_t *)&v5[*((unsigned int *)v5 + 2)]);
      }
      if ( Handle )
        NtClose(Handle);
      return v2;
    }
    return -1;
  }
}
