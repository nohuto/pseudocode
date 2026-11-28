/*
 * XREFs of GetThreadWaitChain @ 0x18017FBA0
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
