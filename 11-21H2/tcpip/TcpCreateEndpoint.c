/*
 * XREFs of TcpCreateEndpoint @ 0x1C0081784
 * Callers:
 *     TcpTlProviderEndpoint @ 0x1C0081740 (TcpTlProviderEndpoint.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 *     IppDereferenceCompartment @ 0x1C006BB94 (IppDereferenceCompartment.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0081EA0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     InetGetProcessTag @ 0x1C00828E0 (InetGetProcessTag.c)
 *     InetGetClientProcess @ 0x1C00829C0 (InetGetClientProcess.c)
 *     TcpCloseEndpoint @ 0x1C00AAFB0 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TcpipEtwTransferActivity @ 0x1C01281AC (TcpipEtwTransferActivity.c)
 *     EtwEx_tidActivityInfo @ 0x1C0134794 (EtwEx_tidActivityInfo.c)
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer @ 0x1C01422F0 (McTemplateK0qbr0qqqqx_EtwWriteTransfer.c)
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        _SLIST_ENTRY *a2,
        __int64 a3,
        unsigned __int16 a4,
        __int64 a5,
        PEPROCESS Process,
        PVOID Object,
        _SLIST_ENTRY *a8)
{
  struct _KPROCESS *ClientProcess; // r14
  __int64 v10; // rdi
  KIRQL v11; // bl
  __int64 v12; // r13
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // r9d
  unsigned __int64 v17; // rdx
  char *v18; // rbx
  __int64 v19; // rcx
  PSLIST_ENTRY v20; // rdi
  __int64 v21; // rcx
  PEPROCESS v22; // rax
  PVOID v23; // r12
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v26; // esi
  __int64 v27; // rax
  _QWORD *v28; // r15
  __int64 v29; // rax
  __int64 (__fastcall *v30)(__int64 **); // rax
  __int64 v31; // r12
  _QWORD **v32; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v34; // rbx
  __int64 v35; // rdx
  _SLIST_ENTRY *Next; // rcx
  int v37; // r9d
  __int64 v38; // r8
  signed __int32 v39; // eax
  char v40; // dl
  char v41; // al
  char v42; // al
  char v43; // cl
  char v44; // al
  char v45; // dl
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  int v47; // [rsp+54h] [rbp-85h]
  _QWORD *v48; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v49; // [rsp+60h] [rbp-79h]
  int v50; // [rsp+68h] [rbp-71h]
  int v51; // [rsp+6Ch] [rbp-6Dh]
  _SLIST_ENTRY *v52; // [rsp+70h] [rbp-69h]
  __int64 v53; // [rsp+78h] [rbp-61h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-59h] BYREF
  struct _KLOCK_QUEUE_HANDLE v55; // [rsp+98h] [rbp-41h] BYREF
  PSLIST_ENTRY v56; // [rsp+B0h] [rbp-29h] BYREF
  __int64 v57; // [rsp+B8h] [rbp-21h]
  _QWORD v58[2]; // [rsp+C0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v10 = a4;
  v53 = a3;
  v52 = a2;
  v11 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedAdd(dword_1C0218AD8, 1u);
  if ( !KeTestSpinLock(&qword_1C0218AD0) )
  {
    _InterlockedDecrement(dword_1C0218AD8);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0218AD0, &LockHandle);
    _InterlockedAdd(dword_1C0218AD8, 1u);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = *((_QWORD *)&TcpInetTransport + v10 + 59);
  if ( v12 )
  {
    v13 = *(_QWORD *)(v12 + 16);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v13
                                      + (unsigned int)(*(_DWORD *)(v13 + 16)
                                                     * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v13 + 20)))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 24), 2uLL);
  }
  _InterlockedDecrement(dword_1C0218AD8);
  KeLowerIrql(v11);
  if ( !v12 )
  {
    if ( !Process )
      ClientProcess = (struct _KPROCESS *)InetGetClientProcess(v14);
    if ( dword_1C02117B4 )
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
          v15);
      }
    }
    return 3221266451LL;
  }
  v17 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v18 = (char *)TcpEndpointPool + v17 + 64;
  if ( !v18[112] )
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)TcpEndpointPool + v17 + 64);
  ++*((_DWORD *)v18 + 5);
  v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v18);
  if ( !v20 )
  {
    ++*((_DWORD *)v18 + 6);
    v20 = (PSLIST_ENTRY)(*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))v18 + 6))(
                          *((unsigned int *)v18 + 9),
                          *((unsigned int *)v18 + 11),
                          *((unsigned int *)v18 + 10),
                          v18);
  }
  if ( !v20 )
  {
    InetDereferenceAf(v12);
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
  KeInitializeSemaphore((PRKSEMAPHORE)(&v20[15].Next + 1), 1, 1);
  *((_DWORD *)&v20->Next + 2) = 1;
  *((_QWORD *)&v20[1].Next + 1) = v12;
  v20[6].Next = (_SLIST_ENTRY *)v12;
  v20[1].Next = (_SLIST_ENTRY *)a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  if ( Process )
    v22 = Process;
  else
    v22 = (PEPROCESS)InetGetClientProcess(v21);
  v20[2].Next = (_SLIST_ENTRY *)v22;
  ObfReferenceObject(v22);
  v23 = Object;
  if ( Object )
  {
    *((_QWORD *)&v20[2].Next + 1) = Object;
    ObfReferenceObject(Object);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)&v20[2].Next + 1);
  if ( CurrentThread )
    goto LABEL_27;
  if ( !(unsigned int)KeIsExecutingDpc(0LL) )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_27:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(CurrentThread);
    goto LABEL_31;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(v20[2].Next);
LABEL_31:
  v26 = ThreadObjectCompartmentId;
  v49 = 0LL;
  v27 = *((_QWORD *)&v20[1].Next + 1);
  v51 = 0;
  v50 = v26;
  v28 = *(_QWORD **)(v27 + 40);
  v29 = *(_QWORD *)(v27 + 48);
  v48 = v28;
  v30 = *(__int64 (__fastcall **)(__int64 **))(v29 + 216);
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
        goto LABEL_41;
      }
      v34 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == v47 )
        break;
    }
    _InterlockedIncrement(v34 + 8);
LABEL_41:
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
          goto LABEL_44;
        }
      }
      IppDereferenceCompartment((PVOID)v34);
    }
    v23 = Object;
  }
  else if ( (int)v30(&v48) >= 0 )
  {
    v34 = v49;
    goto LABEL_44;
  }
  v34 = 0LL;
LABEL_44:
  v20[5].Next = (_SLIST_ENTRY *)v34;
  if ( v34 )
  {
    v20[3].Next = a8;
    v20[4].Next = (_SLIST_ENTRY *)InetGetProcessTag(Process, v23);
    KeQuerySystemTimePrecise(&v20[3].Next + 1);
    BYTE2(v20[12].Next) |= 2u;
    BYTE1(v20[12].Next) |= 1u;
    v40 = TcpSendTrackerEnabled;
    v41 = BYTE3(v20[12].Next) & 0xF9 | 2;
    *((_DWORD *)&v20[10].Next + 2) = 1000;
    BYTE3(v20[12].Next) = v41;
    LODWORD(v20[10].Next) = 0x2000;
    HIDWORD(v20[10].Next) = 7200000;
    *((_WORD *)&v20[11].Next + 4) = 200;
    *((_BYTE *)&v20[11].Next + 15) = 10;
    *(_WORD *)((char *)&v20[11].Next + 11) = 1282;
    *(_DWORD *)((char *)&v20[11].Next + 2) = 65536300;
    v42 = *(_BYTE *)(v12 + 218);
    BYTE6(v20[12].Next) &= 0xE3u;
    BYTE4(v20[12].Next) &= 0xCFu;
    v43 = BYTE6(v20[12].Next);
    *((_BYTE *)&v20[11].Next + 13) = v42;
    v44 = BYTE5(v20[12].Next) & 0xFA;
    *((_BYTE *)&v20[11].Next + 10) = 0;
    BYTE5(v20[12].Next) = v44 | 2;
    v45 = v43 & 0x9F | (32 * (*(_BYTE *)(v12 + 222) & 1 | (2 * (v40 & 1))));
    BYTE6(v20[12].Next) = v45;
    BYTE6(v20[12].Next) = v45 ^ (v45 ^ (2 * *(_BYTE *)(v12 + 220))) & 2;
    *(_SLIST_ENTRY *)((char *)&v20[12] + 8) = 0LL;
    *(_SLIST_ENTRY *)((char *)&v20[13] + 8) = 0LL;
    *((_QWORD *)&v20[14].Next + 1) = 0LL;
    v20[9].Next = v52;
    *((_QWORD *)&v20[9].Next + 1) = v53;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a5 )
      TcpipEtwTransferActivity(v20, a5, 1LL);
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCreateEndpointWorkQueue, &v20[8].Next + 1);
    }
    else
    {
      *((_QWORD *)&v20[8].Next + 1) = 0LL;
      TcpCreateEndpointWorkQueueRoutine(&v20[8].Next + 1);
    }
    return 259LL;
  }
  else
  {
    if ( dword_1C02117B4 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      PsGetProcessId((PEPROCESS)v20[2].Next);
      Next = v20[2].Next;
      v57 = 0LL;
      v56 = v20;
      PsGetProcessStartKey(Next);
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
