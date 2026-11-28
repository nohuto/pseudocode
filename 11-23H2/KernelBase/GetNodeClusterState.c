/*
 * XREFs of GetNodeClusterState @ 0x180184730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall GetNodeClusterState(LPCWSTR lpszNodeName, LPDWORD pdwClusterState)
{
  RtlSetLastWin32Error(0x7Fu);
  return 127;
}
