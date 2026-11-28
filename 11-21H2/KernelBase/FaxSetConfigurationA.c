/*
 * XREFs of FaxSetConfigurationA @ 0x180162B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FaxSetConfigurationA(HANDLE FaxHandle, const FAX_CONFIGURATIONA *FaxConfig)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
