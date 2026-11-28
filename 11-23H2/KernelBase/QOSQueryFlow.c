/*
 * XREFs of QOSQueryFlow @ 0x18019A5F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QOSQueryFlow(
        HANDLE QOSHandle,
        QOS_FLOWID FlowId,
        QOS_QUERY_FLOW Operation,
        PULONG Size,
        PVOID Buffer,
        DWORD Flags,
        LPOVERLAPPED Overlapped)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
