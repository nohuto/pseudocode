/*
 * XREFs of USBPORT_QueryWmiDataBlock @ 0x1C002D190
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_GetControllerNodeInfo @ 0x1C002CE58 (USBPORT_GetControllerNodeInfo.c)
 *     USBPORT_GetControllerPerformanceInfo @ 0x1C002CF8C (USBPORT_GetControllerPerformanceInfo.c)
 */

NTSTATUS __fastcall USBPORT_QueryWmiDataBlock(
        PDEVICE_OBJECT DeviceObject,
        PIRP Irp,
        int a3,
        __int64 a4,
        int a5,
        int a6,
        unsigned int a7,
        _DWORD *a8)
{
  int v10; // r8d
  NTSTATUS ControllerPerformanceInfo; // eax
  ULONG BufferUsed; // [rsp+50h] [rbp+18h] BYREF

  BufferUsed = 0;
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 == 1 )
      ControllerPerformanceInfo = USBPORT_GetControllerPerformanceInfo((__int64)DeviceObject, a8, a7, &BufferUsed);
    else
      ControllerPerformanceInfo = -1073741163;
  }
  else
  {
    ControllerPerformanceInfo = USBPORT_GetControllerNodeInfo((__int64)DeviceObject, a8, a7, &BufferUsed);
  }
  return WmiCompleteRequest(DeviceObject, Irp, ControllerPerformanceInfo, BufferUsed, 0);
}
