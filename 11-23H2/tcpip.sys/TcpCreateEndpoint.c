/*
 * XREFs of TcpCreateEndpoint
 * Callers:
 *     TcpTlProviderEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     _InetDereferenceAf
 *     EtwEx_tidActivityInfo
 *     InetGetClientProcess
 *     InetGetProcessTag
 *     IppDereferenceCompartment
 *     McTemplateK0qbr0qqqqx_EtwWriteTransfer
 *     memset
 *     PplpLazyInitializeLookasideList
 *     TcpCloseEndpoint
 *     TcpCreateEndpointWorkQueueRoutine
 *     TcpipEtwTransferActivity
 */

__int64 __fastcall TcpCreateEndpoint(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        char a5,
        __int64 a6,
        PEPROCESS Process,
        _KTHREAD *Object,
        __int64 a9)
{
  _KPROCESS *ClientProcess; // r15
  __int64 v11; // rdi
  KIRQL v12; // bl
  __int64 v13; // r13
  __int64 v14; // r8
  unsigned __int8 ProcessId; // al
  char v16; // bl
  char ProcessStartKey; // al
  __int64 v18; // r9
  char *v20; // rbx
  __int64 v21; // rdx
  __int64 v22; // rcx
  char *v23; // rdi
  __int64 v24; // r8
  __int64 v25; // r9
  PEPROCESS v26; // rax
  _KTHREAD *v27; // r12
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v30; // esi
  __int64 v31; // rax
  _QWORD *v32; // r14
  __int64 v33; // rax
  __int64 (__fastcall *v34)(__int64); // rax
  __int64 v35; // r12
  _QWORD **v36; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v38; // rbx
  __int64 v39; // rdx
  unsigned __int8 v40; // al
  _KPROCESS *v41; // rcx
  char v42; // bl
  char v43; // al
  __int64 v44; // r9
  __int64 v45; // r8
  signed __int32 v46; // eax
  char v47; // al
  char v48; // al
  char v49; // al
  char v50; // al
  char v51; // al
  char v52; // cl
  __int64 v53; // [rsp+20h] [rbp-B9h]
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  int v55; // [rsp+54h] [rbp-85h]
  _QWORD *v56; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v57; // [rsp+60h] [rbp-79h]
  int v58; // [rsp+68h] [rbp-71h]
  int v59; // [rsp+6Ch] [rbp-6Dh]
  __int64 v60; // [rsp+70h] [rbp-69h]
  __int64 v61; // [rsp+78h] [rbp-61h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-59h] BYREF
  _KLOCK_QUEUE_HANDLE v63; // [rsp+98h] [rbp-41h] BYREF
  GUID v64; // [rsp+B0h] [rbp-29h] BYREF
  GUID v65; // [rsp+C0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v11 = a4;
  v61 = a3;
  v60 = a2;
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
    {
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 24), 2uLL);
    }
  }
  _InterlockedDecrement(dword_1C0222198);
  KeLowerIrql(v12);
  if ( !v13 )
  {
    if ( !Process )
    {
      ClientProcess = (_KPROCESS *)InetGetClientProcess();
    }
    if ( dword_1C021B774 )
    {
      if ( Microsoft_Windows_TCPIPEnableBits < 0 )
      {
        ProcessId = (unsigned __int8)PsGetProcessId(ClientProcess);
        *(_QWORD *)v64.Data4 = 0LL;
        v16 = ProcessId;
        *(_QWORD *)&v64.Data1 = 0LL;
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_AF_FAILURE,
          &v64,
          v18,
          v53,
          0,
          v16,
          0,
          v11,
          ProcessStartKey);
      }
    }
    return 3221266451LL;
  }
  v20 = (char *)TcpEndpointPool + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v20[176] )
  {
    PplpLazyInitializeLookasideList((__int64)TcpEndpointPool, (__int64)(v20 + 64));
  }
  v23 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v20 + 64));
  if ( !v23 )
  {
    InetDereferenceAf(v13, v21, v24);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)v65.Data4 = 0LL;
    *(_QWORD *)&v65.Data1 = v23;
    LODWORD(v53) = 1;
    EtwEx_tidActivityInfo(v22, &ActivityStart, &v65, v25, v53);
  }
  memset(v23, 0, 0x128uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v23);
  KeInitializeSemaphore((PRKSEMAPHORE)(v23 + 248), 1, 1);
  *((_DWORD *)v23 + 2) = 1;
  *((_QWORD *)v23 + 3) = v13;
  *((_QWORD *)v23 + 12) = v13;
  *((_QWORD *)v23 + 2) = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  if ( Process )
  {
    v26 = Process;
  }
  else
  {
    v26 = (PEPROCESS)InetGetClientProcess();
  }
  *((_QWORD *)v23 + 4) = v26;
  ObfReferenceObject(v26);
  v27 = Object;
  if ( Object )
  {
    *((_QWORD *)v23 + 5) = Object;
    ObfReferenceObject(Object);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)v23 + 5);
  if ( CurrentThread )
  {
    goto LABEL_25;
  }
  if ( !KeIsExecutingDpc() )
  {
    CurrentThread = KeGetCurrentThread();
LABEL_25:
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)CurrentThread);
    goto LABEL_29;
  }
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v23 + 4));
LABEL_29:
  v30 = ThreadObjectCompartmentId;
  v57 = 0LL;
  v31 = *((_QWORD *)v23 + 3);
  v59 = 0;
  v58 = v30;
  v32 = *(_QWORD **)(v31 + 40);
  v33 = *(_QWORD *)(v31 + 48);
  v56 = v32;
  v34 = *(__int64 (__fastcall **)(__int64))(v33 + 216);
  if ( v34 == IpNlpReferenceCompartment )
  {
    v35 = *v32;
    v55 = v30;
    if ( !v30 )
    {
      v55 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    NewIrql = KfRaiseIrql(2u);
    memset(&v63, 0, sizeof(v63));
    _InterlockedIncrement((volatile signed __int32 *)(v35 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v35 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v35 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v35 + 19848), &v63);
      _InterlockedIncrement((volatile signed __int32 *)(v35 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v63);
    }
    v36 = (_QWORD **)(*(_QWORD *)(v35 + 19840) + 16LL * (v55 & (unsigned int)(*(_DWORD *)(v35 + 19836) - 1)));
    for ( i = *v36; ; i = (_QWORD *)*i )
    {
      if ( i == v36 )
      {
        v38 = 0LL;
        goto LABEL_39;
      }
      v38 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == v55 )
      {
        break;
      }
    }
    _InterlockedIncrement(v38 + 8);
LABEL_39:
    _InterlockedDecrement((volatile signed __int32 *)(v35 + 19856));
    KeLowerIrql(NewIrql);
    if ( v38 )
    {
      v39 = 9LL * *(unsigned __int16 *)(v32[5] + 4LL);
      v45 = *v32;
      while ( 1 )
      {
        v46 = *(_DWORD *)(v45 + 8 * v39 + 556);
        if ( (v46 & 1) != 0 )
        {
          break;
        }
        if ( v46 == _InterlockedCompareExchange((volatile signed __int32 *)(v45 + 8 * v39 + 556), v46 + 2, v46) )
        {
          v27 = Object;
          goto LABEL_42;
        }
      }
      IppDereferenceCompartment((PVOID)v38);
    }
    v27 = Object;
  }
  else if ( (int)v34((__int64)&v56) >= 0 )
  {
    v38 = v57;
    goto LABEL_42;
  }
  v38 = 0LL;
