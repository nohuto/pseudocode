/*
 * XREFs of USBPORT_AbortPipe @ 0x1C0038290
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0010668 (USBPORT_ReferenceEndpoint.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0010F24 (USBPORT_AxQueueAbortRequest.c)
 */

__int64 __fastcall USBPORT_AbortPipe(
        _QWORD *Object,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  __int64 v7; // rdx
  ULONG_PTR v10; // rsi
  __int64 v11; // rcx
  int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // rcx
  ULONG_PTR v16; // [rsp+20h] [rbp-40h]
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+40h] [rbp-20h]
  __int64 v19; // [rsp+90h] [rbp+30h] BYREF
  PIRP Irp; // [rsp+98h] [rbp+38h] BYREF
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF

  v21 = a3;
  Irp = a2;
  v7 = Object[8];
  v19 = 0LL;
  v10 = a6;
  if ( *(_QWORD *)(v7 + 40) )
  {
    v11 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_DWORD *)v11 = 1045451329;
    *(_QWORD *)(v11 + 8) = v10;
    *(_QWORD *)(v11 + 16) = Irp;
    *(_QWORD *)(v11 + 24) = v21;
  }
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  USBPORT_AssertSig(v10, *(_DWORD *)(v10 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    (__int64)Object,
    a4,
    v10,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_ABORT_PIPE,
    a7,
    (__int64)&Irp,
    v17,
    (__int64)&v21,
    v18,
    v21,
    40);
  LODWORD(v16) = 1885425733;
  v12 = USBPORT_ReferenceEndpoint((__int64)Object, v10, (int)&v19, v21, v16);
  if ( v12 >= 0 )
  {
    if ( USBPORT_AxQueueAbortRequest(Object, v10, a4, v21, Irp, 0LL) )
      v12 = 259;
    USBPORT_DereferenceEndpoint((__int64)Object, v19);
  }
  v13 = Object[8];
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1011896897;
    *(_QWORD *)(v14 + 8) = v10;
    *(_QWORD *)(v14 + 16) = Irp;
    *(_QWORD *)(v14 + 24) = v12;
  }
  return (unsigned int)v12;
}
