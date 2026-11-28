/*
 * XREFs of IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00915A4
 * Callers:
 *     IppRemoveLocalAddressUnderLock @ 0x1C0091450 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C017DA68 (IppDadFailed.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppUpdateOnLinkRouteForAddress @ 0x1C0099F50 (IppUpdateOnLinkRouteForAddress.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x1C009B370 (IppUpdateUnicastRouteUnderLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

void __fastcall IppDeleteAutoConfiguredRoutesForAddress(__int64 a1, char a2)
{
  __int64 *v2; // rsi
  __int64 v5; // rcx
  int v6; // r14d
  __int64 v7; // rbp
  __int64 v8; // r8
  __int64 Pool2; // r11
  __int64 *v10; // r10
  __int64 v11; // r11
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-28h] BYREF

  v2 = *(__int64 **)(a1 + 8);
  v5 = *v2;
  v6 = *(_DWORD *)(a1 + 24);
  v7 = *(_QWORD *)(*v2 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !a2 )
    RtlAcquireScalableWriteLockAtDpcLevel(v5 + 192, &LockHandle);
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
    IppUpdateOnLinkRouteForAddress(v7, a1, 3LL);
    Pool2 = ExAllocatePool2(64LL, 40LL, 1735290953LL);
    if ( Pool2 )
    {
      *(_QWORD *)(Pool2 + 8) = IppPersistentRoutesWorker;
      *(_QWORD *)(Pool2 + 16) = Pool2 + 24;
      *(_DWORD *)(Pool2 + 32) = 3;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      *v10 = a1;
      NetioInsertWorkQueue(v2 + 31, v11);
    }
    else if ( byte_1C0219083 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v8,
        L"persistent route delete workitem (IPNG)");
    }
  }
  if ( !a2 )
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
