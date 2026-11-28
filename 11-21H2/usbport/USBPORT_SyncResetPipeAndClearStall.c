/*
 * XREFs of USBPORT_SyncResetPipeAndClearStall @ 0x1C00399B0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ReferenceEndpoint @ 0x1C0010668 (USBPORT_ReferenceEndpoint.c)
 *     MPf_SetEndpointStatus @ 0x1C0018938 (MPf_SetEndpointStatus.c)
 *     MPf_SetEndpointDataToggle @ 0x1C0026C04 (MPf_SetEndpointDataToggle.c)
 */

__int64 __fastcall USBPORT_SyncResetPipeAndClearStall(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        int *BugCheckParameter2,
        ULONG_PTR a6,
        const GUID *a7)
{
  int *v7; // r14
  ULONG_PTR v10; // rbx
  int v11; // edi
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v14; // edx
  __int64 v15; // rdx
  __int64 v16; // r8
  ULONG_PTR v18; // [rsp+20h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-30h]
  __int64 v20; // [rsp+40h] [rbp-20h]
  __int64 v21; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v23; // [rsp+B0h] [rbp+50h] BYREF

  v23 = a3;
  v22 = a2;
  v7 = *(int **)(a1 + 64);
  v21 = 0LL;
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x4F444648u);
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2, *BugCheckParameter2, 0x48706950u);
  v10 = a6;
  USBPORT_AssertSig(a6, *(_DWORD *)(a6 + 16), 0x50456368u);
  USBPORT_EtwWriteHcDeviceEndpointData3(
    a1,
    a4,
    v10,
    &USBPORT_ETW_EVENT_DISPATCH_URB_FUNCTION_SYNC_RESET_PIPE_AND_CLEAR_STALL,
    a7,
    (__int64)&v22,
    v19,
    (__int64)&v23,
    v20,
    v23,
    40);
  LODWORD(v18) = 1886539845;
  v11 = USBPORT_ReferenceEndpoint(a1, v10, (int)&v21, v23, v18);
  if ( v11 >= 0 )
  {
    if ( *(_DWORD *)(v10 + 444) )
    {
      LODWORD(BugCheckParameter2) = 0;
      _InterlockedOr((volatile signed __int32 *)(v23 + 16), 0x10u);
      MPf_SetEndpointDataToggle((__int64)v7, v10);
      HIDWORD(a6) = *(unsigned __int16 *)(v10 + 426);
      LODWORD(a6) = 258;
      USBPORT_SendCommand(a4, a1, (unsigned __int8 *)&a6, 0LL, 0, 0LL, &BugCheckParameter2);
      v14 = (int)BugCheckParameter2;
    }
    else
    {
      v12 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v12 + 40) )
      {
        v13 = *(_QWORD *)(v12 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
        *(_DWORD *)v13 = 1397052009;
        *(_QWORD *)(v13 + 8) = v10;
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 0LL;
      }
      v14 = 0;
    }
    v11 = USBPORT_SetUSBDError(v23, v14);
    if ( v11 >= 0 )
    {
      if ( (*(_DWORD *)(v23 + 16) & 0x10) != 0 )
        MPf_SetEndpointDataToggle((__int64)v7, v10);
      v15 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_DWORD *)v16 = 1735551350;
        *(_QWORD *)(v16 + 8) = v23;
        *(_QWORD *)(v16 + 16) = v10;
        *(_QWORD *)(v16 + 24) = 0LL;
      }
      *(_DWORD *)(v10 + 32) |= 4u;
      MPf_SetEndpointStatus((__int64)v7, v10);
      v11 = USBPORT_SetUSBDError(v23, 0);
    }
    USBPORT_DereferenceEndpoint(a1, v21);
  }
  return (unsigned int)v11;
}
