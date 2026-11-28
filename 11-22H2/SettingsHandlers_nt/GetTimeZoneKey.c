/*
 * XREFs of GetTimeZoneKey @ 0x180222990
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1802221EC (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x18022248C (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x180222FB0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1802230B4 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180223318 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x180223760 (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x180225010 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  unsigned int v3; // ebx

  v3 = -2147220988;
  if ( !RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) )
    return 0;
  return v3;
}
