/*
 * XREFs of TcpCloseTcbWorkQueueRoutine
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     InetGetCompartmentContext
 *     InetGetCompartmentUnderLock
 *     InetReleasePort
 *     InetReleaseWeakReferencePort
 *     McTemplateK0phqp_EtwWriteTransfer
 *     RtlAcquireScalableReadLock
 *     RtlReleaseScalableReadLock
 *     TcpCleanupTcbWorkQueueRoutine
 *     TcpGetAndWriteLockPartition
 *     TcpRemoveTcbTuple
 */

void __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  __int64 v2; // rbx
  _QWORD *v3; // r15
  int *v4; // rcx
  int v5; // eax
  int v6; // r14d
  PVOID v7; // rsi
  volatile signed __int32 *CompartmentUnderLock; // r14
  __int64 *v9; // rax
  __int64 v10; // rsi
  PERESOURCE *CompartmentContext; // rax
  const GUID *v12; // r8
  unsigned __int64 v13; // rcx
  PKSPIN_LOCK *v14; // rax
  __int64 v15; // [rsp+20h] [rbp-39h]
  __int64 v16; // [rsp+28h] [rbp-31h]
  KIRQL v17[4]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v18[3]; // [rsp+44h] [rbp-15h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-9h] BYREF
  __int128 v20; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v21; // [rsp+78h] [rbp+1Fh] BYREF

  do
  {
    v2 = (__int64)(a1 - 88);
    v3 = a1;
    v4 = (int *)a1[52];
    a1 = (_QWORD *)*a1;
    if ( !v4 )
    {
      goto LABEL_7;
    }
    v5 = *(_DWORD *)(v2 + 116);
    if ( (v5 & 2) != 0 )
    {
      v9 = *(__int64 **)(v2 + 24);
      if ( v9 )
      {
        v10 = *v9;
      }
      else
      {
        v10 = 0LL;
      }
      CompartmentContext = (PERESOURCE *)InetGetCompartmentContext((KSPIN_LOCK *)TcpCompartmentSet, *v4);
      InetReleasePort(*CompartmentContext, *(_WORD *)(v2 + 112), v2 + 832, v10);
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v2 + 814) < 0) )
      {
        v20 = 0LL;
        if ( (unk_1C0222706 & 8) != 0 )
        {
          v12 = (const GUID *)&v20;
          LODWORD(v16) = 0;
          v20 = (unsigned __int64)v2;
          goto LABEL_31;
        }
      }
    }
    else if ( (v5 & 0x40000000) != 0 )
    {
      v6 = *v4;
      v7 = TcpCompartmentSet;
      v17[0] = 0;
      v18[0] = 0;
      if ( v6 == 1 )
      {
        CompartmentUnderLock = (volatile signed __int32 *)*((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, v18, v17);
        CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)v7, v6, 0);
        RtlReleaseScalableReadLock((__int64)v7, v18[0], v17[0]);
      }
      InetReleaseWeakReferencePort(**((_QWORD **)CompartmentUnderLock + 4), *(_WORD *)(v2 + 112));
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || *(char *)(v2 + 814) < 0) )
      {
        v21 = 0LL;
        if ( (unk_1C0222706 & 8) != 0 )
        {
          v12 = (const GUID *)&v21;
          LODWORD(v16) = 1;
          v21 = (unsigned __int64)v2;
LABEL_31:
          LOWORD(v15) = __ROR2__(*(_WORD *)(v2 + 112), 8);
          McTemplateK0phqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_RELEASE_PORT, v12, v2, v15, v16, 0LL);
        }
      }
    }
LABEL_7:
    if ( _bittest16((const signed __int16 *)(v2 + 124), 0xEu) )
    {
      v13 = *(_QWORD *)(v2 + 56);
      memset(&LockHandle, 0, sizeof(LockHandle));
      v14 = TcpGetAndWriteLockPartition(v13, &LockHandle);
      TcpRemoveTcbTuple(v2, (__int64)v14);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( !*(_DWORD *)(v2 + 104) )
    {
      KeBugCheck(0x1Cu);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v2 + 116) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue((__int64)&TcpCleanupTcbWorkQueue, (__int64)v3);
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
