/*
 * XREFs of GetClusterResourceState @ 0x180184700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CLUSTER_RESOURCE_STATE __stdcall GetClusterResourceState(
        HRESOURCE hResource,
        LPWSTR lpszNodeName,
        LPDWORD lpcchNodeName,
        LPWSTR lpszGroupName,
        LPDWORD lpcchGroupName)
{
  RtlSetLastWin32Error(0x7Fu);
  return -1;
}
