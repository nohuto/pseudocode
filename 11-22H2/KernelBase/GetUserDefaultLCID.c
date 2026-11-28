/*
 * XREFs of GetUserDefaultLCID @ 0x18006A750
 * Callers:
 *     GetGeoInfoW @ 0x18003A410 (GetGeoInfoW.c)
 *     Internal_EnumSystemLocales @ 0x18003EDF0 (Internal_EnumSystemLocales.c)
 *     GetUserDefaultLangID @ 0x18006A740 (GetUserDefaultLangID.c)
 * Callees:
 *     sub_180039910 @ 0x180039910 (sub_180039910.c)
 */

LCID __stdcall GetUserDefaultLCID()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  LCID *v3; // rcx
  LCID result; // eax

  v3 = (LCID *)sub_180039910(v1, v0, v2)[2];
  if ( !v3 )
    return GetSystemDefaultLCID();
  result = *v3;
  if ( *v3 == 4096 )
    return 3072;
  return result;
}
