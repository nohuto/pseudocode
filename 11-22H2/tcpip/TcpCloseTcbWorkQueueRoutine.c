/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C00164F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0013A50 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetReleaseWeakReferencePort @ 0x1C0016654 (InetReleaseWeakReferencePort.c)
 *     RtlReleaseScalableReadLock @ 0x1C00599A4 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C00599D8 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentContext @ 0x1C0086ADC (InetGetCompartmentContext.c)
 *     TcpGetAndWriteLockPartition @ 0x1C008D330 (TcpGetAndWriteLockPartition.c)
 *     InetReleasePort @ 0x1C00AC1E8 (InetReleasePort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00CD408 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C013F570 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpRemoveTcbTuple @ 0x1C0149A74 (TcpRemoveTcbTuple.c)
 */

void __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  unsigned int *v4; // rcx
  int v5; // eax
  unsigned int v6; // r14d
  PVOID v7; // rsi
  __int64 v8; // r14
  PERESOURCE *CompartmentContext; // rax
  __int64 CompartmentUnderLock; // rax
  __int64 v11; // r8
  __int128 *v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // [rsp+28h] [rbp-31h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-9h] BYREF
  __int128 v17; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v18; // [rsp+78h] [rbp+1Fh] BYREF

  do
  {
    v2 = a1 - 88;
    v3 = a1;
    v4 = (unsigned int *)a1[52];
    a1 = (_QWORD *)*a1;
    if ( !v4 )
      goto LABEL_7;
    v5 = *((_DWORD *)v2 + 29);
    if ( (v5 & 2) != 0 )
    {
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v4);
      InetReleasePort(*CompartmentContext);
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)v2 + 814) < 0) )
      {
        v17 = 0LL;
        if ( (byte_1C0221746 & 8) != 0 )
        {
          v12 = &v17;
          v15 = 0;
          v17 = (unsigned __int64)v2;
          goto LABEL_28;
        }
      }
    }
    else if ( (v5 & 0x40000000) != 0 )
    {
      v6 = *v4;
      v7 = TcpCompartmentSet;
      if ( *v4 == 1 )
      {
        v8 = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v7, v6, 0LL);
        LOBYTE(v11) = 0;
        v8 = CompartmentUnderLock;
        RtlReleaseScalableReadLock(v7, 0LL, v11);
      }
      InetReleaseWeakReferencePort(**(_QWORD **)(v8 + 32), *((unsigned __int16 *)v2 + 56));
      if ( dword_1C021A774 && (!TcpipTraceFiltersExist || *((char *)v2 + 814) < 0) )
      {
        v18 = 0LL;
        if ( (byte_1C0221746 & 8) != 0 )
        {
          v12 = &v18;
          v15 = 1;
          v18 = (unsigned __int64)v2;
LABEL_28:
          McTemplateK0phqp_EtwWriteTransfer(
            (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
            (unsigned int)&TCP_RELEASE_PORT,
            (_DWORD)v12,
            (_DWORD)v2,
            __ROR2__(*((_WORD *)v2 + 56), 8),
            v15,
            0);
        }
      }
    }
LABEL_7:
    if ( _bittest16((const signed __int16 *)v2 + 62, 0xEu) )
    {
      v13 = v2[7];
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = TcpGetAndWriteLockPartition(v13, &LockHandle);
      TcpRemoveTcbTuple(v2, v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( !*((_DWORD *)v2 + 26) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 26, 0xFFFFFFFF) == 1 )
    {
      if ( (*((_DWORD *)v2 + 29) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
}
