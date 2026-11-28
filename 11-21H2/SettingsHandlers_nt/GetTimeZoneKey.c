/*
 * XREFs of GetTimeZoneKey @ 0x1801F2BD0
 * Callers:
 *     GetCurrentTimeZoneId @ 0x1801F23E4 (GetCurrentTimeZoneId.c)
 *     GetMUIString @ 0x1801F26CC (GetMUIString.c)
 *     GetTimeZoneInfo @ 0x1801F30B0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F31D0 (GetTzObservanceInfo.c)
 *     SetSystemTimeZone @ 0x1801F34E8 (SetSystemTimeZone.c)
 *     UtcToTzTime @ 0x1801F3928 (UtcToTzTime.c)
 *     MatchStandardNameEnumProc @ 0x1801F51D0 (MatchStandardNameEnumProc.c)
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
