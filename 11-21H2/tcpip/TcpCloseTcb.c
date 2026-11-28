/*
 * XREFs of TcpCloseTcb @ 0x1C00718F0
 * Callers:
 *     TcpCreateAndAcceptTcbComplete @ 0x1C000F630 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpDisconnectTcb @ 0x1C0045858 (TcpDisconnectTcb.c)
 *     TcpAbortTcb @ 0x1C0046090 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C004A920 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C004A9B8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C00718C0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpTcbCarefulDatagram @ 0x1C0076140 (TcpTcbCarefulDatagram.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0083694 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcbDelivery @ 0x1C008C570 (TcpAbortTcbDelivery.c)
 * Callees:
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0001E50 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0001E90 (InetFormatSockAddrAtDispatchLevel.c)
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     SOCKADDR_SIZE @ 0x1C0043FD4 (SOCKADDR_SIZE.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpShutdownTcb @ 0x1C0074510 (TcpShutdownTcb.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     InetTraceBasicDataCore @ 0x1C0090238 (InetTraceBasicDataCore.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0097BE4 (TcpGetAndWriteLockPartition.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     PtClientReleasePortRange @ 0x1C00D0FD2 (PtClientReleasePortRange.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C0135688 (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpRemoveTcbTuple @ 0x1C0137A04 (TcpRemoveTcbTuple.c)
 */

__int64 __fastcall TcpCloseTcb(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // r10d
  KIRQL v6; // r15
  _QWORD *v7; // r8
  PKSPIN_LOCK v8; // r14
  unsigned int *v9; // rcx
  PKSPIN_LOCK v10; // rsi
  PKSPIN_LOCK v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  PVOID v14; // rbx
  __int64 CompartmentUnderLock; // rdi
  __int64 *v16; // rax
  char v17; // r12
  __int64 v18; // rcx
  int v19; // r8d
  unsigned __int64 v20; // rdx
  unsigned __int16 v21; // ax
  __int64 v22; // rdi
  __int64 v23; // rbx
  __int64 v24; // r13
  __int64 v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rdi
  __int64 result; // rax
  KSPIN_LOCK v29; // rcx
  int v30; // r10d
  ADDRESS_FAMILY v31; // r12
  bool v32; // bl
  char *v33; // rax
  __int64 v34; // rsi
  int v35; // edi
  UCHAR v36; // al
  __int64 v37; // rdx
  PERESOURCE *CompartmentContext; // rax
  __int128 *v39; // r8
  __int64 v40; // rax
  struct _IO_WORKITEM *WorkItem; // rbx
  _QWORD *Pool2; // rax
  KSPIN_LOCK v43; // rcx
  __int64 v44; // rax
  int v45; // [rsp+20h] [rbp-99h]
  char v46; // [rsp+28h] [rbp-91h]
  int v47; // [rsp+38h] [rbp-81h]
  int v48; // [rsp+40h] [rbp-79h]
  KIRQL v49[8]; // [rsp+60h] [rbp-59h] BYREF
  PKSPIN_LOCK v50; // [rsp+68h] [rbp-51h]
  unsigned int v51; // [rsp+70h] [rbp-49h] BYREF
  __int64 v52; // [rsp+78h] [rbp-41h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v54; // [rsp+98h] [rbp-21h] BYREF
  __int128 v55; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v56; // [rsp+C0h] [rbp+7h] BYREF
  _QWORD v57[2]; // [rsp+D0h] [rbp+17h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = *((_DWORD *)SpinLock + 29) | 0x20000000;
  v6 = v4;
  *((_DWORD *)SpinLock + 29) = v5;
  if ( a2 )
  {
    SpinLock[71] = *a2;
    SpinLock[72] = a2[1];
    if ( dword_1C02117B4 )
    {
      if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 710) < 0) && (byte_1C0219081 & 0x10) != 0 )
      {
        v29 = SpinLock[2];
        v30 = v5 & 0x10;
        if ( v30 )
          v31 = 23;
        else
          v31 = *(_WORD *)(v29 + 24);
        v32 = v30 != 0;
        v33 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v29 + 24),
                v30 != 0,
                1,
                *(_QWORD *)(SpinLock[3] + 16),
                *(_DWORD *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        v57[1] = 0LL;
        v34 = (__int64)v33;
        v57[0] = SpinLock;
        v35 = SOCKADDR_SIZE(v31);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v32, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
        v36 = SOCKADDR_SIZE(v31);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST,
          (unsigned int)v57,
          v36,
          v37,
          v35,
          v34,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( (SpinLock[15] & 2) == 0 )
    TcpShutdownTcb(SpinLock);
  KeReleaseSpinLock(SpinLock, v6);
  v7 = (_QWORD *)SpinLock[3];
  if ( v7 && *((_WORD *)SpinLock + 359) && qword_1C0218D40 )
  {
    LOWORD(v48) = *((_WORD *)SpinLock + 57);
    LOWORD(v47) = *((_WORD *)SpinLock + 56);
    LOWORD(v45) = *((_WORD *)SpinLock + 359);
    InetTraceBasicDataCore(
      &TcpInetTransport,
      1549LL,
      SpinLock[94],
      0LL,
      v45,
      **(_QWORD **)(*v7 + 16LL),
      v7[2],
      v47,
      v48);
  }
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 75);
  v8 = SpinLock + 75;
  *v8 = 0LL;
  v9 = (unsigned int *)v8[61];
  v10 = v8 - 75;
  v11 = v8;
  v50 = v8;
  if ( v9 )
  {
    v12 = *((_DWORD *)v10 + 29);
    if ( (v12 & 2) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v9);
      InetReleasePort(*CompartmentContext);
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *((char *)v10 + 710) >= 0 )
        goto LABEL_26;
      v55 = 0LL;
      if ( (byte_1C0219086 & 8) == 0 )
        goto LABEL_26;
      v39 = &v55;
      v46 = 0;
      v55 = (unsigned __int64)v10;
