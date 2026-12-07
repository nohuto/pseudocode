/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress
 * Callers:
 *     IppDadFailed
 *     IppRemoveLocalAddressUnderLock
 * Callees:
 *     CarAcquireCacheAwareReference
 *     IppUpdateOnLinkRouteForAddress
 *     IppUpdateUnicastRouteUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rbp
  __int64 v8; // r8
  _QWORD *Pool2; // r10
  __int64 *v10; // r9
  __int64 v11; // r10
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *v2;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v5 + 192, &LockHandle);
  }
  IppUpdateUnicastRouteUnderLock(
    3,
    (_DWORD)v2,
    0,
    **(_QWORD **)(a1 + 16),
    8 * *(_BYTE *)(*(_QWORD *)(v7 + 16) + 6LL),
    0LL,
    0,
    0,
    0LL,
    0LL,
    a1);
  if ( v6 == 1 )
  {
    IppUpdateOnLinkRouteForAddress(v7, a1, 3);
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'gnpI');
    if ( Pool2 )
    {
      Pool2[1] = IppPersistentRoutesWorker;
      Pool2[2] = Pool2 + 3;
      *((_DWORD *)Pool2 + 8) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v10 = a1;
      NetioInsertWorkQueue((__int64)(v2 + 31), v11);
    }
    else if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"persistent route delete workitem (IPNG)");
    }
  }
  if ( !a2 )
  {
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
