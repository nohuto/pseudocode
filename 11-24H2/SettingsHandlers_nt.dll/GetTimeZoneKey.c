/*
 * XREFs of GetTimeZoneKey
 * Callers:
 *     GetCurrentTimeZoneId
 *     GetMUIString
 *     GetTimeZoneInfo
 *     GetTzObservanceInfo
 *     MatchStandardNameEnumProc
 *     SetSystemTimeZone
 *     UtcToTzTime
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTimeZoneKey(HKEY a1, const WCHAR *a2, HKEY *phkResult)
{
  return RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) != 0 ? 0x80040204 : 0;
}
