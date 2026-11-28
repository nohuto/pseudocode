/*
 * XREFs of UdpCreateEndpoint @ 0x1C0082074
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0082030 (UdpTlProviderEndpoint.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0144C88 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     QimInspectCreateEndpoint @ 0x1C0012128 (QimInspectCreateEndpoint.c)
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     UdpCloseEndpoint @ 0x1C0069CB8 (UdpCloseEndpoint.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     WfpAleEndpointTeardownHandler @ 0x1C006BE20 (WfpAleEndpointTeardownHandler.c)
 *     InetGetProcessTag @ 0x1C00828E0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C00829C0 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     McTemplateK0ppqqq_EtwWriteTransfer @ 0x1C012A034 (McTemplateK0ppqqq_EtwWriteTransfer.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0pqqqqx_EtwWriteTransfer @ 0x1C0144838 (McTemplateK0pqqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall UdpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        __int64 a8)
{
  struct _KPROCESS *ClientProcess; // r15
  __int64 v10; // rdi
  __int64 v11; // r13
  KIRQL v12; // r14
  __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rcx
  char ProcessId; // bl
  char ProcessStartKey; // al
  __int64 v19; // rcx
  __int64 Pool2; // rdi
  __int64 v21; // rcx
  PEPROCESS v22; // rax
  struct _KTHREAD *CurrentThread; // rcx
  PVOID v24; // r12
  int ThreadObjectCompartmentId; // eax
  int v26; // esi
  __int64 v27; // rax
  _QWORD *v28; // r14
  __int64 v29; // rax
  __int64 (__fastcall *v30)(__int64 **); // rax
  __int64 v31; // r13
  int v32; // r12d
  _QWORD **v33; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v35; // rbx
  __int64 v36; // rdx
  unsigned __int8 v37; // al
  __int64 v38; // rcx
  char v39; // bl
  char v40; // al
  __int64 v41; // r8
  signed __int32 v42; // eax
  __int64 v43; // rax
  _QWORD *v44; // rsi
  __int64 v45; // rdi
  __int64 v46; // rcx
  __int64 *v47; // rbx
  __int16 v48; // r15
  int Endpoint; // r14d
  unsigned __int8 v50; // al
  __int64 v51; // rcx
  char v52; // bl
  unsigned __int8 v53; // al
  __int64 v54; // rcx
  char v55; // bl
  __int64 v56; // rcx
  void (__fastcall *v57)(__int64, _QWORD, __int64, __int64 (__fastcall **)()); // rax
  __int64 v58; // [rsp+38h] [rbp-A1h]
  char v59; // [rsp+40h] [rbp-99h]
  char v60; // [rsp+40h] [rbp-99h]
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  _QWORD *v63; // [rsp+60h] [rbp-79h] BYREF
  volatile signed __int32 *v64; // [rsp+68h] [rbp-71h]
  int v65; // [rsp+70h] [rbp-69h]
  int v66; // [rsp+74h] [rbp-65h]
  __int64 v67; // [rsp+80h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+88h] [rbp-51h] BYREF
  struct _KLOCK_QUEUE_HANDLE v69; // [rsp+A0h] [rbp-39h] BYREF
  __int128 v70; // [rsp+B8h] [rbp-21h] BYREF
  _QWORD v71[2]; // [rsp+C8h] [rbp-11h] BYREF

  ClientProcess = Process;
  v10 = a4;
  v11 = a3;
  v67 = a2;
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(dword_1C0217EF8, 1u);
  if ( !KeTestSpinLock(&qword_1C0217EF0) )
  {
    _InterlockedDecrement(dword_1C0217EF8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0217EF0, &LockHandle);
    _InterlockedAdd(dword_1C0217EF8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = *((_QWORD *)&UdpInetTransport + v10 + 59);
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
  _InterlockedDecrement(dword_1C0217EF8);
  KeLowerIrql(v12);
  if ( !v13 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v15);
    if ( dword_1C02117B4 )
    {
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        v70 = 0uLL;
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0pqqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&UDP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v70,
          0,
          0,
          ProcessId,
          0,
          v10,
          ProcessStartKey);
      }
    }
    return 3221266451LL;
  }
  Pool2 = ExAllocatePool2(64LL, 384LL, 1097884757LL);
  if ( !Pool2 )
  {
    InetDereferenceAf(v13);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    v71[1] = 0LL;
    v71[0] = Pool2;
    EtwEx_tidActivityInfo(v19, &ActivityStart, v71);
  }
  KeInitializeSpinLock((PKSPIN_LOCK)Pool2);
  *(_DWORD *)(Pool2 + 8) = 0;
  KeInitializeSemaphore((PRKSEMAPHORE)(Pool2 + 320), 1, 1);
  *(_DWORD *)(Pool2 + 16) = 1;
  *(_QWORD *)(Pool2 + 32) = v13;
  *(_QWORD *)(Pool2 + 104) = v13;
  *(_QWORD *)(Pool2 + 24) = a1;
  if ( !TcpipGlobalDisableRandomFlowLabel && *(_WORD *)(v13 + 24) == 23 )
  {
    SystemPrng(Pool2 + 316, 4LL);
    a1 = *(_QWORD *)(Pool2 + 24);
  }
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  *(_DWORD *)(Pool2 + 20) |= 0x10u;
  if ( Process )
    v22 = Process;
  else
    v22 = (PEPROCESS)InetGetClientProcess(v21);
  *(_QWORD *)(Pool2 + 40) = v22;
  ObfReferenceObject(v22);
  v24 = Object;
  *(_QWORD *)(Pool2 + 48) = Object;
  if ( Object )
  {
    ObfReferenceObject(Object);
    CurrentThread = *(struct _KTHREAD **)(Pool2 + 48);
    if ( CurrentThread )
      goto LABEL_25;
  }
  if ( !(unsigned int)KeIsExecutingDpc(CurrentThread) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_25:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_29;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*(_QWORD *)(Pool2 + 40));
LABEL_29:
  v26 = ThreadObjectCompartmentId;
  v64 = 0LL;
  v27 = *(_QWORD *)(Pool2 + 32);
  v66 = 0;
  v65 = v26;
  v28 = *(_QWORD **)(v27 + 40);
  v29 = *(_QWORD *)(v27 + 48);
  v63 = v28;
  v30 = *(__int64 (__fastcall **)(__int64 **))(v29 + 216);
  if ( v30 == IpNlpReferenceCompartment )
  {
    v31 = *v28;
    v32 = v26;
    if ( !v26 )
      v32 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    NewIrql = KfRaiseIrql(2u);
    memset(&v69, 0, sizeof(v69));
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v31 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v31 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v31 + 19848), &v69);
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v69);
    }
    v33 = (_QWORD **)(*(_QWORD *)(v31 + 19840) + 16LL * (v32 & (unsigned int)(*(_DWORD *)(v31 + 19836) - 1)));
    for ( i = *v33; ; i = (_QWORD *)*i )
    {
      if ( i == v33 )
      {
        v35 = 0LL;
        goto LABEL_39;
      }
      v35 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == v32 )
        break;
    }
    _InterlockedIncrement(v35 + 8);
LABEL_39:
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 19856));
    KeLowerIrql(NewIrql);
    v24 = Object;
    if ( v35 )
    {
      v36 = 9LL * *(unsigned __int16 *)(v28[5] + 4LL);
      v41 = *v28;
      while ( 1 )
      {
        v42 = *(_DWORD *)(v41 + 8 * v36 + 556);
        if ( (v42 & 1) != 0 )
          break;
        if ( v42 == _InterlockedCompareExchange((volatile signed __int32 *)(v41 + 8 * v36 + 556), v42 + 2, v42) )
        {
          v11 = a3;
          goto LABEL_42;
        }
      }
      IppDereferenceCompartment((PVOID)v35);
    }
    v11 = a3;
  }
  else if ( (int)v30(&v63) >= 0 )
  {
    v35 = v64;
    goto LABEL_42;
  }
  v35 = 0LL;
LABEL_42:
  *(_QWORD *)(Pool2 + 72) = v35;
  if ( v35 )
  {
    *(_QWORD *)(Pool2 + 80) = InetGetProcessTag(Process, v24);
    *(_QWORD *)(Pool2 + 56) = a8;
    v43 = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(Pool2 + 20) |= 0x80u;
    *(_QWORD *)(Pool2 + 88) = v43;
    *(_OWORD *)(Pool2 + 224) = 0LL;
    *(_OWORD *)(Pool2 + 240) = 0LL;
    *(_QWORD *)(Pool2 + 256) = 0LL;
    *(_QWORD *)(Pool2 + 208) = v67;
    *(_QWORD *)(Pool2 + 216) = v11;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(Pool2, a5, 2LL);
    v44 = (_QWORD *)(Pool2 + 200);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCreateEndpointWorkQueue, Pool2 + 200);
    }
    else
    {
      *v44 = 0LL;
      do
      {
        v45 = (__int64)(v44 - 25);
        v44 = (_QWORD *)*v44;
        v46 = *(_QWORD *)(v45 + 56);
        if ( v46 )
          ObReferenceSecurityDescriptor(v46, 1LL);
        v47 = (__int64 *)(v45 + 64);
        v48 = *(_WORD *)(*(_QWORD *)(v45 + 32) + 24LL);
        Endpoint = WfpAleEndpointCreationHandler(
                     0LL,
                     v48,
                     2,
                     17,
                     *(_QWORD *)(v45 + 40),
                     *(_QWORD *)(v45 + 48),
                     v45 + 224,
                     (_SLIST_ENTRY *)v45,
                     (PSLIST_ENTRY *)(v45 + 64));
        if ( Endpoint >= 0 )
        {
          Endpoint = QimInspectCreateEndpoint(0LL, *v47, v48, 17);
          if ( Endpoint < 0 )
          {
            WfpStreamEndpointCleanupBegin(*v47);
            WfpAleEndpointTeardownHandler((_DWORD *)*v47);
            *v47 = 0LL;
          }
        }
        if ( dword_1C02117B4 )
        {
          v70 = 0LL;
          if ( (byte_1C021908C & 4) != 0 )
          {
            LODWORD(v58) = Endpoint;
            v70 = (unsigned __int64)v45;
            McTemplateK0ppqqq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&INET_INSPECT,
              (unsigned int)&v70,
              v45,
              v45 + 64,
              16,
              Endpoint >= 0,
              v58);
          }
        }
        if ( Endpoint < 0 )
        {
          if ( dword_1C02117B4 )
          {
            v70 = 0LL;
            if ( Microsoft_Windows_TCPIPEnableBits < 0 )
            {
              v53 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v45 + 40));
              v54 = *(_QWORD *)(v45 + 40);
              v55 = v53;
              v70 = (unsigned __int64)v45;
              v60 = PsGetProcessStartKey(v54);
              McTemplateK0pqqqqx_EtwWriteTransfer(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&UDP_CREATE_ENDPOINT_INSPECTION_FAILURE,
                (unsigned int)&v70,
                v45,
                Endpoint,
                v55,
                **(_DWORD **)(v45 + 72),
                *(_WORD *)(*(_QWORD *)(v45 + 32) + 24LL),
                v60);
            }
          }
        }
        else if ( dword_1C02117B4 )
        {
          v70 = 0LL;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x40) != 0 )
          {
            v50 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(v45 + 40));
            v51 = *(_QWORD *)(v45 + 40);
            v52 = v50;
            v70 = (unsigned __int64)v45;
            v59 = PsGetProcessStartKey(v51);
            McTemplateK0pqqqqx_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&UDP_CREATE_ENDPOINT_COMPLETE,
              (unsigned int)&v70,
              v45,
              0,
              v52,
              **(_DWORD **)(v45 + 72),
              *(_WORD *)(*(_QWORD *)(v45 + 32) + 24LL),
              v59);
          }
        }
        v56 = *(_QWORD *)(v45 + 216);
        v57 = *(void (__fastcall **)(__int64, _QWORD, __int64, __int64 (__fastcall **)()))(v45 + 208);
        if ( Endpoint < 0 )
        {
          v57(v56, (unsigned int)Endpoint, 0LL, 0LL);
          UdpCloseEndpoint(v45, 0LL);
        }
        else
        {
          v57(v56, (unsigned int)Endpoint, v45, UdpTlProviderEndpointDispatch);
        }
      }
      while ( v44 );
    }
    return 259LL;
  }
  else
  {
    if ( dword_1C02117B4 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v37 = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(Pool2 + 40));
      v38 = *(_QWORD *)(Pool2 + 40);
      v39 = v37;
      v70 = (unsigned __int64)Pool2;
      v40 = PsGetProcessStartKey(v38);
      McTemplateK0pqqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&UDP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)&v70,
        Pool2,
        0,
        v39,
        v26,
        *(_WORD *)(*(_QWORD *)(Pool2 + 32) + 24LL),
        v40);
    }
    UdpCloseEndpoint(Pool2, 0LL);
    return 3221225732LL;
  }
}
