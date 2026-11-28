/*
 * XREFs of IppCleanupInterfaceWorkerRoutine @ 0x1C017EAC0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     IppNotifyInterfaceChangeToNlClients @ 0x1C008E0B8 (IppNotifyInterfaceChangeToNlClients.c)
 *     PktMonClientComponentUnregister @ 0x1C0090F08 (PktMonClientComponentUnregister.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0094C08 (IppDeferNetworkStateUpdateProcessing.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0qqqqq_EtwWriteTransfer @ 0x1C0144694 (McTemplateK0qqqqq_EtwWriteTransfer.c)
 *     IppUninitializeIpsServiceChain @ 0x1C0198624 (IppUninitializeIpsServiceChain.c)
 *     IppUninitializeProxyNeighborSet @ 0x1C0199C2C (IppUninitializeProxyNeighborSet.c)
 */

void __fastcall IppCleanupInterfaceWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rax
  void (__fastcall *v8)(_QWORD *); // rbp
  void (__fastcall *v9)(char *); // rax
  void *v10; // rbx
  void **v11; // rcx
  void **v12; // rbx
  void *v13; // rbx
  void *v14; // rbx
  void *v15; // rbx
  void *v16; // rbx
  void *v17; // rbx
  void *v18; // rbx
  ULONG MaximumProcessorCount; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  _QWORD *v22; // rdx
  _QWORD v23[2]; // [rsp+40h] [rbp-48h] BYREF
  int v24; // [rsp+50h] [rbp-38h]
  int v25; // [rsp+54h] [rbp-34h]
  __int128 v26; // [rsp+60h] [rbp-28h] BYREF

  v23[1] = 0LL;
  v25 = 0;
  v3 = *((_QWORD *)Context + 15);
  v26 = 0LL;
  v4 = *(_QWORD *)(v3 + 56);
  if ( (byte_1C0222702 & 4) != 0 )
    McTemplateK0qqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &IP_INTERFACE_CLEANUP,
      &MICROSOFT_TCPIP_PROVIDER,
      *((_DWORD *)Context + 2),
      **(_DWORD **)Context,
      *(_WORD *)(v4 + 28),
      0,
      0);
  PktMonClientComponentUnregister((_QWORD *)Context + 130);
  IppNotifyInterfaceChangeToNlClients((__int64 *)Context, 3);
  v5 = *((_QWORD *)Context + 117) - v26;
  if ( !v5 )
    v5 = *((_QWORD *)Context + 118) - *((_QWORD *)&v26 + 1);
  if ( v5 )
  {
    v6 = *((_DWORD *)Context + 14);
    v26 = *(_OWORD *)(Context + 936);
    IppDeferNetworkStateUpdateProcessing(&v26, v6, 0LL, 1);
  }
  v7 = *((_QWORD *)Context + 14);
  v24 = 0;
  v8 = (void (__fastcall *)(_QWORD *))*((_QWORD *)Context + 17);
  v23[0] = v7;
  IppUninitializeIpsServiceChain(Context);
  v9 = *(void (__fastcall **)(char *))(v4 + 368);
  if ( v9 )
    v9(Context);
  v10 = (void *)*((_QWORD *)Context + 42);
  RtlCleanupTimerWheel(v10);
  ExFreePoolWithTag(v10, 0);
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
  v11 = (void **)*((_QWORD *)Context + 59);
  if ( v11 != (void **)(Context + 472) )
  {
    do
    {
      v12 = (void **)*v11;
      ExFreePoolWithTag(v11, 0);
      v11 = v12;
    }
    while ( v12 != (void **)(Context + 472) );
  }
  v13 = (void *)*((_QWORD *)Context + 89);
  if ( v13 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 89));
    ExFreePoolWithTag(v13, 0);
  }
  v14 = (void *)*((_QWORD *)Context + 90);
  if ( v14 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 90));
    ExFreePoolWithTag(v14, 0);
  }
  v15 = (void *)*((_QWORD *)Context + 91);
  if ( v15 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 91));
    ExFreePoolWithTag(v15, 0);
  }
  v16 = (void *)*((_QWORD *)Context + 92);
  if ( v16 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 92));
    ExFreePoolWithTag(v16, 0);
  }
  v17 = (void *)*((_QWORD *)Context + 93);
  if ( v17 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 93));
    ExFreePoolWithTag(v17, 0);
  }
  v18 = (void *)*((_QWORD *)Context + 94);
  if ( v18 )
  {
    RtlCleanupTimerWheel(*((_QWORD *)Context + 94));
    ExFreePoolWithTag(v18, 0);
  }
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 95));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 18));
  NetioShutdownWorkQueue(Context + 248);
  IppDereferenceCompartment(*(PVOID *)Context);
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 1 )
  {
    v20 = 1LL;
    v21 = MaximumProcessorCount - 1;
    do
    {
      v22 = (_QWORD *)*((_QWORD *)Context + 114);
      if ( v22[v20] == *v22 )
        v22[v20] = 0LL;
      ++v20;
      --v21;
    }
    while ( v21 );
  }
  NetioFreeOpaquePerProcessorContext(*((_QWORD *)Context + 114), 0LL);
  ExFreePoolWithTag(Context, 0);
  v8(v23);
}
