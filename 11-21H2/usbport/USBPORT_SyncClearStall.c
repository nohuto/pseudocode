/*
 * XREFs of USBPORT_SyncClearStall @ 0x1C0039750
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 */

__int64 __fastcall USBPORT_SyncClearStall(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v9; // rbx
  __int64 v11; // [rsp+30h] [rbp-40h]
  __int64 v12; // [rsp+40h] [rbp-30h]
  int v13[4]; // [rsp+60h] [rbp-10h] BYREF
  __int64 v14; // [rsp+98h] [rbp+28h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF

  v15 = a3;
  v14 = a2;
  v13[0] = 0;
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v9 = a6;
  USBPORT_AssertSig(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v9,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SYNC_CLEAR_STALL,
    a7,
    (__int64)&v14,
    v11,
    (__int64)&v15,
    v12,
    v15,
    40);
  HIDWORD(BugCheckParameter2) = *(unsigned __int16 *)(v9 + 426);
  LODWORD(BugCheckParameter2) = 258;
  USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&BugCheckParameter2, 0LL, 0, 0LL, v13);
  return USBPORT_SetUSBDError(v15, v13[0]);
}
