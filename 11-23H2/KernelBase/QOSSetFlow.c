/*
 * XREFs of QOSSetFlow @ 0x18019A650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QOSSetFlow(
        HANDLE QOSHandle,
        QOS_FLOWID FlowId,
        QOS_SET_FLOW Operation,
        ULONG Size,
        PVOID Buffer,
        DWORD Flags,
        LPOVERLAPPED Overlapped)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
