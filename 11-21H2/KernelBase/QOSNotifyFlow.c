/*
 * XREFs of QOSNotifyFlow @ 0x18016CE50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QOSNotifyFlow(
        HANDLE QOSHandle,
        QOS_FLOWID FlowId,
        QOS_NOTIFY_FLOW Operation,
        PULONG Size,
        PVOID Buffer,
        DWORD Flags,
        LPOVERLAPPED Overlapped)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
