/*
 * XREFs of TcpCreateEndpoint @ 0x1C006D724
 * Callers:
 *     TcpTlProviderEndpointCalloutRoutine @ 0x1C006D540 (TcpTlProviderEndpointCalloutRoutine.c)
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0049288 (IppDereferenceCompartment.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C006D5A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C006E344 (InetGetProcessTag.c)
 *     _InetDereferenceAf @ 0x1C0087960 (_InetDereferenceAf.c)
 *     TcpCloseEndpoint @ 0x1C00A3854 (TcpCloseEndpoint.c)
 *     InetGetClientProcess @ 0x1C00C14C0 (InetGetClientProcess.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C013C978 (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C01475B0 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C014FAC8 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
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
  struct _KPROCESS *ClientProcess; // r15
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
  PVOID v23; // r12
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v26; // esi
  __int64 v27; // rax
  _QWORD *v28; // r14
  __int64 v29; // rax
  __int64 (__fastcall *v30)(__int64); // rax
  __int64 v31; // r12
  _QWORD **v32; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v34; // rbx
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // r9d
  __int64 v38; // r8
  signed __int32 v39; // eax
  char v40; // al
  char v41; // al
  char v42; // al
  char v43; // al
  char v44; // al
  char v45; // cl
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  int v47; // [rsp+54h] [rbp-85h]
  _QWORD *v48; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v49; // [rsp+60h] [rbp-79h]
  int v50; // [rsp+68h] [rbp-71h]
  int v51; // [rsp+6Ch] [rbp-6Dh]
  __int64 v52; // [rsp+70h] [rbp-69h]
  __int64 v53; // [rsp+78h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+98h] [rbp-41h] BYREF
  char *v56; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-21h]
  _QWORD v58[2]; // [rsp+C0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v11 = a4;
  v53 = a3;
  v52 = a2;
  v12 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(dword_1C0222198, 1u);
  if ( !KeTestSpinLock(&qword_1C0222190) )
  {
    _InterlockedDecrement(dword_1C0222198);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0222190, &LockHandle);
    _InterlockedAdd(dword_1C0222198, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v13 = *((_QWORD *)&TcpInetTransport + v11 + 59);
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
  _InterlockedDecrement(dword_1C0222198);
  KeLowerIrql(v12);
  if ( !v13 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v15);
    if ( dword_1C021B774 )
    {
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        PsGetProcessId(ClientProcess);
        v57 = 0LL;
        v56 = 0LL;
        PsGetProcessStartKey(ClientProcess);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CREATE_ENDPOINT_AF_FAILURE,
          (unsigned int)&v56,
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
    v58[1] = 0LL;
    v58[0] = v20;
    EtwEx_tidActivityInfo(v19, &ActivityStart, v58);
  }
  memset(v20, 0, 0x128uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v20);
  KeInitializeSemaphore((PRKSEMAPHORE)(v20 + 248), 1, 1);
  *((_DWORD *)v20 + 2) = 1;
  *((_QWORD *)v20 + 3) = v13;
  *((_QWORD *)v20 + 12) = v13;
  *((_QWORD *)v20 + 2) = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  if ( Process )
    v22 = Process;
  else
    v22 = (PEPROCESS)InetGetClientProcess(v21);
  *((_QWORD *)v20 + 4) = v22;
  ObfReferenceObject(v22);
  v23 = Object;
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
  v26 = ThreadObjectCompartmentId;
  v49 = 0LL;
  v27 = *((_QWORD *)v20 + 3);
  v51 = 0;
  v50 = v26;
  v28 = *(_QWORD **)(v27 + 40);
  v29 = *(_QWORD *)(v27 + 48);
  v48 = v28;
  v30 = *(__int64 (__fastcall **)(__int64))(v29 + 216);
  if ( v30 == IpNlpReferenceCompartment )
  {
    v31 = *v28;
    v47 = v26;
    if ( !v26 )
      v47 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
    NewIrql = KfRaiseIrql(2u);
    memset(&v55, 0, sizeof(v55));
    _InterlockedIncrement((volatile signed __int32 *)(v31 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v31 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v31 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v31 + 19848), &v55);
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v55);
    }
    v32 = (_QWORD **)(*(_QWORD *)(v31 + 19840) + 16LL * (v47 & (unsigned int)(*(_DWORD *)(v31 + 19836) - 1)));
    for ( i = *v32; ; i = (_QWORD *)*i )
    {
      if ( i == v32 )
      {
        v34 = 0LL;
        goto LABEL_39;
      }
      v34 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == v47 )
        break;
    }
    _InterlockedIncrement(v34 + 8);
LABEL_39:
    _InterlockedDecrement((volatile signed __int32 *)(v31 + 19856));
    KeLowerIrql(NewIrql);
    if ( v34 )
    {
      v35 = 9LL * *(unsigned __int16 *)(v28[5] + 4LL);
      v38 = *v28;
      while ( 1 )
      {
        v39 = *(_DWORD *)(v38 + 8 * v35 + 556);
        if ( (v39 & 1) != 0 )
          break;
        if ( v39 == _InterlockedCompareExchange((volatile signed __int32 *)(v38 + 8 * v35 + 556), v39 + 2, v39) )
        {
          v23 = Object;
          goto LABEL_42;
        }
      }
      IppDereferenceCompartment((PVOID)v34);
    }
    v23 = Object;
  }
  else if ( (int)v30((__int64)&v48) >= 0 )
  {
    v34 = v49;
    goto LABEL_42;
  }
  v34 = 0LL;
LABEL_42:
  *((_QWORD *)v20 + 10) = v34;
  if ( v34 )
  {
    *((_QWORD *)v20 + 6) = a9;
    *((_QWORD *)v20 + 8) = InetGetProcessTag(Process, v23);
    KeQuerySystemTimePrecise(v20 + 56);
    v40 = v20[195];
    v20[194] |= 2u;
    *((_DWORD *)v20 + 42) = 1000;
    v20[195] = v40 & 0xF9 | 2;
    *((_DWORD *)v20 + 40) = 0x2000;
    *((_WORD *)v20 + 92) = 200;
    v41 = (TcpSackEnabled ^ v20[193]) & 1;
    *((_DWORD *)v20 + 41) = 7200000;
    v20[193] ^= v41;
    v20[191] = 10;
    *(_WORD *)(v20 + 187) = 1282;
    *(_DWORD *)(v20 + 178) = 65536300;
    v42 = *(_BYTE *)(v13 + 218);
    v20[196] &= 0xCFu;
    v20[189] = v42;
    v43 = v20[197] & 0xFA;
    v20[186] = 0;
    v20[197] = v43 | 2;
    v44 = v20[198] & 0xF1;
    v20[198] = v44;
    v45 = v44 ^ (v44 ^ (16 * *(_BYTE *)(v13 + 222))) & 0x10;
    v20[198] = v45;
    v20[198] = v45 & 0x7E | *(_BYTE *)(v13 + 220) & 1;
    *(_OWORD *)(v20 + 200) = 0LL;
    *(_OWORD *)(v20 + 216) = 0LL;
    *((_QWORD *)v20 + 29) = 0LL;
    if ( (a5 & 1) != 0 )
      v20[198] |= 0x80u;
    *((_QWORD *)v20 + 18) = v52;
    *((_QWORD *)v20 + 19) = v53;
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
    if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      PsGetProcessId(*((PEPROCESS *)v20 + 4));
      v36 = *((_QWORD *)v20 + 4);
      v57 = 0LL;
      v56 = v20;
      PsGetProcessStartKey(v36);
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        (unsigned int)&v56,
        v37);
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v20);
    return 3221225732LL;
  }
}
