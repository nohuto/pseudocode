/*
 * XREFs of CmFcpManagerProcessUsageDataProviders
 * Callers:
 *     CmFcpManagerFlushFeatureUsageDataWorker
 * Callees:
 *     CmFcpManagerPublishFeatureUsageData
 *     CmpWorkItemQueueWork
 *     ExBlockOnAddressPushLock
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfUnblockPushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcpManagerProcessUsageDataProviders(_QWORD *a1)
{
  struct _KTHREAD *CurrentThread; // rax
  signed __int64 *v2; // rbx
  char v4; // r12
  __int64 v5; // rsi
  signed __int32 v6; // eax
  unsigned int v7; // ecx
  volatile signed __int32 *v8; // r14
  __int64 *i; // rsi
  int v10; // eax
  bool v11; // zf
  signed __int32 v12[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v2 = a1 + 112;
  v4 = 0;
  --CurrentThread->KernelApcDisable;
  v5 = KeAbPreAcquire((__int64)(a1 + 112), 0LL);
  if ( _InterlockedCompareExchange64(v2, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v2, 0, (__int64 *)v5, (__int64)v2);
  }
  if ( v5 )
  {
    *(_BYTE *)(v5 + 18) = 1;
  }
  _m_prefetchw(a1 + 212);
  do
  {
    v6 = *((_DWORD *)a1 + 424);
    v7 = v6;
    if ( (v6 & 0x10) != 0 )
    {
      v7 = a1[212] & 6 | ((a1[212] & 0xFFFFFFE0) + 32);
      v4 = 0;
    }
    else if ( (v6 & 8) != 0 )
    {
      v7 = v6 & 0xFFFFFFF7;
      v4 = 1;
    }
  }
  while ( v6 != _InterlockedCompareExchange((volatile signed __int32 *)a1 + 424, v7, v6) );
  if ( v4 || (v7 & 0x20) != 0 )
  {
    v8 = (volatile signed __int32 *)a1 + 435;
    *((_DWORD *)a1 + 435) = 0;
    for ( i = (__int64 *)a1[162]; i != a1 + 162; i = (__int64 *)*i )
    {
      v10 = *((_DWORD *)i + 26);
      if ( v4 )
      {
        v11 = (v10 & 2) == 0;
      }
      else
      {
        v11 = (v10 & 1) == 0;
      }
      if ( !v11 )
      {
        _InterlockedExchangeAdd(v8, 1u);
        CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(i + 2));
      }
    }
    if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KeLeaveCriticalRegion();
    while ( 1 )
    {
      LODWORD(v13) = *v8;
      if ( !(_DWORD)v13 )
      {
        break;
      }
      ExBlockOnAddressPushLock(a1 + 166, (_QWORD *)((char *)a1 + 1740), &v13, 4uLL, 0LL);
    }
    if ( !v4 )
    {
      _InterlockedExchangeAdd((volatile signed __int32 *)a1 + 424, 0x20u);
    }
    _InterlockedOr(v12, 0);
    if ( a1[167] )
    {
      ExfUnblockPushLock((__int64)(a1 + 167), 0LL);
    }
  }
  else
  {
    if ( _InterlockedCompareExchange64(v2, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v2);
    }
    KeAbPostRelease((ULONG_PTR)v2);
    KeLeaveCriticalRegion();
  }
  CmFcpManagerPublishFeatureUsageData((__int64)a1, 0);
}
