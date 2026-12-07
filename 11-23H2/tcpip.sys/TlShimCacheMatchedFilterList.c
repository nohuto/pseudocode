/*
 * XREFs of TlShimCacheMatchedFilterList
 * Callers:
 *     ProcessInboundTransportLayerClassify
 *     ProcessOutboundTransportLayerClassify
 *     WfpTlShimInspectRecvTcpDatagram
 *     WfpTlShimInspectSendTcpDatagram
 * Callees:
 *     TlShimpPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 */

__int64 __fastcall TlShimCacheMatchedFilterList(
        PKSPIN_LOCK SpinLock,
        __int16 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v10; // rax
  unsigned int v11; // r15d
  __int64 v12; // rdx
  __int64 v13; // rcx
  KSPIN_LOCK v14; // rax
  _QWORD *v15; // rax
  __int64 v16; // rax
  __int64 v18; // rdx
  KSPIN_LOCK v19; // rcx
  __int64 *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-18h] BYREF

  a6 = 0LL;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v10 = WfpPoolAllocNonPaged(0x40uLL, 'clsT', &a6);
  v11 = v10;
  if ( v10 )
  {
    v16 = a6;
  }
  else
  {
    v12 = a6;
    *(_WORD *)(a6 + 48) = a2;
    v13 = v12 + 16;
    *(_DWORD *)(v12 + 44) = a3;
    *(_DWORD *)(v12 + 40) = a4;
    *(_QWORD *)(v12 + 32) = 0LL;
    if ( *(_QWORD *)a5 == a5 )
    {
      *(_QWORD *)(v12 + 24) = v12 + 16;
      *(_QWORD *)v13 = v13;
    }
    else
    {
      *(_OWORD *)v13 = *(_OWORD *)a5;
      *(_QWORD *)(*(_QWORD *)v13 + 8LL) = v13;
      **(_QWORD **)(v12 + 24) = v13;
      *(_QWORD *)(a5 + 8) = a5;
      *(_QWORD *)a5 = a5;
    }
    *(_DWORD *)(v12 + 52) = 1;
    *(_BYTE *)(v12 + 56) = 0;
    KeAcquireInStackQueuedSpinLockAtDpcLevel(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
    {
      ;
    }
    v14 = SpinLock[43];
    if ( !v14 )
    {
      goto LABEL_7;
    }
    v18 = SpinLock[43];
    while ( 1 )
    {
      v22 = v18;
      if ( *(_WORD *)(v18 + 48) == a2 )
      {
        break;
      }
      v18 = *(_QWORD *)v18;
      if ( v18 == v14 )
      {
        goto LABEL_15;
      }
    }
    TlShimpPurgeLayerCache((__int64)SpinLock, v18);
    TlShimReleaseLayerCache(&v22);
LABEL_15:
    v19 = SpinLock[43];
    if ( v19 )
    {
      v20 = *(__int64 **)(v19 + 8);
      if ( *v20 != v19 )
      {
        __fastfail(3u);
      }
      v21 = a6;
      *(_QWORD *)a6 = v19;
      *(_QWORD *)(v21 + 8) = v20;
      *v20 = v21;
      *(_QWORD *)(v19 + 8) = v21;
    }
    else
    {
LABEL_7:
      v15 = (_QWORD *)a6;
      *(_QWORD *)(a6 + 8) = a6;
      *v15 = v15;
      SpinLock[43] = (KSPIN_LOCK)v15;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v16 = 0LL;
    a6 = 0LL;
  }
  if ( v16 )
  {
    WfpPoolFree((void **)&a6);
  }
  return v11;
}
