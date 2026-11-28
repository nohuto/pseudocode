/*
 * XREFs of FaxSetConfigurationW @ 0x180162BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetConfigurationW(HANDLE FaxHandle, const FAX_CONFIGURATIONW *FaxConfig)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
