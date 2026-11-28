/*
 * XREFs of ResUtilGetCoreClusterResources @ 0x18019A780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall ResUtilGetCoreClusterResources(
        HCLUSTER hCluster,
        HRESOURCE *phClusterNameResource,
        HRESOURCE *phClusterIPAddressResource,
        HRESOURCE *phClusterQuorumResource)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
