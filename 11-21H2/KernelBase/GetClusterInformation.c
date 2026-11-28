/*
 * XREFs of GetClusterInformation @ 0x180157110
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetClusterInformation(
        HCLUSTER hCluster,
        LPWSTR lpszClusterName,
        LPDWORD lpcchClusterName,
        LPCLUSTERVERSIONINFO lpClusterInfo)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
