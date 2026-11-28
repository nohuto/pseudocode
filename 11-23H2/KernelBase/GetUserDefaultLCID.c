/*
 * XREFs of GetUserDefaultLCID @ 0x18006A640
 * Callers:
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLangID @ 0x18006A630 (GetUserDefaultLangID.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180039910 (GetCurrentNlsCache.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  LCID *v3; // rcx
  LCID result; // eax

  v3 = (LCID *)GetCurrentNlsCache(v1, v0, v2)[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( *v3 == 4096 )
    return 3072;
  return result;
}
