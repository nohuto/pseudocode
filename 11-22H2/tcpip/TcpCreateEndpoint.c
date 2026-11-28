/*
 * XREFs of TcpCreateEndpoint @ 0x1C006CEB4
 * Callers:
 *     TcpTlProviderEndpointCalloutRoutine @ 0x1C006CCD0 (TcpTlProviderEndpointCalloutRoutine.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0048AF8 (IppDereferenceCompartment.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006CD30 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C006DA34 (InetGetProcessTag.c)
 *     TcpInitializeOptions @ 0x1C006DCCC (TcpInitializeOptions.c)
 *     _InetDereferenceAf @ 0x1C0086FC0 (_InetDereferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C00A30D4 (TcpCloseEndpoint.c)
 *     InetGetClientProcess @ 0x1C00C0B90 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage @ 0x1C00D2704 (Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C013BE58 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C0146A90 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C014F3E8 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        PEPROCESS Process,
        PVOID Object,
        __int64 a9)
{
  struct _KPROCESS *ClientProcess; // r12
  __int64 v11; // rdi
  KIRQL v12; // bl
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // r9d
  char *v18; // rbx
  __int64 v19; // rcx
  char *v20; // rdi
  __int64 v21; // rcx
  PEPROCESS v22; // rax
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v25; // esi
  __int64 v26; // rax
  _QWORD *v27; // r14
  __int64 v28; // rax
  __int64 (__fastcall *v29)(__int64); // rax
  __int64 v30; // r13
  int v31; // r15d
  _QWORD **v32; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v34; // rbx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // r8
  signed __int32 v39; // eax
  __int64 v40; // rcx
  KIRQL NewIrql; // [rsp+50h] [rbp-99h]
  __int64 v42; // [rsp+58h] [rbp-91h]
  _QWORD *v43; // [rsp+60h] [rbp-89h] BYREF
  volatile signed __int32 *v44; // [rsp+68h] [rbp-81h]
  int v45; // [rsp+70h] [rbp-79h]
  int v46; // [rsp+74h] [rbp-75h]
  __int64 v47; // [rsp+80h] [rbp-69h]
  __int64 v48; // [rsp+88h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+90h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v50; // [rsp+A8h] [rbp-41h] BYREF
  char *v51; // [rsp+C0h] [rbp-29h] BYREF
  __int64 v52; // [rsp+C8h] [rbp-21h]
  _QWORD v53[2]; // [rsp+D0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v11 = a4;
  v48 = a3;
  v47 = a2;
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement(dword_1C02211D8);
  if ( !KeTestSpinLock(&qword_1C02211D0) )
  {
    _InterlockedDecrement(dword_1C02211D8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C02211D0, &LockHandle);
    _InterlockedIncrement(dword_1C02211D8);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = *((_QWORD *)&TcpInetTransport + v11 + 59);
  v42 = v13;
  if ( v13 )
  {
    v14 = *(_QWORD *)(v13 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v14
                                      + (unsigned int)(*(_DWORD *)(v14 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v14 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C02211D8);
  KeLowerIrql(v12);
  if ( !v13 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v15);
    if ( dword_1C021A774 )
    {
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        PsGetProcessId(ClientProcess);
        v52 = 0LL;
        v51 = 0LL;
        PsGetProcessStartKey(ClientProcess);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v51,
          v16);
      }
    }
    return 3221266451LL;
  }
  v18 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v18[176] )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)(v18 + 64));
  v20 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v18 + 64));
  if ( !v20 )
  {
    InetDereferenceAf(v13);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v53[1] = 0LL;
    v53[0] = v20;
    EtwEx_tidActivityInfo(v19, &ActivityStart, v53);
  }
  memset(v20, 0, 0x128uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v20);
  KeInitializeSemaphore((PRKSEMAPHORE)(v20 + 248), 1, 1);
  *((_DWORD *)v20 + 2) = 1;
  *((_QWORD *)v20 + 3) = v13;
  *((_QWORD *)v20 + 12) = v13;
  *((_QWORD *)v20 + 2) = a1;
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 16));
  if ( Process )
    v22 = Process;
  else
    v22 = (PEPROCESS)InetGetClientProcess(v21);
  *((_QWORD *)v20 + 4) = v22;
  ObfReferenceObject(v22);
  if ( Object )
  {
    *((_QWORD *)v20 + 5) = Object;
    ObfReferenceObject(Object);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)v20 + 5);
  if ( CurrentThread )
    goto LABEL_25;
  if ( !(unsigned int)KeIsExecutingDpc(0LL) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_25:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_29;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v20 + 4));
LABEL_29:
  v25 = ThreadObjectCompartmentId;
  v44 = 0LL;
  v26 = *((_QWORD *)v20 + 3);
  v46 = 0;
  v45 = v25;
  v27 = *(_QWORD **)(v26 + 40);
  v28 = *(_QWORD *)(v26 + 48);
  v43 = v27;
  v29 = *(__int64 (__fastcall **)(__int64))(v28 + 216);
  if ( v29 == IpNlpReferenceCompartment )
  {
    v30 = *v27;
    v31 = v25;
    if ( !v25 )
      v31 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    NewIrql = KfRaiseIrql(2u);
    memset(&v50, 0, sizeof(v50));
    _InterlockedIncrement((volatile signed __int32 *)(v30 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v30 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v30 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v30 + 19848), &v50);
      _InterlockedIncrement((volatile signed __int32 *)(v30 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v50);
    }
    v32 = (_QWORD **)(*(_QWORD *)(v30 + 19840) + 16LL * (v31 & (unsigned int)(*(_DWORD *)(v30 + 19836) - 1)));
    for ( i = *v32; ; i = (_QWORD *)*i )
    {
      if ( i == v32 )
      {
        v34 = 0LL;
        goto LABEL_39;
      }
      v34 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == v31 )
        break;
    }
    _InterlockedIncrement(v34 + 8);
LABEL_39:
    _InterlockedDecrement((volatile signed __int32 *)(v30 + 19856));
    KeLowerIrql(NewIrql);
    if ( v34 )
    {
      v35 = *(unsigned __int16 *)(v27[5] + 4LL);
      v38 = *v27;
      while ( 1 )
      {
        v39 = *(_DWORD *)(v38 + 72 * v35 + 556);
        if ( (v39 & 1) != 0 )
          break;
        if ( v39 == _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 72 * v35 + 556), v39 + 2, v39) )
        {
          v13 = v42;
          goto LABEL_42;
        }
      }
      IppDereferenceCompartment((PVOID)v34);
    }
    v13 = v42;
  }
  else if ( (int)v29((__int64)&v43) >= 0 )
  {
    v34 = v44;
    goto LABEL_42;
  }
  v34 = 0LL;
LABEL_42:
  *((_QWORD *)v20 + 10) = v34;
  if ( v34 )
  {
    *((_QWORD *)v20 + 6) = a9;
    *((_QWORD *)v20 + 8) = InetGetProcessTag(Process, Object);
    KeQuerySystemTimePrecise(v20 + 56);
    TcpInitializeOptions(v13, v20 + 160);
    *(_OWORD *)(v20 + 200) = 0LL;
    *(_OWORD *)(v20 + 216) = 0LL;
    *((_QWORD *)v20 + 29) = 0LL;
    if ( (unsigned int)Feature_Servicing_DisableTdiTdxPacketBatch__private_IsEnabledDeviceUsage(v40) && (a5 & 1) != 0 )
      v20[198] |= 0x80u;
    *((_QWORD *)v20 + 18) = v47;
    *((_QWORD *)v20 + 19) = v48;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a6 )
      TcpipEtwTransferActivity(v20, a6, 1LL);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, v20 + 136);
    }
    else
    {
      *((_QWORD *)v20 + 17) = 0LL;
      TcpCreateEndpointWorkQueueRoutine((_QWORD *)v20 + 17);
    }
    return 259LL;
  }
  else
  {
    if ( dword_1C021A774 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      PsGetProcessId(*((PEPROCESS *)v20 + 4));
      v36 = *((_QWORD *)v20 + 4);
      v52 = 0LL;
      v51 = v20;
      PsGetProcessStartKey(v36);
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)&v51,
        v37);
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v20);
    return 3221225732LL;
  }
}