LABEL_67:
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v39,
        (_DWORD)v10,
        __ROR2__(*((_WORD *)v10 + 56), 8),
        v46,
        0);
LABEL_26:
      v11 = v50;
      goto LABEL_27;
    }
    if ( (v12 & 0x40000000) != 0 )
    {
      v13 = *v9;
      v14 = TcpCompartmentSet;
      v49[0] = 0;
      v51 = 0;
      if ( v13 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v51, v49);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v14, v13, 0LL);
        RtlReleaseScalableReadLock((__int64)v14, v51, v49[0]);
      }
      v16 = *(__int64 **)(CompartmentUnderLock + 32);
      v17 = 0;
      v52 = 0LL;
      memset(&LockHandle, 0, sizeof(LockHandle));
      v18 = *v16;
      v19 = *(_DWORD *)(*v16 + 148);
      v20 = (unsigned __int16)__ROR2__(*((_WORD *)v10 + 56), 8);
      v21 = __ROR2__(v19, 8);
      if ( !v21 || (unsigned __int16)v20 < v21 || (unsigned __int16)v20 > (unsigned __int16)(v21 + HIWORD(v19) - 1) )
      {
        v22 = 32LL * (unsigned __int8)v20;
        v23 = *(_QWORD *)(v18 + 8 * (v20 >> 8) + 224);
        v24 = v22 + *(_QWORD *)(v23 + 24);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v23, &LockHandle);
        while ( *(_DWORD *)(v23 + 8) )
          ;
        v25 = *(_QWORD *)(v23 + 24);
        v26 = *(_DWORD *)(v25 + v22) & 0x1F | (32 * ((*(_DWORD *)(v25 + v22) >> 5) - 1));
        *(_DWORD *)(v25 + v22) = v26;
        if ( v26 < 0x20 )
        {
          if ( PortTrackerEnabled && (v40 = *(_QWORD *)(v24 + 8)) != 0 )
          {
            v17 = 1;
            *(_QWORD *)(v24 + 8) = 0LL;
            v27 = v40;
          }
          else
          {
            v27 = v52;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v23 + 24), 0);
            *(_QWORD *)(v23 + 24) = 0LL;
          }
        }
        else
        {
          v27 = v52;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v17 )
        {
          if ( KeGetCurrentIrql() )
          {
            WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
            if ( WorkItem )
            {
              Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1414557257LL);
              if ( Pool2 )
              {
                *Pool2 = v27;
                Pool2[1] = WorkItem;
                IoQueueWorkItem(WorkItem, InetFreePortTrackerPortWorkItem, DelayedWorkQueue, Pool2);
              }
              else
              {
                IoFreeWorkItem(WorkItem);
              }
            }
          }
          else
          {
            PtClientReleasePortRange(v27);
          }
        }
      }
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *((char *)v10 + 710) >= 0 )
        goto LABEL_26;
      v56 = 0LL;
      if ( (byte_1C0219086 & 8) == 0 )
        goto LABEL_26;
      v39 = &v56;
      v46 = 1;
      v56 = (unsigned __int64)v10;
      goto LABEL_67;
    }
  }
LABEL_27:
  if ( _bittest16((const signed __int16 *)v10 + 61, 0xEu) )
  {
    v43 = v10[7];
    memset(&v54, 0, sizeof(v54));
    v44 = TcpGetAndWriteLockPartition(v43, &v54);
    TcpRemoveTcbTuple(v10, v44);
    KeReleaseInStackQueuedSpinLock(&v54);
  }
  if ( !*((_DWORD *)v10 + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v10 + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)v10 + 29) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v11);
    }
    else
    {
      *v11 = 0LL;
      return TcpCleanupTcbWorkQueueRoutine(v11);
    }
  }
  return result;
}
