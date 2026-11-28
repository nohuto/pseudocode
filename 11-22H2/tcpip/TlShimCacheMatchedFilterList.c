/*
 * XREFs of TlShimCacheMatchedFilterList @ 0x1C00AFAD8
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x1C0056DA0 (WfpTlShimInspectRecvTcpDatagram.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AEFC8 (WfpTlShimInspectSendTcpDatagram.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C00B68A0 (ProcessOutboundTransportLayerClassify.c)
 *     ProcessInboundTransportLayerClassify @ 0x1C00B6E58 (ProcessInboundTransportLayerClassify.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     TlShimpPurgeLayerCache @ 0x1C00BC1D0 (TlShimpPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C00BC224 (TlShimReleaseLayerCache.c)
 */

__int64 __fastcall TlShimCacheMatchedFilterList(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  KSPIN_LOCK v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rax
  KSPIN_LOCK v17; // rdx
  KSPIN_LOCK v18; // rcx
  __int64 *v19; // rdx
  __int64 v20; // rax
  KSPIN_LOCK v21; // [rsp+20h] [rbp-20h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF

  a6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = WfpPoolAllocNonPaged(64LL, 0x636C7354u, &a6);
  if ( v10 )
  {
    v15 = a6;
  }
  else
  {
    v11 = a6;
    *(_WORD *)(a6 + 48) = a2;
    v12 = v11 + 16;
    *(_DWORD *)(v11 + 44) = a3;
    *(_DWORD *)(v11 + 40) = a4;
    *(_QWORD *)(v11 + 32) = 0LL;
    if ( *(_QWORD *)a5 == a5 )
    {
      *(_QWORD *)(v11 + 24) = v11 + 16;
      *(_QWORD *)v12 = v12;
    }
    else
    {
      *(_OWORD *)v12 = *(_OWORD *)a5;
      *(_QWORD *)(*(_QWORD *)v12 + 8LL) = v12;
      **(_QWORD **)(v11 + 24) = v12;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    *(_DWORD *)(v11 + 52) = 1;
    *(_BYTE *)(v11 + 56) = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v13 = SpinLock[43];
    if ( !v13 )
      goto LABEL_7;
    v17 = SpinLock[43];
    while ( 1 )
    {
      v21 = v17;
      if ( *(_WORD *)(v17 + 48) == a2 )
        break;
      v17 = *(_QWORD *)v17;
      if ( v17 == v13 )
        goto LABEL_15;
    }
    TlShimpPurgeLayerCache(SpinLock);
    TlShimReleaseLayerCache(&v21);
LABEL_15:
    v18 = SpinLock[43];
    if ( v18 )
    {
      v19 = *(__int64 **)(v18 + 8);
      if ( *v19 != v18 )
        __fastfail(3u);
      v20 = a6;
      *(_QWORD *)a6 = v18;
      *(_QWORD *)(v20 + 8) = v19;
      *v19 = v20;
      *(_QWORD *)(v18 + 8) = v20;
    }
    else
    {
LABEL_7:
      v14 = (_QWORD *)a6;
      *(_QWORD *)(a6 + 8) = a6;
      *v14 = v14;
      SpinLock[43] = (KSPIN_LOCK)v14;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v15 = 0LL;
    a6 = 0LL;
  }
  if ( v15 )
    WfpPoolFree((void **)&a6);
  return (unsigned int)v10;
}
