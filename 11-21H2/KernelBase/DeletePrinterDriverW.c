/*
 * XREFs of DeletePrinterDriverW @ 0x18017C650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DeletePrinterDriverW(LPWSTR pName, LPWSTR pEnvironment, LPWSTR pDriverName)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
