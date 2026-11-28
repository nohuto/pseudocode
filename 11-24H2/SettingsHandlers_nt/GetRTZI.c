/*
 * XREFs of GetRTZI @ 0x1802776A8
 * Callers:
 *     GetTimeZoneInfoDetails @ 0x180275050 (GetTimeZoneInfoDetails.c)
 *     GetDstDataForYear @ 0x180276D70 (GetDstDataForYear.c)
 *     GetRTZIForYear @ 0x1802776F0 (GetRTZIForYear.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetRTZI(HKEY a1, const WCHAR *a2, BYTE *lpData)
{
  DWORD cbData; // [rsp+58h] [rbp+20h] BYREF

  cbData = 44;
  return RegQueryValueExW(a1, a2, 0LL, 0LL, lpData, &cbData) != 0 ? 0x80040203 : 0;
}
