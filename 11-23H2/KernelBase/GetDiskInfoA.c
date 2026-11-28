/*
 * XREFs of GetDiskInfoA @ 0x1801A88B0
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
