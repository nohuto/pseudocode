/*
 * XREFs of GetDWordRegValue @ 0x180274D5C
 * Callers:
 *     CheckDstDisabledSetting @ 0x1802747CC (CheckDstDisabledSetting.c)
 *     GetTimeZoneInfoDetails @ 0x180275050 (GetTimeZoneInfoDetails.c)
 *     GetDstDataForYear @ 0x180276D70 (GetDstDataForYear.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall GetDWordRegValue(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 4;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) == 0;
}
