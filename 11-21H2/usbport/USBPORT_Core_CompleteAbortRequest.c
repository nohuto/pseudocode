/*
 * XREFs of USBPORT_Core_CompleteAbortRequest @ 0x1C0007D18
 * Callers:
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C000BE10 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_AxQueueAbortRequest @ 0x1C0010F24 (USBPORT_AxQueueAbortRequest.c)
 *     USBPORT_AxCsqCompleteCanceledIrp @ 0x1C00323A0 (USBPORT_AxCsqCompleteCanceledIrp.c)
 * Callees:
 *     USBPORT_DereferenceDeviceHandle @ 0x1C0005700 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_SetUSBDError @ 0x1C0005AC8 (USBPORT_SetUSBDError.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0007700 (USBPORT_Core_FreeIoRequest.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0008F10 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C000FC50 (USBPORT_EtwWriteHcDeviceEndpointData3.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C00104FC (USBPORT_DereferenceEndpoint.c)
 *     USBPORT_ClearMiniDumpData @ 0x1C0033C9C (USBPORT_ClearMiniDumpData.c)
 *     USBPORT_SetMiniDumpData @ 0x1C0035914 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_CompleteAbortRequest(_QWORD *Object, __int64 *BugCheckParameter2, int a3)
{
  ULONG_PTR v3; // r12
  __int64 v5; // rbx
  _IRP *v7; // rbp
  ULONG_PTR v8; // rax
  __int64 v9; // r8
  ULONG_PTR v10; // r15
  __int64 v11; // rdx
  __int64 *v12; // r14
  __int64 v13; // rcx
  struct _KEVENT *v14; // rdx
  struct _KEVENT *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 IoRequestFromObject; // rax
  __int64 v24; // r8
  _QWORD *v25; // r14
  __int64 v26; // rdx
  KIRQL v27; // bl

  v3 = Object[8];
  v5 = a3;
  v7 = 0LL;
  USBPORT_AssertSig(v3);
  USBPORT_AssertSig((ULONG_PTR)BugCheckParameter2);
  v8 = USBPORT_EndpointFromHandle(BugCheckParameter2[15]);
  v9 = Object[8];
  v10 = v8;
  if ( *(_QWORD *)(v9 + 40) )
  {
    v11 = *(_QWORD *)(v9 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
    *(_DWORD *)v11 = 862085475;
    *(_QWORD *)(v11 + 8) = v8;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_QWORD *)(v11 + 24) = BugCheckParameter2;
  }
  USBPORT_AssertSig(v8);
  if ( BugCheckParameter2[10] )
  {
    v18 = Object[8];
    v7 = (_IRP *)BugCheckParameter2[10];
    if ( *(_QWORD *)(v18 + 40) )
    {
      v19 = *(_QWORD *)(v18 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
      *(_DWORD *)v19 = 811753827;
      *(_QWORD *)(v19 + 8) = v5;
      *(_QWORD *)(v19 + 16) = v7;
      *(_QWORD *)(v19 + 24) = BugCheckParameter2;
    }
    v7->IoStatus.Status = v5;
    v7->IoStatus.Information = 0LL;
  }
  v12 = BugCheckParameter2 + 9;
  v13 = BugCheckParameter2[9];
  if ( v13 )
  {
    v20 = Object[8];
    if ( *(_QWORD *)(v20 + 40) )
    {
      v21 = *(_QWORD *)(v20 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v20 + 24)) & *(_DWORD *)(v20 + 32));
      *(_DWORD *)v21 = 828531043;
      *(_QWORD *)(v21 + 8) = v5;
      *(_QWORD *)(v21 + 16) = v7;
      *(_QWORD *)(v21 + 24) = BugCheckParameter2;
      v13 = *v12;
    }
    USBPORT_SetUSBDError(v13, ((int)v5 >> 31) & 0xC0007000);
    USBPORT_EtwWriteHcDeviceEndpointData3(
      Object,
      BugCheckParameter2[11],
      v10,
      &USBPORT_ETW_EVENT_COMPLETE_URB_FUNCTION_ABORT_PIPE,
      0LL,
      v22);
  }
  v14 = (struct _KEVENT *)BugCheckParameter2[11];
  if ( v14 )
    USBPORT_DereferenceDeviceHandle((__int64)Object, v14, *v12, 0x54627255u, 1);
  v15 = (struct _KEVENT *)BugCheckParameter2[12];
  if ( v15 )
  {
    v16 = Object[8];
    if ( *(_QWORD *)(v16 + 40) )
    {
      v17 = *(_QWORD *)(v16 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
      *(_DWORD *)v17 = 845308259;
      *(_QWORD *)(v17 + 8) = 0LL;
      *(_QWORD *)(v17 + 16) = 0LL;
      *(_QWORD *)(v17 + 24) = BugCheckParameter2;
      v15 = (struct _KEVENT *)BugCheckParameter2[12];
    }
    KeSetEvent(v15, 0, 0);
    BugCheckParameter2[12] = 0LL;
  }
  USBPORT_DereferenceEndpoint(Object, BugCheckParameter2[15]);
  if ( v7 )
  {
    IoRequestFromObject = USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v3 + 1040), v7);
    v24 = Object[8];
    v25 = (_QWORD *)IoRequestFromObject;
    if ( *(_QWORD *)(v24 + 40) )
    {
      v26 = *(_QWORD *)(v24 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
      *(_DWORD *)v26 = 878862691;
      *(_QWORD *)(v26 + 8) = 0LL;
      *(_QWORD *)(v26 + 16) = 0LL;
      *(_QWORD *)(v26 + 24) = IoRequestFromObject;
    }
    USBPORT_SetMiniDumpData(Object);
    v27 = KfRaiseIrql(2u);
    IofCompleteRequest(v7, 0);
    KeLowerIrql(v27);
    USBPORT_ClearMiniDumpData(Object);
    USBPORT_Core_FreeIoRequest(v25);
  }
  ExFreePoolWithTag(BugCheckParameter2, 0x70627375u);
}
