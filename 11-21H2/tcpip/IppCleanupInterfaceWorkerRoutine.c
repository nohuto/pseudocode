/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x1C01705A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C009640C (IppNotifyInterfaceChangeToNlClients.c)
 *     PktMonClientComponentUnregister @ 0x1C0099770 (PktMonClientComponentUnregister.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C009C7EC (IppDeferNetworkStateUpdateProcessing.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C01320F0 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppUninitializeIpsServiceChain @ 0x1C018A544 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C018BB64 (IppUninitializeProxyNeighborSet.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // rax
  void (__fastcall *v7)(_QWORD *); // rbp
  void (__fastcall *v8)(char *); // rax
  void *v9; // rbx
  void **v10; // rcx
  void **v11; // rbx
  void *v12; // rbx
  void *v13; // rbx
  void *v14; // rbx
  void *v15; // rbx
  void *v16; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v18; // rcx
  __int64 v19; // r8
  _QWORD *v20; // rdx
  _QWORD v21[2]; // [rsp+40h] [rbp-48h] BYREF
  int v22; // [rsp+50h] [rbp-38h]
  int v23; // [rsp+54h] [rbp-34h]
  __int128 v24; // [rsp+60h] [rbp-28h] BYREF

  v21[1] = 0LL;
  v23 = 0;
  v3 = *((_QWORD *)Context + 15);
  v24 = 0LL;
  v4 = *(_QWORD *)(v3 + 56);
  if ( (byte_1C0219082 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 2),
      **(_DWORD **)Context,
      *(_WORD *)(v4 + 28),
      0,
      0);
  PktMonClientComponentUnregister((__int64 *)Context + 129);
  IppNotifyInterfaceChangeToNlClients((__int64 *)Context, 3);
  if ( *((_OWORD *)Context + 58) != v24 )
  {
    v5 = *((_DWORD *)Context + 14);
    v24 = *((_OWORD *)Context + 58);
    IppDeferNetworkStateUpdateProcessing(&v24, v5, 0LL, 1);
  }
  v6 = *((_QWORD *)Context + 14);
  v22 = 0;
  v7 = (void (__fastcall *)(_QWORD *))*((_QWORD *)Context + 17);
  v21[0] = v6;
  IppUninitializeIpsServiceChain(Context);
  v8 = *(void (__fastcall **)(char *))(v4 + 368);
  if ( v8 )
    v8(Context);
  v9 = (void *)*((_QWORD *)Context + 42);
  RtlCleanupTimerWheel(v9);
  ExFreePoolWithTag(v9, 0);
  *((_QWORD *)Context + 42) = 0LL;
  IppUninitializeProxyNeighborSet(Context + 584);
  if ( !*((_QWORD *)Context + 77) )
    ExFreePoolWithTag(*((PVOID *)Context + 76), 0);
  if ( !*((_QWORD *)Context + 80) )
    ExFreePoolWithTag(*((PVOID *)Context + 79), 0);
  if ( !*((_QWORD *)Context + 83) )
    ExFreePoolWithTag(*((PVOID *)Context + 82), 0);
  if ( !*((_QWORD *)Context + 86) )
    ExFreePoolWithTag(*((PVOID *)Context + 85), 0);
  v10 = (void **)*((_QWORD *)Context + 59);
  if ( v10 != (void **)(Context + 472) )
  {
    do
    {
      v11 = (void **)*v10;
      ExFreePoolWithTag(v10, 0);
      v10 = v11;
    }
    while ( v11 != (void **)(Context + 472) );
  }
  v12 = (void *)*((_QWORD *)Context + 89);
  if ( v12 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 89));
    ExFreePoolWithTag(v12, 0);
  }
  v13 = (void *)*((_QWORD *)Context + 90);
  if ( v13 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 90));
    ExFreePoolWithTag(v13, 0);
  }
  v14 = (void *)*((_QWORD *)Context + 91);
  if ( v14 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 91));
    ExFreePoolWithTag(v14, 0);
  }
  v15 = (void *)*((_QWORD *)Context + 92);
  if ( v15 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 92));
    ExFreePoolWithTag(v15, 0);
  }
  v16 = (void *)*((_QWORD *)Context + 93);
  if ( v16 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 93));
    ExFreePoolWithTag(v16, 0);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 94));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 18));
  NetioShutdownWorkQueue(Context + 248);
  IppDereferenceCompartment(*(PVOID *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v18 = 1LL;
    v19 = MaximumProcessorCount - 1;
    do
    {
      v20 = (_QWORD *)*((_QWORD *)Context + 113);
      if ( v20[v18] == *v20 )
        v20[v18] = 0LL;
      ++v18;
      --v19;
    }
    while ( v19 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 113), 0LL);
  ExFreePoolWithTag(Context, 0);
  v7(v21);
}
