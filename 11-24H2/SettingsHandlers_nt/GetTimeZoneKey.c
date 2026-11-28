/*
 * XREFs of GetTimeZoneKey @ 0x1802752D0
 * Callers:
 *     GetCurrentTimeZoneId @ 0x180274AF8 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x180274DA0 (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x18027592C (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x180275A40 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x180275CD8 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x18027617C (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x180277A60 (MatchStandardNameEnumProc.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  return RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) != 0 ? 0x80040204 : 0;
}
