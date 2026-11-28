/*
 * XREFs of GetClusterQuorumResource @ 0x1801571A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetClusterQuorumResource(
        HCLUSTER hCluster,
        LPWSTR lpszResourceName,
        LPDWORD lpcchResourceName,
        LPWSTR lpszDeviceName,
        LPDWORD lpcchDeviceName,
        LPDWORD lpdwMaxQuorumLogSize)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
