/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C007CDB0
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C0025BF0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C004CCF0 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C004CD94 (IppDereferenceLocalMulticastAddress.c)
 *     WfpAleDecrementWaitRef @ 0x1C004FADC (WfpAleDecrementWaitRef.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0054E9C (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0056974 (WfpPoolAllocNonPaged.c)
 *     AleReleaseEndpointLock @ 0x1C0059EEC (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C0059F38 (AleAcquireEndpointLockEx.c)
 *     IppCleanupLocalAddress @ 0x1C009FA0C (IppCleanupLocalAddress.c)
 *     TlShimPurgeLayerCache @ 0x1C00BC148 (TlShimPurgeLayerCache.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00BEE30 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BEFC4 (WfpAlepFreePeerInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C015A1E4 (AleRedirectRecordDereference.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0163158 (AleAcceptRedirectRecordDereference.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C01635B4 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C016FD34 (WfpAlepFreePeerTokenInformation.c)
 *     WfpStringCchCopyA @ 0x1C017C200 (WfpStringCchCopyA.c)
 *     WfpHashtableDestroy @ 0x1C017C57C (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C01A7404 (IpSecAleDestroyExtensibleContext.c)
 */

void __fastcall WfpAlepEndpointCleanup(__int64 SpinLock)
{
  KSPIN_LOCK v2; // rcx
  KSPIN_LOCK v3; // rdx
  KSPIN_LOCK v4; // r14
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // edx
  _DWORD *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  KSPIN_LOCK v12; // rcx
  KSPIN_LOCK v13; // rax
  char v14; // r9
  signed __int32 v15; // edx
  unsigned __int32 v16; // ecx
  KSPIN_LOCK v17; // rax
  char v18; // r9
  signed __int32 v19; // edx
  unsigned __int32 v20; // ecx
  KSPIN_LOCK v21; // rax
  char v22; // r9
  signed __int32 v23; // edx
  unsigned __int32 v24; // ecx
  volatile signed __int32 *v25; // rax
  volatile signed __int32 *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  _QWORD *v29; // rsi
  PKSPIN_LOCK v30; // rdi
  KSPIN_LOCK v31; // r9
  KSPIN_LOCK i; // rax
  char *v33; // rdi
  __int64 v34; // rdi
  bool v35; // zf
  void *v36; // rcx
  void *v37; // r9
  __int64 v38; // rcx
  _QWORD *v39; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  KSPIN_LOCK v41; // rax
  void *v42; // [rsp+20h] [rbp-58h] BYREF
  struct _KLOCK_QUEUE_HANDLE v43; // [rsp+28h] [rbp-50h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+58h] [rbp-20h] BYREF
  volatile signed __int32 *v46; // [rsp+B0h] [rbp+38h]
  volatile signed __int32 *v47; // [rsp+B0h] [rbp+38h]
  volatile signed __int32 *v48; // [rsp+B0h] [rbp+38h]
  KSPIN_LOCK v49; // [rsp+B8h] [rbp+40h] BYREF
  void *v50; // [rsp+C0h] [rbp+48h] BYREF
  void *v51; // [rsp+C8h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(SpinLock + 720);
  memset(&v43, 0, sizeof(v43));
  if ( v2 )
    NetioNrtDereferenceRecord();
  if ( *(_QWORD *)(SpinLock + 624) )
    WfpAlepNotifyEndpointDeletion(SpinLock);
  v3 = *(_QWORD *)(SpinLock + 536);
  v4 = 0LL;
  if ( v3 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v5 = 384LL * ((unsigned int)v3 & (*(_DWORD *)endpointHandleTable - 1));
    v6 = v5 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v5 + endpointHandleTable + 64), &LockHandle);
    v7 = 0;
    if ( *(int *)(v6 + 72) >= 0 )
    {
      v8 = (_DWORD *)(v6 + 128);
      do
      {
        while ( *v8 )
          ;
        ++v7;
        v8 += 16;
      }
      while ( v7 <= *(_DWORD *)(v6 + 72) );
    }
    RtlRemoveEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(v5 + endpointHandleTable + 384),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 512),
      0LL);
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)(v5 + endpointHandleTable + 384);
    TableSize = v9->TableSize;
    NumEntries = v9->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v9) && NumEntries > 3 * v9->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v9) && NumEntries < v9->TableSize )
        ;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *(_QWORD *)(SpinLock + 488) )
  {
    v12 = *(_QWORD *)(SpinLock + 496);
    if ( v12 )
      WfpAleDecrementWaitRef(v12 + 32);
    v13 = *(_QWORD *)(SpinLock + 488);
    if ( v13 )
    {
      v46 = (volatile signed __int32 *)(v13 + 32);
      v14 = *(_BYTE *)(v13 + 36);
      do
      {
        v16 = *v46 & 3 | (4 * ((unsigned __int32)*v46 >> 2) - 4);
        if ( v14 && v16 < 4 )
          v16 |= 2u;
        v15 = *v46;
      }
      while ( v15 != _InterlockedCompareExchange(v46, v16, v15) );
      if ( v16 < 4 && (v16 & 3) != 1 )
      {
        v50 = *(void **)(v13 + 56);
        (*(void (__fastcall **)(_QWORD))(v13 + 48))(*(_QWORD *)(v13 + 40));
        if ( gAleDebugEnabled )
        {
          if ( v50 != (void *)0xBADBADFABADBADFALL )
            WfpPoolFree(&v50);
        }
      }
    }
    v17 = *(_QWORD *)(SpinLock + 480);
    if ( v17 )
    {
      v47 = (volatile signed __int32 *)(v17 + 72);
      v18 = *(_BYTE *)(v17 + 76);
      do
      {
        v20 = *v47 & 3 | (4 * ((unsigned __int32)*v47 >> 2) - 4);
        if ( v18 && v20 < 4 )
          v20 |= 2u;
        v19 = *v47;
      }
      while ( v19 != _InterlockedCompareExchange(v47, v20, v19) );
      if ( v20 < 4 && (v20 & 3) != 1 )
      {
        v51 = *(void **)(v17 + 96);
        (*(void (__fastcall **)(_QWORD))(v17 + 88))(*(_QWORD *)(v17 + 80));
        if ( gAleDebugEnabled )
        {
          if ( v51 != (void *)0xBADBADFABADBADFALL )
            WfpPoolFree(&v51);
        }
      }
    }
  }
  v21 = *(_QWORD *)(SpinLock + 544);
  if ( v21 )
  {
    if ( gAleDebugEnabled )
    {
      v38 = *(_QWORD *)(v21 + 152);
      if ( v38 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v38 + 8));
    }
    v48 = (volatile signed __int32 *)(v21 + 128);
    v22 = *(_BYTE *)(v21 + 132);
    do
    {
      v24 = *v48 & 3 | (4 * ((unsigned __int32)*v48 >> 2) - 4);
      if ( v22 && v24 < 4 )
        v24 |= 2u;
      v23 = *v48;
    }
    while ( v23 != _InterlockedCompareExchange(v48, v24, v23) );
    if ( v24 < 4 && ((v24 & 1) == 0 || (v24 & 2) != 0) )
    {
      v42 = *(void **)(v21 + 152);
      (*(void (__fastcall **)(_QWORD))(v21 + 144))(*(_QWORD *)(v21 + 136));
      if ( gAleDebugEnabled )
      {
        if ( v42 != (void *)0xBADBADFABADBADFALL )
          WfpPoolFree(&v42);
      }
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(SpinLock + 200) & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( *(_QWORD *)(SpinLock + 168) )
      IpSecAleDestroyExtensibleContext();
    v25 = *(volatile signed __int32 **)(SpinLock + 288);
    if ( v25 )
      _InterlockedDecrement(v25);
    if ( *(_QWORD *)(SpinLock + 248) )
    {
      memset(&v45, 0, sizeof(v45));
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &v45, (__int64)"WfpAlepEndpointCleanup");
      WfpAlepFreePeerTokenInformation(SpinLock + 248);
      AleReleaseEndpointLock(SpinLock, &v45);
    }
    v26 = *(volatile signed __int32 **)(SpinLock + 256);
    if ( v26 && _InterlockedExchangeAdd(v26 + 6, 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PVOID)v26);
    if ( !*(_QWORD *)(SpinLock + 352)
      && (*(_DWORD *)(SpinLock + 48) & 0x100000) == 0
      && (*(_BYTE *)(SpinLock + 328) & 1) != 0 )
    {
      IppDereferenceLocalAddress(*(_QWORD *)(SpinLock + 472));
      *(_QWORD *)(SpinLock + 472) = 0LL;
    }
  }
  v27 = *(void **)(SpinLock + 160);
  if ( v27 )
    WfpAleDereferenceSecureSocketPolicy(v27);
  v28 = *(void **)(SpinLock + 704);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)(SpinLock + 704) = 0LL;
  }
  v29 = *(_QWORD **)(SpinLock + 312);
  while ( v29 )
  {
    v39 = v29 - 1;
    v29 = (_QWORD *)*v29;
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)gEdgeIFPPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v39);
  }
  v30 = (PKSPIN_LOCK)(SpinLock + 48);
  if ( (*(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)v30 & 0x10) != 0) && *(_QWORD *)(SpinLock + 688) )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &v43, (__int64)"WfpAlepEndpointCleanup");
    WfpHashtableDestroy(*(PRTL_DYNAMIC_HASH_TABLE *)(SpinLock + 688));
    AleReleaseEndpointLock(SpinLock, &v43);
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)v30 & 0x10) == 0 && *(_QWORD *)(SpinLock + 448) )
    AleRedirectRecordDereference();
  if ( *(_QWORD *)(SpinLock + 456) )
    AleAcceptRedirectRecordDereference();
  v31 = *(_QWORD *)(SpinLock + 472);
  if ( v31 && (*(_DWORD *)(SpinLock + 52) & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v31 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(*(_QWORD **)(SpinLock + 472));
    }
    else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v31 + 32)) )
    {
      IppCleanupLocalAddress(v37);
    }
  }
  for ( i = *(_QWORD *)(SpinLock + 344); i; i = *(_QWORD *)(SpinLock + 344) )
    TlShimPurgeLayerCache(SpinLock, i);
  if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)v30 & 0x10) != 0 )
  {
    v34 = 0LL;
    v49 = 0LL;
    if ( gAleDebugEnabled )
    {
      v34 = WfpPoolAllocNonPaged(23LL, 0x4C656C41u, (__int64 *)&v49);
      if ( !v34 )
        WfpStringCchCopyA("WfpAlepEndpointCleanup", 23LL, v49);
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v43);
    while ( *(_DWORD *)(SpinLock + 8) )
      ;
    v35 = gAleDebugEnabled == 1;
    *(_QWORD *)(SpinLock + 16) = KeGetCurrentThread();
    if ( v35 && !v34 )
      *(_QWORD *)(SpinLock + 24) = v49;
    v36 = *(void **)(SpinLock + 552);
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 0);
      *(_QWORD *)(SpinLock + 552) = 0xBADBADFABADBADFAuLL;
    }
    v35 = gAleDebugEnabled == 1;
    *(_QWORD *)(SpinLock + 16) = 0LL;
    v49 = 0LL;
    if ( v35 )
    {
      v41 = *(_QWORD *)(SpinLock + 24);
      *(_QWORD *)(SpinLock + 24) = 0LL;
      v4 = v41;
      v49 = v41;
    }
    KeReleaseInStackQueuedSpinLock(&v43);
    if ( gAleDebugEnabled == 1 && v4 )
      WfpPoolFree((void **)&v49);
  }
  v33 = (char *)endpointPPLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v33[176] )
    PplpLazyInitializeLookasideList((__int64)endpointPPLookasideList, (__int64)(v33 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v33 + 64), (PVOID)SpinLock);
}
