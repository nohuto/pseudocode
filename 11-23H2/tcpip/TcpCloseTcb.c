/*
 * XREFs of TcpCloseTcb @ 0x1C00136F0
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C000EE60 (TcpTcbCarefulDatagram.c)
 *     TcpTlConnectionCloseEndpointCalloutRoutine @ 0x1C00136C0 (TcpTlConnectionCloseEndpointCalloutRoutine.c)
 *     TcpAbortTcbDelivery @ 0x1C0017028 (TcpAbortTcbDelivery.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0026188 (TcpCreateAndConnectTcbComplete.c)
 *     TcpAbortTcb @ 0x1C002C674 (TcpAbortTcb.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C002DEEC (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpDisconnectTcb @ 0x1C002FB28 (TcpDisconnectTcb.c)
 *     TcpCreateAndConnectTcbInspectConnectComplete @ 0x1C006BD10 (TcpCreateAndConnectTcbInspectConnectComplete.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00A5DF0 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00023BC (SOCKADDR_SIZE.c)
 *     TcpShutdownTcb @ 0x1C0011580 (TcpShutdownTcb.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     RtlReleaseScalableReadLock @ 0x1C005A124 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C005A158 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentContext @ 0x1C008747C (InetGetCompartmentContext.c)
 *     TcpGetAndWriteLockPartition @ 0x1C008DAB0 (TcpGetAndWriteLockPartition.c)
 *     InetReleasePort @ 0x1C00ACA68 (InetReleasePort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CDD38 (InetGetCompartmentUnderLock.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C00CFE28 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C00CFE68 (InetFormatSockAddrAtDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     PtClientReleasePortRange @ 0x1C00E1C9A (PtClientReleasePortRange.c)
 *     InetTraceBasicDataCore @ 0x1C00E1FF6 (InetTraceBasicDataCore.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C0140090 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer @ 0x1C014835C (McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer.c)
 *     TcpRemoveTcbTuple @ 0x1C014A594 (TcpRemoveTcbTuple.c)
 */

__int64 __fastcall TcpCloseTcb(unsigned __int16 *SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // r14
  _QWORD *v7; // r8
  unsigned int *v8; // rcx
  PKSPIN_LOCK v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  PVOID v12; // rbx
  __int64 CompartmentUnderLock; // rdi
  __int64 *v14; // rax
  char v15; // r12
  unsigned __int16 v16; // cx
  __int64 v17; // rdx
  int v18; // r8d
  unsigned __int16 v19; // ax
  __int64 v20; // rdi
  __int64 v21; // rbx
  __int64 v22; // r13
  __int64 v23; // rdx
  unsigned int v24; // ecx
  __int64 v25; // rdi
  __int64 result; // rax
  KSPIN_LOCK v27; // r10
  int v28; // ecx
  ADDRESS_FAMILY v29; // bx
  unsigned __int8 v30; // r15
  KSPIN_LOCK v31; // rdx
  ADDRESS_FAMILY v32; // r12
  int v33; // eax
  __int64 v34; // r9
  __int64 v35; // rax
  __int64 v36; // rdi
  int v37; // ebx
  UCHAR v38; // al
  __int64 v39; // rdx
  PERESOURCE *CompartmentContext; // rax
  __int64 v41; // rax
  struct _IO_WORKITEM *WorkItem; // rbx
  _QWORD *Pool2; // rax
  __int128 *v44; // r8
  KSPIN_LOCK v45; // rcx
  __int64 v46; // rax
  int v47; // [rsp+20h] [rbp-99h]
  char v48; // [rsp+28h] [rbp-91h]
  int v49; // [rsp+38h] [rbp-81h]
  int v50; // [rsp+40h] [rbp-79h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v52; // [rsp+98h] [rbp-21h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v54; // [rsp+C0h] [rbp+7h] BYREF
  _QWORD v55[2]; // [rsp+D0h] [rbp+17h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SpinLock);
  v5 = *((_DWORD *)SpinLock + 29);
  v6 = v4;
  *((_DWORD *)SpinLock + 29) = v5 | 0x20000000;
  if ( a2 )
  {
    *((_QWORD *)SpinLock + 84) = *a2;
    *((_QWORD *)SpinLock + 85) = a2[1];
    if ( dword_1C021B774 )
    {
      if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (byte_1C0222701 & 0x10) != 0 )
      {
        v27 = *((_QWORD *)SpinLock + 2);
        v28 = v5 & 0x10;
        if ( v28 )
        {
          v29 = 23;
          v30 = 1;
        }
        else
        {
          v29 = *(_WORD *)(v27 + 24);
          v30 = 0;
        }
        v31 = *((_QWORD *)SpinLock + 3);
        v32 = v29;
        v33 = *(_DWORD *)(v31 + 8);
        v34 = *(_QWORD *)(v31 + 16);
        LOBYTE(v31) = v28 != 0;
        v35 = InetFormatSockAddrAtDispatchLevel(*(unsigned __int16 *)(v27 + 24), v31, 1, v34, v33, SpinLock[57]);
        v55[1] = 0LL;
        v36 = v35;
        v55[0] = SpinLock;
        v37 = SOCKADDR_SIZE(v29);
        InetFormatLocalSockAddrAtDispatchLevel(
          *((_QWORD *)SpinLock + 2),
          v30,
          **((_QWORD **)SpinLock + 3),
          SpinLock[56]);
        v38 = SOCKADDR_SIZE(v32);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_CLOSE_TCB_REQUEST_V1,
          (unsigned int)v55,
          v38,
          v39,
          v37,
          v36,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 30) & 2) == 0 )
    TcpShutdownTcb((unsigned int *)SpinLock, -1073741247, 0, 14);
  KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, v6);
  v7 = (_QWORD *)*((_QWORD *)SpinLock + 3);
  if ( v7 && SpinLock[411] && qword_1C0222400 )
  {
    LOWORD(v50) = SpinLock[57];
    LOWORD(v49) = SpinLock[56];
    LOWORD(v47) = SpinLock[411];
    InetTraceBasicDataCore(
      &TcpInetTransport,
      1549LL,
      *((_QWORD *)SpinLock + 107),
      0LL,
      v47,
      **(_QWORD **)(*v7 + 16LL),
      v7[2],
      v49,
      v50);
  }
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
    return NetioInsertWorkQueue(&TcpCloseTcbWorkQueue, SpinLock + 352);
  *((_QWORD *)SpinLock + 88) = 0LL;
  v8 = (unsigned int *)*((_QWORD *)SpinLock + 140);
  v9 = (PKSPIN_LOCK)(SpinLock + 352);
  if ( v8 )
  {
    v10 = *((_DWORD *)SpinLock + 29);
    if ( (v10 & 2) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v8);
      InetReleasePort(*CompartmentContext);
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 )
        goto LABEL_22;
      v53 = 0LL;
      if ( (byte_1C0222706 & 8) == 0 )
        goto LABEL_22;
      v44 = &v53;
      v48 = 0;
      v53 = (unsigned __int64)SpinLock;
