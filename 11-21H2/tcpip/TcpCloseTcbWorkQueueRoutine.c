/*
 * XREFs of TcpCloseTcbWorkQueueRoutine @ 0x1C0071250
 * Callers:
 *     <none>
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     InetReleaseWeakReferencePort @ 0x1C00713A8 (InetReleaseWeakReferencePort.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0071C90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C0087B54 (InetGetCompartmentContext.c)
 *     TcpGetAndWriteLockPartition @ 0x1C0097BE4 (TcpGetAndWriteLockPartition.c)
 *     InetReleasePort @ 0x1C00ADF64 (InetReleasePort.c)
 *     InetGetCompartmentUnderLock @ 0x1C00C15E8 (InetGetCompartmentUnderLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     McTemplateK0phqp_EtwWriteTransfer @ 0x1C012BCE0 (McTemplateK0phqp_EtwWriteTransfer.c)
 *     TcpRemoveTcbTuple @ 0x1C0137A04 (TcpRemoveTcbTuple.c)
 */

__int64 __fastcall TcpCloseTcbWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // r15
  unsigned int *v4; // rcx
  int v5; // eax
  unsigned int v6; // r14d
  PVOID v7; // rsi
  __int64 CompartmentUnderLock; // r14
  __int64 result; // rax
  PERESOURCE *CompartmentContext; // rax
  __int128 *v11; // r8
  __int64 v12; // rcx
  __int64 v13; // rax
  char v14; // [rsp+28h] [rbp-31h]
  KIRQL v15[4]; // [rsp+40h] [rbp-19h] BYREF
  unsigned int v16[3]; // [rsp+44h] [rbp-15h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-9h] BYREF
  __int128 v18; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+78h] [rbp+1Fh] BYREF

  do
  {
    v2 = a1 - 75;
    v3 = a1;
    v4 = (unsigned int *)a1[61];
    a1 = (_QWORD *)*a1;
    if ( !v4 )
      goto LABEL_9;
    v5 = *((_DWORD *)v2 + 29);
    if ( (v5 & 2) == 0 )
    {
      if ( (v5 & 0x40000000) == 0 )
        goto LABEL_9;
      v6 = *v4;
      v7 = TcpCompartmentSet;
      v15[0] = 0;
      v16[0] = 0;
      if ( v6 == 1 )
      {
        CompartmentUnderLock = *((_QWORD *)TcpCompartmentSet + 41);
      }
      else
      {
        RtlAcquireScalableReadLock((PKSPIN_LOCK)TcpCompartmentSet, v16, v15);
        CompartmentUnderLock = InetGetCompartmentUnderLock(v7, v6, 0LL);
        RtlReleaseScalableReadLock((__int64)v7, v16[0], v15[0]);
      }
      InetReleaseWeakReferencePort(**(_QWORD **)(CompartmentUnderLock + 32), *((unsigned __int16 *)v2 + 56));
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && *((char *)v2 + 710) >= 0 )
        goto LABEL_9;
      v19 = 0LL;
      if ( (byte_1C0219086 & 8) == 0 )
        goto LABEL_9;
      v11 = &v19;
      v14 = 1;
      v19 = (unsigned __int64)v2;
LABEL_28:
      McTemplateK0phqp_EtwWriteTransfer(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (_DWORD)v11,
        (_DWORD)v2,
        __ROR2__(*((_WORD *)v2 + 56), 8),
        v14,
        0);
      goto LABEL_9;
    }
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, *v4);
    InetReleasePort(*CompartmentContext);
    if ( dword_1C02117B4 && (!TcpipTraceFiltersExist || *((char *)v2 + 710) < 0) )
    {
      v18 = 0LL;
      if ( (byte_1C0219086 & 8) != 0 )
      {
        v11 = &v18;
        v14 = 0;
        v18 = (unsigned __int64)v2;
        goto LABEL_28;
      }
    }
LABEL_9:
    if ( _bittest16((const signed __int16 *)v2 + 61, 0xEu) )
    {
      v12 = v2[7];
      memset(&LockHandle, 0, sizeof(LockHandle));
      v13 = TcpGetAndWriteLockPartition(v12, &LockHandle);
      TcpRemoveTcbTuple(v2, v13);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( !*((_DWORD *)v2 + 26) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)v2 + 26, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( (*((_DWORD *)v2 + 29) & 0x20000001) != 0x20000000 && KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v3);
      }
      else
      {
        *v3 = 0LL;
        result = TcpCleanupTcbWorkQueueRoutine(v3);
      }
    }
  }
  while ( a1 );
  return result;
}
