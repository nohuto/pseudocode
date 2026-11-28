/*
 * XREFs of QOSAddSocketToFlow @ 0x18016CD90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QOSAddSocketToFlow(
        HANDLE QOSHandle,
        SOCKET Socket,
        PSOCKADDR DestAddr,
        QOS_TRAFFIC_TYPE TrafficType,
        DWORD Flags,
        PQOS_FLOWID FlowId)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
