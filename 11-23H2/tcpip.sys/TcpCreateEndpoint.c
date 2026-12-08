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
  __int64 v21; // rcx
  char *v22; // rdi
  __int64 v23; // r9
  PEPROCESS v24; // rax
  _KTHREAD *v25; // r12
  struct _KTHREAD *CurrentThread; // rcx
  int ThreadObjectCompartmentId; // eax
  int v28; // esi
  __int64 v29; // rax
  _QWORD *v30; // r14
  __int64 v31; // rax
  __int64 (__fastcall *v32)(__int64); // rax
  __int64 v33; // r12
  _QWORD **v34; // rcx
  _QWORD *i; // rax
  volatile signed __int32 *v36; // rbx
  __int64 v37; // rdx
  unsigned __int8 v38; // al
  _KPROCESS *v39; // rcx
  char v40; // bl
  char v41; // al
  __int64 v42; // r9
  __int64 v43; // r8
  signed __int32 v44; // eax
  char v45; // al
  char v46; // al
  char v47; // al
  char v48; // al
  char v49; // al
  char v50; // cl
  __int64 v51; // [rsp+20h] [rbp-B9h]
  KIRQL NewIrql; // [rsp+50h] [rbp-89h]
  int v53; // [rsp+54h] [rbp-85h]
  _QWORD *v54; // [rsp+58h] [rbp-81h] BYREF
  volatile signed __int32 *v55; // [rsp+60h] [rbp-79h]
  int v56; // [rsp+68h] [rbp-71h]
  int v57; // [rsp+6Ch] [rbp-6Dh]
  __int64 v58; // [rsp+70h] [rbp-69h]
  __int64 v59; // [rsp+78h] [rbp-61h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-59h] BYREF
  _KLOCK_QUEUE_HANDLE v61; // [rsp+98h] [rbp-41h] BYREF
  GUID v62; // [rsp+B0h] [rbp-29h] BYREF
  GUID v63; // [rsp+C0h] [rbp-19h] BYREF

  ClientProcess = Process;
  v11 = a4;
  v59 = a3;
  v58 = a2;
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
        *(_QWORD *)v62.Data4 = 0LL;
        v16 = ProcessId;
        *(_QWORD *)&v62.Data1 = 0LL;
        ProcessStartKey = PsGetProcessStartKey(ClientProcess);
        McTemplateK0qbr0qqqqx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CREATE_ENDPOINT_AF_FAILURE,
          &v62,
          v18,
          v51,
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
  v22 = (char *)ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v20 + 64));
  if ( !v22 )
  {
    InetDereferenceAf(v13);
    return 3221225495LL;
  }
  if ( Microsoft_Windows_Networking_CorrelationEnabled )
  {
    *(_QWORD *)v63.Data4 = 0LL;
    *(_QWORD *)&v63.Data1 = v22;
    LODWORD(v51) = 1;
    EtwEx_tidActivityInfo(v21, &ActivityStart, &v63, v23, v51);
  }
  memset(v22, 0, 0x128uLL);
  KeInitializeSpinLock((PKSPIN_LOCK)v22);
  KeInitializeSemaphore((PRKSEMAPHORE)(v22 + 248), 1, 1);
  *((_DWORD *)v22 + 2) = 1;
  *((_QWORD *)v22 + 3) = v13;
  *((_QWORD *)v22 + 12) = v13;
  *((_QWORD *)v22 + 2) = a1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 16), 1u);
  if ( Process )
  {
    v24 = Process;
  }
  else
  {
    v24 = (PEPROCESS)InetGetClientProcess();
  }
  *((_QWORD *)v22 + 4) = v24;
  ObfReferenceObject(v24);
  v25 = Object;
  if ( Object )
  {
    *((_QWORD *)v22 + 5) = Object;
    ObfReferenceObject(Object);
  }
  CurrentThread = (struct _KTHREAD *)*((_QWORD *)v22 + 5);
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
  ThreadObjectCompartmentId = NdisGetProcessObjectCompartmentId(*((_QWORD *)v22 + 4));
LABEL_29:
  v28 = ThreadObjectCompartmentId;
  v55 = 0LL;
  v29 = *((_QWORD *)v22 + 3);
  v57 = 0;
  v56 = v28;
  v30 = *(_QWORD **)(v29 + 40);
  v31 = *(_QWORD *)(v29 + 48);
  v54 = v30;
  v32 = *(__int64 (__fastcall **)(__int64))(v31 + 216);
  if ( v32 == IpNlpReferenceCompartment )
  {
    v33 = *v30;
    v53 = v28;
    if ( !v28 )
    {
      v53 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
    }
    NewIrql = KfRaiseIrql(2u);
    memset(&v61, 0, sizeof(v61));
    _InterlockedIncrement((volatile signed __int32 *)(v33 + 19856));
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v33 + 19848)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v33 + 19856));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v33 + 19848), &v61);
      _InterlockedIncrement((volatile signed __int32 *)(v33 + 19856));
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v61);
    }
    v34 = (_QWORD **)(*(_QWORD *)(v33 + 19840) + 16LL * (v53 & (unsigned int)(*(_DWORD *)(v33 + 19836) - 1)));
    for ( i = *v34; ; i = (_QWORD *)*i )
    {
      if ( i == v34 )
      {
        v36 = 0LL;
        goto LABEL_39;
      }
      v36 = (volatile signed __int32 *)(i - 6);
      if ( *((_DWORD *)i - 12) == v53 )
      {
        break;
      }
    }
    _InterlockedIncrement(v36 + 8);
