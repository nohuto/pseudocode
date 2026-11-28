/*
 * XREFs of OpenClusterResourceEx @ 0x180184850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESOURCE __stdcall OpenClusterResourceEx(
        HCLUSTER hCluster,
        LPCWSTR lpszResourceName,
        DWORD dwDesiredAccess,
        DWORD *lpdwGrantedAccess)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0LL;
}
