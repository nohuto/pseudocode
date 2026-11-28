/*
 * XREFs of GetDiskInfoA @ 0x18017AE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetDiskInfoA(PCSTR pszPath, PDWORD pdwClusterSize, PDWORDLONG pdlAvail, PDWORDLONG pdlTotal)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
