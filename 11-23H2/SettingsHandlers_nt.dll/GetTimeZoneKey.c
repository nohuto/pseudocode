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
  unsigned int v3; // ebx

  v3 = -2147220988;
  if ( !RegOpenKeyExW(a1, a2, 0, 0x20019u, phkResult) )
  {
    return 0;
  }
  return v3;
}
