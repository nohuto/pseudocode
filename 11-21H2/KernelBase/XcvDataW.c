/*
 * XREFs of XcvDataW @ 0x18017CCB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall XcvDataW(
        HANDLE hXcv,
        PCWSTR pszDataName,
        PBYTE pInputData,
        DWORD cbInputData,
        PBYTE pOutputData,
        DWORD cbOutputData,
        PDWORD pcbOutputNeeded,
        PDWORD pdwStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
