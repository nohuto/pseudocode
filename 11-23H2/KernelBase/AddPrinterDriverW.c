/*
 * XREFs of AddPrinterDriverW @ 0x1801A9F70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AddPrinterDriverW(LPWSTR pName, DWORD Level, LPBYTE pDriverInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