LABEL_42:
  *((_QWORD *)v23 + 10) = v38;
  if ( v38 )
  {
    *((_QWORD *)v23 + 6) = a9;
    *((_QWORD *)v23 + 8) = InetGetProcessTag((__int64)Process, v27);
    KeQuerySystemTimePrecise((PLARGE_INTEGER)v23 + 7);
    v47 = v23[195];
    v23[194] |= 2u;
    *((_DWORD *)v23 + 42) = 1000;
    v23[195] = v47 & 0xF9 | 2;
    *((_DWORD *)v23 + 40) = 0x2000;
    *((_WORD *)v23 + 92) = 200;
    v48 = (TcpSackEnabled ^ v23[193]) & 1;
    *((_DWORD *)v23 + 41) = 7200000;
    v23[193] ^= v48;
    v23[191] = 10;
    *(_WORD *)(v23 + 187) = 1282;
    *(_DWORD *)(v23 + 178) = 65536300;
    v49 = *(_BYTE *)(v13 + 218);
    v23[196] &= 0xCFu;
    v23[189] = v49;
    v50 = v23[197] & 0xFA;
    v23[186] = 0;
    v23[197] = v50 | 2;
    v51 = v23[198] & 0xF1;
    v23[198] = v51;
    v52 = v51 ^ (v51 ^ (16 * *(_BYTE *)(v13 + 222))) & 0x10;
    v23[198] = v52;
    v23[198] = v52 & 0x7E | *(_BYTE *)(v13 + 220) & 1;
    *(_OWORD *)(v23 + 200) = 0LL;
    *(_OWORD *)(v23 + 216) = 0LL;
    *((_QWORD *)v23 + 29) = 0LL;
    if ( (a5 & 1) != 0 )
    {
      v23[198] |= 0x80u;
    }
    *((_QWORD *)v23 + 18) = v60;
    *((_QWORD *)v23 + 19) = v61;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a6 )
    {
      TcpipEtwTransferActivity((__int64)v23, a6, 1);
    }
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCreateEndpointWorkQueue, (__int64)(v23 + 136));
    }
    else
    {
      *((_QWORD *)v23 + 17) = 0LL;
      TcpCreateEndpointWorkQueueRoutine((_QWORD *)v23 + 17);
    }
    return 259LL;
  }
  else
  {
    if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v40 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)v23 + 4));
      v41 = (_KPROCESS *)*((_QWORD *)v23 + 4);
      v42 = v40;
      *(_QWORD *)v64.Data4 = 0LL;
      *(_QWORD *)&v64.Data1 = v23;
      v43 = PsGetProcessStartKey(v41);
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        &v64,
        v44,
        v53,
        0,
        v42,
        v30,
        *(_WORD *)(*((_QWORD *)v23 + 3) + 24LL),
        v43);
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v23, 0LL);
    return 3221225732LL;
  }
}
