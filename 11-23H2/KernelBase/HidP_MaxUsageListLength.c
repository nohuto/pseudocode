/*
 * XREFs of HidP_MaxUsageListLength @ 0x180192D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

ULONG __stdcall HidP_MaxUsageListLength(
        HIDP_REPORT_TYPE ReportType,
        USAGE UsagePage,
        PHIDP_PREPARSED_DATA PreparsedData)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
