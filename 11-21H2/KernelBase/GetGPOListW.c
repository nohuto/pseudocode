/*
 * XREFs of GetGPOListW @ 0x1801786D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetGPOListW(
        HANDLE hToken,
        LPCWSTR lpName,
        LPCWSTR lpHostName,
        LPCWSTR lpComputerName,
        DWORD dwFlags,
        PGROUP_POLICY_OBJECTW *pGPOList)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
