/*
 * XREFs of USBPORTBUSIF_AbortAllDevicePipes @ 0x1C0005910
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_NeoValidDeviceHandle @ 0x1C0004D40 (USBPORT_NeoValidDeviceHandle.c)
 *     USBPORT_EndpointFromHandle @ 0x1C00076C8 (USBPORT_EndpointFromHandle.c)
 *     USBPORT_RequestRuntimePMTransitionToActive @ 0x1C0007A60 (USBPORT_RequestRuntimePMTransitionToActive.c)
 *     USBPORT_RequestRuntimePMTransitionToIdle @ 0x1C0007B1C (USBPORT_RequestRuntimePMTransitionToIdle.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_Core_GetEndpointTransferCount @ 0x1C0010060 (USBPORT_Core_GetEndpointTransferCount.c)
 *     USBPORT_Core_SyncAbortEndpoint @ 0x1C0010FF4 (USBPORT_Core_SyncAbortEndpoint.c)
 */

__int64 __fastcall USBPORTBUSIF_AbortAllDevicePipes(ULONG_PTR a1, __int64 a2)
{
  ULONG_PTR v4; // r12
  ULONG_PTR *v5; // rbp
  ULONG_PTR v6; // rdx
  unsigned int v7; // r15d
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *i; // rdi
  ULONG_PTR v11; // rcx
  __int64 v12; // rax
  int v13; // ebx
  ULONG_PTR v14; // rdx
  __int64 v15; // rcx
  int v17; // [rsp+20h] [rbp-38h]

  USBPORT_AssertSig(a1);
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v4);
  v5 = *(ULONG_PTR **)(v4 + 16);
  USBPORT_AssertSig(v5[8]);
  USBPORT_RequestRuntimePMTransitionToActive(*(_QWORD *)(v4 + 16));
  v6 = v5[8];
  v7 = 0;
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1986284364;
    *(_QWORD *)(v8 + 8) = a2;
  }
  KeWaitForSingleObject((PVOID)(v6 + 1576), Executive, 0, 0, 0LL);
  if ( USBPORT_NeoValidDeviceHandle((__int64)v5, a2, v9, 0LL, v17, 0, 0) )
  {
    for ( i = *(_QWORD **)(a2 + 176); i != (_QWORD *)(a2 + 176); i = (_QWORD *)*i )
    {
      USBPORT_AssertSig((ULONG_PTR)(i - 4));
      v11 = *(i - 1);
      if ( v11 != 235802126 )
      {
        v12 = USBPORT_EndpointFromHandle(v11);
        v13 = v12;
        if ( (unsigned int)USBPORT_Core_GetEndpointTransferCount(v5, v12) )
          USBPORT_Core_SyncAbortEndpoint(v5, v13);
      }
    }
  }
  else
  {
    v7 = -1073741811;
  }
  v14 = v5[8];
  if ( *(_QWORD *)(v14 + 40) )
  {
    v15 = *(_QWORD *)(v14 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
    *(_QWORD *)(v15 + 16) = 0LL;
    *(_QWORD *)(v15 + 24) = 0LL;
    *(_DWORD *)v15 = 1986284373;
    *(_QWORD *)(v15 + 8) = a2;
  }
  KeReleaseSemaphore((PRKSEMAPHORE)(v14 + 1576), 16, 1, 0);
  USBPORT_RequestRuntimePMTransitionToIdle(*(_QWORD *)(v4 + 16));
  return v7;
}
