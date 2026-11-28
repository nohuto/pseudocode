/*
 * XREFs of SetServiceBits @ 0x180180E90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetServiceBits(
        SERVICE_STATUS_HANDLE hServiceStatus,
        DWORD dwServiceBits,
        BOOL bSetBitsOn,
        BOOL bUpdateImmediately)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
