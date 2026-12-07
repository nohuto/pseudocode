/*
 * XREFs of HUBMISC_ConvertUsbDeviceIdsToString
 * Callers:
 *     HUBFDO_QueryHubErrataFlags
 *     HUBMISC_QueryAndCacheRegistryValuesForDevice
 *     HUBREG_AssignUsbflagsValueForDevice
 * Callees:
 *     RtlStringCchPrintfA
 */

NTSTATUS __fastcall HUBMISC_ConvertUsbDeviceIdsToString(unsigned __int16 *a1, char *a2, char *a3, char *a4)
{
  RtlStringCchPrintfA(a2, 5uLL, "%04X", a1[4]);
  RtlStringCchPrintfA(a3, 5uLL, "%04X", a1[5]);
  return RtlStringCchPrintfA(a4, 5uLL, "%04X", a1[6]);
}