LABEL_39:
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 19856));
    KeLowerIrql(NewIrql);
    if ( v36 )
    {
      v37 = 9LL * *(unsigned __int16 *)(v30[5] + 4LL);
      v43 = *v30;
      while ( 1 )
      {
        v44 = *(_DWORD *)(v43 + 8 * v37 + 556);
        if ( (v44 & 1) != 0 )
        {
          break;
        }
        if ( v44 == _InterlockedCompareExchange((volatile signed __int32 *)(v43 + 8 * v37 + 556), v44 + 2, v44) )
        {
          v25 = Object;
          goto LABEL_42;
        }
      }
      IppDereferenceCompartment((PVOID)v36);
    }
    v25 = Object;
  }
  else if ( (int)v32((__int64)&v54) >= 0 )
  {
    v36 = v55;
    goto LABEL_42;
  }
  v36 = 0LL;
LABEL_42:
  *((_QWORD *)v22 + 10) = v36;
  if ( v36 )
  {
    *((_QWORD *)v22 + 6) = a9;
    *((_QWORD *)v22 + 8) = InetGetProcessTag((__int64)Process, v25);
    KeQuerySystemTimePrecise((PLARGE_INTEGER)v22 + 7);
    v45 = v22[195];
    v22[194] |= 2u;
    *((_DWORD *)v22 + 42) = 1000;
    v22[195] = v45 & 0xF9 | 2;
    *((_DWORD *)v22 + 40) = 0x2000;
    *((_WORD *)v22 + 92) = 200;
    v46 = (TcpSackEnabled ^ v22[193]) & 1;
    *((_DWORD *)v22 + 41) = 7200000;
    v22[193] ^= v46;
    v22[191] = 10;
    *(_WORD *)(v22 + 187) = 1282;
    *(_DWORD *)(v22 + 178) = 65536300;
    v47 = *(_BYTE *)(v13 + 218);
    v22[196] &= 0xCFu;
    v22[189] = v47;
    v48 = v22[197] & 0xFA;
    v22[186] = 0;
    v22[197] = v48 | 2;
    v49 = v22[198] & 0xF1;
    v22[198] = v49;
    v50 = v49 ^ (v49 ^ (16 * *(_BYTE *)(v13 + 222))) & 0x10;
    v22[198] = v50;
    v22[198] = v50 & 0x7E | *(_BYTE *)(v13 + 220) & 1;
    *(_OWORD *)(v22 + 200) = 0LL;
    *(_OWORD *)(v22 + 216) = 0LL;
    *((_QWORD *)v22 + 29) = 0LL;
    if ( (a5 & 1) != 0 )
    {
      v22[198] |= 0x80u;
    }
    *((_QWORD *)v22 + 18) = v58;
    *((_QWORD *)v22 + 19) = v59;
    if ( Microsoft_Windows_Networking_CorrelationEnabled && a6 )
    {
      TcpipEtwTransferActivity((__int64)v22, a6, 1);
    }
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCreateEndpointWorkQueue, (__int64)(v22 + 136));
    }
    else
    {
      *((_QWORD *)v22 + 17) = 0LL;
      TcpCreateEndpointWorkQueueRoutine((_QWORD *)v22 + 17);
    }
    return 259LL;
  }
  else
  {
    if ( dword_1C021B774 && Microsoft_Windows_TCPIPEnableBits < 0 )
    {
      v38 = (unsigned __int8)PsGetProcessId(*((PEPROCESS *)v22 + 4));
      v39 = (_KPROCESS *)*((_QWORD *)v22 + 4);
      v40 = v38;
      *(_QWORD *)v62.Data4 = 0LL;
      *(_QWORD *)&v62.Data1 = v22;
      v41 = PsGetProcessStartKey(v39);
      McTemplateK0qbr0qqqqx_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_CREATE_ENDPOINT_COMPARTMENT_FAILURE,
        &v62,
        v42,
        v51,
        0,
        v40,
        v28,
        *(_WORD *)(*((_QWORD *)v22 + 3) + 24LL),
        v41);
    }
    TcpCloseEndpoint((PKSPIN_LOCK)v22, 0LL);
    return 3221225732LL;
  }
}
