/*
 * XREFs of TcpCloseTcb
 * Callers:
 *     TcpAbortTcb
 *     TcpAbortTcbDelivery
 *     TcpCreateAndAcceptTcb
 *     TcpCreateAndAcceptTcbComplete
 *     TcpCreateAndConnectTcbComplete
 *     TcpCreateAndConnectTcbInspectConnectComplete
 *     TcpCreateAndConnectTcbRateLimitComplete
 *     TcpDisconnectTcb
 *     TcpTcbCarefulDatagram
 *     TcpTlConnectionCloseEndpointCalloutRoutine
 * Callees:
 *     __security_check_cookie
 *     InetFormatLocalSockAddrAtDispatchLevel
 *     InetFormatSockAddrAtDispatchLevel
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetReleasePort
 *     InetTraceBasicDataCore
 *     McTemplateK0phqp_EtwWriteTransfer
 *     McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer
 *     PtClientReleasePortRange
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     SOCKADDR_SIZE
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpGetAndWriteLockPartition
 *     TcpRemoveTcbTuple
 *     TcpShutdownTcb
 */

void __fastcall TcpCloseTcb(PKSPIN_LOCK SpinLock, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  int v5; // ecx
  KIRQL v6; // r14
  char **v7; // r8
  __int16 v8; // dx
  int *v9; // rcx
  PKSPIN_LOCK v10; // rbx
  int v11; // eax
  int v12; // edi
  PVOID v13; // rbx
  volatile signed __int32 *CompartmentUnderLock; // rdi
  __int64 *v15; // rax
  char v16; // r12
  unsigned __int16 v17; // cx
  __int64 v18; // rdx
  int v19; // r8d
  unsigned __int16 v20; // ax
  __int64 v21; // rdi
  __int64 v22; // rbx
  __int64 v23; // r13
  __int64 v24; // rdx
  unsigned int v25; // ecx
  __int64 v26; // rdi
  KSPIN_LOCK v27; // r10
  int v28; // ecx
  ADDRESS_FAMILY v29; // bx
  char v30; // r15
  ADDRESS_FAMILY v31; // r12
  char *v32; // rax
  __int64 v33; // rdi
  int v34; // ebx
  UCHAR v35; // al
  __int64 v36; // rdx
  __int64 *v37; // rax
  __int64 v38; // rbx
  PERESOURCE *CompartmentContext; // rax
  __int64 v40; // rax
  _IO_WORKITEM *WorkItem; // rbx
  _QWORD *Pool2; // rax
  const GUID *v43; // r8
  unsigned __int64 v44; // rcx
  PKSPIN_LOCK *v45; // rax
  __int64 v46; // [rsp+20h] [rbp-99h]
  __int64 v47; // [rsp+28h] [rbp-91h]
  KIRQL v48[8]; // [rsp+60h] [rbp-59h] BYREF
  PKSPIN_LOCK v49; // [rsp+68h] [rbp-51h]
  unsigned int v50; // [rsp+70h] [rbp-49h] BYREF
  __int64 v51; // [rsp+78h] [rbp-41h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-39h] BYREF
  _KLOCK_QUEUE_HANDLE v53; // [rsp+98h] [rbp-21h] BYREF
  __int128 v54; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v55; // [rsp+C0h] [rbp+7h] BYREF
  GUID v56; // [rsp+D0h] [rbp+17h] BYREF

  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = *((_DWORD *)SpinLock + 29);
  v6 = v4;
  *((_DWORD *)SpinLock + 29) = v5 | 0x20000000;
  if ( a2 )
  {
    SpinLock[84] = *a2;
    SpinLock[85] = a2[1];
    if ( dword_1C021B774 )
    {
      if ( (!TcpipTraceFiltersExist || *((char *)SpinLock + 814) < 0) && (unk_1C0222701 & 0x10) != 0 )
      {
        v27 = SpinLock[2];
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
        v31 = v29;
        v32 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(v27 + 24),
                v28 != 0,
                1,
                *(const IN_ADDR **)(SpinLock[3] + 16),
                *(SCOPE_ID *)(SpinLock[3] + 8),
                *((_WORD *)SpinLock + 57));
        *(_QWORD *)v56.Data4 = 0LL;
        v33 = (__int64)v32;
        *(_QWORD *)&v56.Data1 = SpinLock;
        v34 = SOCKADDR_SIZE(v29);
        InetFormatLocalSockAddrAtDispatchLevel(SpinLock[2], v30, *(_QWORD *)SpinLock[3], *((_WORD *)SpinLock + 56));
        v35 = SOCKADDR_SIZE(v31);
        McTemplateK0qbr0qbr2qqqpx_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_CLOSE_TCB_REQUEST_V1,
          &v56,
          v35,
          v36,
          v34,
          v33,
          0,
          0,
          0,
          (char)SpinLock,
          0);
      }
    }
  }
  if ( (SpinLock[15] & 2) == 0 )
  {
    TcpShutdownTcb(SpinLock);
  }
  KeReleaseSpinLock(SpinLock, v6);
  v7 = (char **)SpinLock[3];
  if ( v7 )
  {
    v8 = *((_WORD *)SpinLock + 411);
    if ( v8 )
    {
      if ( qword_1C0222400 )
      {
        InetTraceBasicDataCore(
          (__int64)&TcpInetTransport,
          0x60Du,
          (_KPROCESS *)SpinLock[107],
          0,
          v8,
          **((char ***)*v7 + 2),
          v7[2],
          *((_WORD *)SpinLock + 56),
          *((_WORD *)SpinLock + 57));
      }
    }
  }
  if ( (*((_DWORD *)SpinLock + 29) & 1) != 0 && KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue((__int64)&TcpCloseTcbWorkQueue, (__int64)(SpinLock + 88));
    return;
  }
  SpinLock[88] = 0LL;
  v9 = (int *)SpinLock[140];
  v10 = SpinLock + 88;
  v49 = SpinLock + 88;
  if ( v9 )
  {
    v11 = *((_DWORD *)SpinLock + 29);
    if ( (v11 & 2) != 0 )
    {
      v37 = (__int64 *)SpinLock[3];
      if ( v37 )
      {
        v38 = *v37;
      }
      else
      {
        v38 = 0LL;
      }
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v9);
      InetReleasePort(*CompartmentContext, *((_WORD *)SpinLock + 56), (__int64)(SpinLock + 104), v38);
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 )
      {
        goto LABEL_22;
      }
      v54 = 0LL;
      if ( (unk_1C0222706 & 8) == 0 )
      {
        goto LABEL_22;
      }
      v43 = (const GUID *)&v54;
      LODWORD(v47) = 0;
      v54 = (unsigned __int64)SpinLock;
