/*
 * XREFs of GetTimeZonesRoot @ 0x180275308
 * Callers:
 *     GetCurrentTimeZoneId @ 0x180274AF8 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x180274DA0 (GetMUIString.c)
 *     EnumTimeZones @ 0x180275770 (EnumTimeZones.c)
 *     GetTimeZoneInfo @ 0x18027592C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180275A40 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180275CD8 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18027617C (UtcToTzTime.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZonesRoot(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx

  v1 = tzapi_globals;
  v2 = 0;
  if ( tzapi_globals )
    goto LABEL_5;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Time Zones",
          0,
          0x20019u,
          &tzapi_globals) )
  {
    v1 = tzapi_globals;
LABEL_5:
    *a1 = v1;
    return v2;
  }
  return (unsigned int)-2147220989;
}