LABEL_68:
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v44,
        (_DWORD)SpinLock,
        __ROR2__(SpinLock[56], 8),
        v48,
        0);
LABEL_22:
      v9 = (PKSPIN_LOCK)(SpinLock + 352);
      goto LABEL_23;
    }
    if ( (v10 & 0x40000000) != 0 )
    {
      v11 = *v8;
      v12 = TcpCompartmentSet;
      if ( *v8 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v12, v11, 0LL);
        RtlReleaseScalableReadLock(v12, 0LL, 0LL);
      }
      v14 = *(__int64 **)(CompartmentUnderLock + 32);
      v15 = 0;
      v16 = __ROR2__(SpinLock[56], 8);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v17 = *v14;
      v18 = *(_DWORD *)(*v14 + 148);
      v19 = __ROR2__(v18, 8);
      if ( !v19 || v16 < v19 || v16 > (unsigned __int16)(v19 + HIWORD(v18) - 1) )
      {
        v20 = 32LL * (unsigned __int8)v16;
        v21 = *(_QWORD *)(v17 + 8 * ((unsigned __int64)v16 >> 8) + 224);
        v22 = v20 + *(_QWORD *)(v21 + 24);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v21, &LockHandle);
        while ( *(_DWORD *)(v21 + 8) )
          ;
        v23 = *(_QWORD *)(v21 + 24);
        v24 = *(_DWORD *)(v23 + v20) & 0x1F | (32 * ((*(_DWORD *)(v23 + v20) >> 5) - 1));
        *(_DWORD *)(v23 + v20) = v24;
        if ( v24 < 0x20 )
        {
          if ( PortTrackerEnabled && (v41 = *(_QWORD *)(v22 + 8)) != 0 )
          {
            v15 = 1;
            *(_QWORD *)(v22 + 8) = 0LL;
            v25 = v41;
          }
          else
          {
            v25 = 0LL;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v21 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v21 + 24), 0);
            *(_QWORD *)(v21 + 24) = 0LL;
          }
        }
        else
        {
          v25 = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v15 )
        {
          if ( KeGetCurrentIrql() )
          {
            WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
            if ( WorkItem )
            {
              Pool2 = (_QWORD *)ExAllocatePool2(64LL, 16LL, 1414557257LL);
              if ( Pool2 )
              {
                *Pool2 = v25;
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
            PtClientReleasePortRange(v25);
          }
        }
      }
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 )
        goto LABEL_22;
      v54 = 0LL;
      if ( (byte_1C0222706 & 8) == 0 )
        goto LABEL_22;
      v44 = &v54;
      v48 = 1;
      v54 = (unsigned __int64)SpinLock;
      goto LABEL_68;
    }
  }
LABEL_23:
  if ( _bittest16((const signed __int16 *)SpinLock + 62, 0xEu) )
  {
    v45 = *((_QWORD *)SpinLock + 7);
    memset(&v52, 0, sizeof(v52));
    v46 = TcpGetAndWriteLockPartition(v45, &v52);
    TcpRemoveTcbTuple(SpinLock, v46);
    KeReleaseInStackQueuedSpinLock(&v52);
  }
  if ( !*((_DWORD *)SpinLock + 26) )
    KeBugCheck(0x1Cu);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
    {
      return NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v9);
    }
    else
    {
      *v9 = 0LL;
      return TcpCleanupTcbWorkQueueRoutine(v9);
    }
  }
  return result;
}
