/*
 * XREFs of QOSRemoveSocketFromFlow @ 0x18016CEB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QOSRemoveSocketFromFlow(HANDLE QOSHandle, SOCKET Socket, QOS_FLOWID FlowId, DWORD Flags)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