LABEL_71:
      LOWORD(v46) = __ROR2__(*((_WORD *)SpinLock + 56), 8);
      McTemplateK0phqp_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RELEASE_PORT,
        v43,
        SpinLock,
        v46,
        v47,
        0LL);
LABEL_22:
      v10 = v49;
      goto LABEL_23;
    }
    if ( (v11 & 0x40000000) != 0 )
    {
      v12 = *v9;
      v13 = TcpCompartmentSet;
      v48[0] = 0;
      v50 = 0;
      if ( v12 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, &v50, v48);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v13, v12, 0);
        RtlReleaseScalableReadLock((__int64)v13, v50, v48[0]);
      }
      v15 = (__int64 *)*((_QWORD *)CompartmentUnderLock + 4);
      v16 = 0;
      v17 = __ROR2__(*((_WORD *)SpinLock + 56), 8);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v18 = *v15;
      v51 = 0LL;
      v19 = *(_DWORD *)(v18 + 148);
      v20 = __ROR2__(v19, 8);
      if ( !v20 || v17 < v20 || v17 > (unsigned __int16)(v20 + HIWORD(v19) - 1) )
      {
        v21 = 32LL * (unsigned __int8)v17;
        v22 = *(_QWORD *)(v18 + 8 * ((unsigned __int64)v17 >> 8) + 224);
        v23 = v21 + *(_QWORD *)(v22 + 24);
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v22, &LockHandle);
        while ( *(_DWORD *)(v22 + 8) )
        {
          ;
        }
        v24 = *(_QWORD *)(v22 + 24);
        v25 = *(_DWORD *)(v24 + v21) & 0x1F | (32 * ((*(_DWORD *)(v24 + v21) >> 5) - 1));
        *(_DWORD *)(v24 + v21) = v25;
        if ( v25 < 0x20 )
        {
          if ( PortTrackerEnabled && (v40 = *(_QWORD *)(v23 + 8)) != 0 )
          {
            v16 = 1;
            *(_QWORD *)(v23 + 8) = 0LL;
            v26 = v40;
          }
          else
          {
            v26 = v51;
          }
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 20), 0xFFFFFFFF) == 1 )
          {
            ExFreePoolWithTag(*(PVOID *)(v22 + 24), 0);
            *(_QWORD *)(v22 + 24) = 0LL;
          }
        }
        else
        {
          v26 = v51;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( v16 )
        {
          if ( KeGetCurrentIrql() )
          {
            WorkItem = IoAllocateWorkItem(TcpngDeviceObject);
            if ( WorkItem )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x10uLL, 'TPnI');
              if ( Pool2 )
              {
                *Pool2 = v26;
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
            PtClientReleasePortRange(v26);
          }
        }
      }
      if ( !dword_1C021B774 || TcpipTraceFiltersExist && *((char *)SpinLock + 814) >= 0 )
      {
        goto LABEL_22;
      }
      v55 = 0LL;
      if ( (unk_1C0222706 & 8) == 0 )
      {
        goto LABEL_22;
      }
      v43 = (const GUID *)&v55;
      LODWORD(v47) = 1;
      v55 = (unsigned __int64)SpinLock;
      goto LABEL_71;
    }
  }
LABEL_23:
  if ( _bittest16((const signed __int16 *)SpinLock + 62, 0xEu) )
  {
    v44 = SpinLock[7];
    memset(&v53, 0, sizeof(v53));
    v45 = TcpGetAndWriteLockPartition(v44, &v53);
    TcpRemoveTcbTuple((__int64)SpinLock, (__int64)v45);
    KeReleaseInStackQueuedSpinLock(&v53);
  }
  if ( !*((_DWORD *)SpinLock + 26) )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)SpinLock + 26, 0xFFFFFFFF) == 1 )
  {
    if ( (*((_DWORD *)SpinLock + 29) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, (__int64)v10);
    }
    else
    {
      *v10 = 0LL;
      TcpCleanupTcbWorkQueueRoutine(v10);
    }
  }
}
