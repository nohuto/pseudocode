/*
 * XREFs of WfpAleEndpointTeardownHandler @ 0x1C006BE20
 * Callers:
 *     TcpInspectListenerReceive @ 0x1C0010800 (TcpInspectListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00481A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCloseEndpointWorkQueueRoutine @ 0x1C006C150 (TcpCloseEndpointWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C0081EA0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0082074 (UdpCreateEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0089750 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetInspectCleanupEndpoint @ 0x1C008C9D0 (InetInspectCleanupEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00A8D80 (InetInspectCreateEndpoint.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C017F520 (IppCleanupNextHeaderProcessor.c)
 *     IppDetachNlClientCompleteWorkerRoutine @ 0x1C018B290 (IppDetachNlClientCompleteWorkerRoutine.c)
 * Callees:
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0065F80 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 *     AleNotifyEndpointTeardown @ 0x1C006A968 (AleNotifyEndpointTeardown.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall WfpAleEndpointTeardownHandler(_DWORD *SpinLock)
{
  int v1; // eax
  signed __int32 v3; // ecx
  char v4; // r9
  signed __int32 v5; // edx
  unsigned __int32 v6; // ecx
  char v7; // r9
  signed __int32 v8; // edx
  unsigned __int32 v9; // ecx
  unsigned __int64 result; // rax
  KSPIN_LOCK v11; // rax
  KSPIN_LOCK v12; // rax
  volatile signed __int32 *v13; // [rsp+40h] [rbp+8h]
  volatile signed __int32 *v14; // [rsp+40h] [rbp+8h]
  volatile signed __int32 *v15; // [rsp+40h] [rbp+8h]
  void *v16; // [rsp+48h] [rbp+10h] BYREF
  void *v17; // [rsp+50h] [rbp+18h] BYREF

  v1 = SpinLock[13];
  if ( (v1 & 4) != 0 )
  {
    AleNotifyEndpointTeardown(SpinLock, 2u);
    v1 = SpinLock[13];
  }
  if ( (v1 & 8) != 0 )
    AleNotifyEndpointTeardown(SpinLock, 0x17u);
  v13 = SpinLock + 32;
  while ( 1 )
  {
    v3 = *v13;
    if ( (*v13 & 1) == 0 )
      break;
    if ( v3 == _InterlockedCompareExchange(v13, v3 & 0xFFFFFFFE, v3) )
    {
      if ( (v3 & 0xFFFFFFFE) < 4 )
      {
        (*((void (__fastcall **)(_QWORD))SpinLock + 18))(*((_QWORD *)SpinLock + 17));
        if ( gAleDebugEnabled )
        {
          if ( *((_QWORD *)SpinLock + 19) != 0xBADBADFABADBADFAuLL )
            WfpPoolFree((void **)SpinLock + 19);
        }
      }
      break;
    }
  }
  if ( *((_QWORD *)SpinLock + 67) )
  {
    if ( gAleDebugEnabled )
    {
      v11 = *((_QWORD *)SpinLock + 19);
      if ( v11 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v11 + 60));
    }
    v14 = SpinLock + 32;
    v4 = *((_BYTE *)SpinLock + 132);
    do
    {
      v6 = *v14 & 3 | (4 * ((unsigned __int32)*v14 >> 2) - 4);
      if ( v4 && v6 < 4 )
        v6 |= 2u;
      v5 = *v14;
    }
    while ( v5 != _InterlockedCompareExchange(v14, v6, v5) );
    if ( v6 < 4 && (v6 & 3) != 1 )
    {
      v16 = (void *)*((_QWORD *)SpinLock + 19);
      (*((void (__fastcall **)(_QWORD))SpinLock + 18))(*((_QWORD *)SpinLock + 17));
      if ( gAleDebugEnabled )
      {
        if ( v16 != (void *)0xBADBADFABADBADFALL )
          WfpPoolFree(&v16);
      }
    }
  }
  if ( (SpinLock[10] != 6
     || (SpinLock[12] & 0x410) == 0x400
     && (KfdAleNotifyFlowDeletion(SpinLock + 18), FwppStreamDeleteDpcQueue(SpinLock + 18), SpinLock[10] != 6)
     || (SpinLock[12] & 0x10) != 0)
    && (SpinLock[12] & 0x200) != 0 )
  {
    if ( KeGetCurrentIrql() )
      return NetioInsertWorkQueue(&endpointCleanupWorkQueue, SpinLock + 154);
    else
      return WfpAlepEndpointCleanupWorkQueueRoutine((_QWORD *)SpinLock + 77);
  }
  else
  {
    if ( gAleDebugEnabled )
    {
      v12 = *((_QWORD *)SpinLock + 19);
      if ( v12 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v12 + 4));
    }
    v15 = SpinLock + 32;
    v7 = *((_BYTE *)SpinLock + 132);
    do
    {
      v8 = *v15;
      v9 = *v15 & 3 | (4 * ((unsigned __int32)*v15 >> 2) - 4);
      if ( v7 && v9 < 4 )
        v9 |= 2u;
      result = (unsigned int)_InterlockedCompareExchange(v15, v9, v8);
    }
    while ( v8 != (_DWORD)result );
    if ( v9 < 4 && ((v9 & 1) == 0 || (v9 & 2) != 0) )
    {
      v17 = (void *)*((_QWORD *)SpinLock + 19);
      result = (*((__int64 (__fastcall **)(_QWORD))SpinLock + 18))(*((_QWORD *)SpinLock + 17));
      if ( gAleDebugEnabled )
      {
        if ( v17 != (void *)0xBADBADFABADBADFALL )
          return WfpPoolFree(&v17);
      }
    }
  }
  return result;
}
