/*
 * XREFs of AddPrinterDriverW @ 0x18017C4D0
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
