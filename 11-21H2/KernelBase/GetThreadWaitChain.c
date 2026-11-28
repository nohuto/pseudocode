/*
 * XREFs of GetThreadWaitChain @ 0x180152950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetThreadWaitChain(
        HWCT WctHandle,
        DWORD_PTR Context,
        DWORD Flags,
        DWORD ThreadId,
        LPDWORD NodeCount,
        PWAITCHAIN_NODE_INFO NodeInfoArray,
        LPBOOL IsCycle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
