/*
 * XREFs of WfpAlepEndpointCleanup
 * Callers:
 *     WfpAleEndpointCreationHandler
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AleAcceptRedirectRecordDereference
 *     AleAcquireEndpointLockEx
 *     AleRedirectRecordDereference
 *     AleReleaseEndpointLock
 *     CarReleaseCacheAwareReference
 *     IppCleanupLocalAddress
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IpSecAleDestroyExtensibleContext
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     TlShimPurgeLayerCache
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAlepFreePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAlepNotifyEndpointDeletion
 *     WfpHashtableDestroy
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpStringCchCopyA
 */

void __fastcall WfpAlepEndpointCleanup(__int64 SpinLock)
{
  __int64 v2; // rcx
  KSPIN_LOCK v3; // rdx
  _BYTE *v4; // r14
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
  KSPIN_LOCK v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  _QWORD *v29; // rsi
  PKSPIN_LOCK v30; // rdi
  volatile signed __int32 *v31; // rcx
  volatile signed __int32 *v32; // rcx
  KSPIN_LOCK v33; // r9
  __int64 i; // rax
  char *v35; // rdi
  __int64 v36; // rdi
  bool v37; // zf
  void *v38; // rcx
  void *v39; // r9
  __int64 v40; // rcx
  _QWORD *v41; // rdi
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _BYTE *v43; // rax
  void *v44; // [rsp+20h] [rbp-58h] BYREF
  _KLOCK_QUEUE_HANDLE v45; // [rsp+28h] [rbp-50h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  _KLOCK_QUEUE_HANDLE v47; // [rsp+58h] [rbp-20h] BYREF
  volatile signed __int32 *v48; // [rsp+B0h] [rbp+38h]
  volatile signed __int32 *v49; // [rsp+B0h] [rbp+38h]
  volatile signed __int32 *v50; // [rsp+B0h] [rbp+38h]
  _BYTE *v51; // [rsp+B8h] [rbp+40h] BYREF
  void *v52; // [rsp+C0h] [rbp+48h] BYREF
  void *v53; // [rsp+C8h] [rbp+50h] BYREF

  v2 = *(_QWORD *)(SpinLock + 720);
  memset(&v45, 0, sizeof(v45));
  if ( v2 )
  {
    NetioNrtDereferenceRecord(v2);
  }
  if ( *(_QWORD *)(SpinLock + 624) )
  {
    WfpAlepNotifyEndpointDeletion(SpinLock);
  }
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
        {
          ;
        }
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
      {
        ;
      }
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v9) && NumEntries < v9->TableSize )
      {
        ;
      }
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( *(_QWORD *)(SpinLock + 488) )
  {
    v12 = *(_QWORD *)(SpinLock + 496);
    if ( v12 )
    {
      WfpAleDecrementWaitRef(v12 + 32);
    }
    v13 = *(_QWORD *)(SpinLock + 488);
    if ( v13 )
    {
      v48 = (volatile signed __int32 *)(v13 + 32);
      v14 = *(_BYTE *)(v13 + 36);
      do
      {
        v16 = *v48 & 3 | (4 * ((unsigned __int32)*v48 >> 2) - 4);
        if ( v14 && v16 < 4 )
        {
          v16 |= 2u;
        }
        v15 = *v48;
      }
      while ( v15 != _InterlockedCompareExchange(v48, v16, v15) );
      if ( v16 < 4 && (v16 & 3) != 1 )
      {
        v52 = *(void **)(v13 + 56);
        (*(void (__fastcall **)(_QWORD))(v13 + 48))(*(_QWORD *)(v13 + 40));
        if ( gAleDebugEnabled )
        {
          if ( v52 != (void *)0xBADBADFABADBADFALL )
          {
            WfpPoolFree(&v52);
          }
        }
      }
    }
    v17 = *(_QWORD *)(SpinLock + 480);
    if ( v17 )
    {
      v49 = (volatile signed __int32 *)(v17 + 72);
      v18 = *(_BYTE *)(v17 + 76);
      do
      {
        v20 = *v49 & 3 | (4 * ((unsigned __int32)*v49 >> 2) - 4);
        if ( v18 && v20 < 4 )
        {
          v20 |= 2u;
        }
        v19 = *v49;
      }
      while ( v19 != _InterlockedCompareExchange(v49, v20, v19) );
      if ( v20 < 4 && (v20 & 3) != 1 )
      {
        v53 = *(void **)(v17 + 96);
        (*(void (__fastcall **)(_QWORD))(v17 + 88))(*(_QWORD *)(v17 + 80));
        if ( gAleDebugEnabled )
        {
          if ( v53 != (void *)0xBADBADFABADBADFALL )
          {
            WfpPoolFree(&v53);
          }
        }
      }
    }
  }
  v21 = *(_QWORD *)(SpinLock + 544);
  if ( v21 )
  {
    if ( gAleDebugEnabled )
    {
      v40 = *(_QWORD *)(v21 + 152);
      if ( v40 != 0xBADBADFABADBADFAuLL )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v40 + 8));
      }
    }
    v50 = (volatile signed __int32 *)(v21 + 128);
    v22 = *(_BYTE *)(v21 + 132);
    do
    {
      v24 = *v50 & 3 | (4 * ((unsigned __int32)*v50 >> 2) - 4);
      if ( v22 && v24 < 4 )
      {
        v24 |= 2u;
      }
      v23 = *v50;
    }
    while ( v23 != _InterlockedCompareExchange(v50, v24, v23) );
    if ( v24 < 4 && ((v24 & 1) == 0 || (v24 & 2) != 0) )
    {
      v44 = *(void **)(v21 + 152);
      (*(void (__fastcall **)(_QWORD))(v21 + 144))(*(_QWORD *)(v21 + 136));
      if ( gAleDebugEnabled )
      {
        if ( v44 != (void *)0xBADBADFABADBADFALL )
        {
          WfpPoolFree(&v44);
        }
      }
    }
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)(SpinLock + 48) & 0x10) == 0 )
  {
    if ( (*(_DWORD *)(SpinLock + 200) & 4) != 0 )
    {
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    }
    if ( *(_QWORD *)(SpinLock + 168) )
    {
      IpSecAleDestroyExtensibleContext((__int64 *)(SpinLock + 168));
    }
    v25 = *(volatile signed __int32 **)(SpinLock + 288);
    if ( v25 )
    {
      _InterlockedDecrement(v25);
    }
    if ( *(_QWORD *)(SpinLock + 248) )
    {
      memset(&v47, 0, sizeof(v47));
      AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &v47, (__int64)"WfpAlepEndpointCleanup");
      WfpAlepFreePeerTokenInformation((void ***)(SpinLock + 248));
      AleReleaseEndpointLock(SpinLock, &v47);
    }
    v26 = *(_QWORD *)(SpinLock + 256);
    if ( v26 && _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((_QWORD *)v26);
    }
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
  {
    WfpAleDereferenceSecureSocketPolicy(v27);
  }
  v28 = *(void **)(SpinLock + 704);
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    *(_QWORD *)(SpinLock + 704) = 0LL;
  }
  v29 = *(_QWORD **)(SpinLock + 312);
  while ( v29 )
  {
    v41 = v29 - 1;
    v29 = (_QWORD *)*v29;
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gEdgeIFPPLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v41);
  }
  v30 = (PKSPIN_LOCK)(SpinLock + 48);
  if ( (*(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)v30 & 0x10) != 0) && *(_QWORD *)(SpinLock + 688) )
  {
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &v45, (__int64)"WfpAlepEndpointCleanup");
    WfpHashtableDestroy(
      *(PRTL_DYNAMIC_HASH_TABLE *)(SpinLock + 688),
      (void (__fastcall *)(PRTL_DYNAMIC_HASH_TABLE_ENTRY *))AleRedirectRecordFreeHashtableDestroyCallback);
    AleReleaseEndpointLock(SpinLock, &v45);
  }
  if ( *(_DWORD *)(SpinLock + 40) == 6 && (*(_DWORD *)v30 & 0x10) == 0 )
  {
    v31 = *(volatile signed __int32 **)(SpinLock + 448);
    if ( v31 )
    {
      AleRedirectRecordDereference(v31);
    }
  }
  v32 = *(volatile signed __int32 **)(SpinLock + 456);
  if ( v32 )
  {
    AleAcceptRedirectRecordDereference(v32);
  }
  v33 = *(_QWORD *)(SpinLock + 472);
  if ( v33 && (*(_DWORD *)(SpinLock + 52) & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v33 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress(*(char **)(SpinLock + 472));
    }
    else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v33 + 32)) )
    {
      IppCleanupLocalAddress(v39);
    }
  }
  for ( i = *(_QWORD *)(SpinLock + 344); i; i = *(_QWORD *)(SpinLock + 344) )
  {
    TlShimPurgeLayerCache(SpinLock, i);
  }
  if ( *(_DWORD *)(SpinLock + 40) != 6 || (*(_DWORD *)v30 & 0x10) != 0 )
  {
    v36 = 0LL;
    v51 = 0LL;
    if ( gAleDebugEnabled )
    {
      v36 = WfpPoolAllocNonPaged(0x17uLL, 'LelA', &v51);
      if ( !v36 )
      {
        WfpStringCchCopyA((__int64)"WfpAlepEndpointCleanup", 0x17uLL, v51);
      }
    }
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)SpinLock, &v45);
    while ( *(_DWORD *)(SpinLock + 8) )
    {
      ;
    }
    v37 = gAleDebugEnabled == 1;
    *(_QWORD *)(SpinLock + 16) = KeGetCurrentThread();
    if ( v37 && !v36 )
    {
      *(_QWORD *)(SpinLock + 24) = v51;
    }
    v38 = *(void **)(SpinLock + 552);
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
      *(_QWORD *)(SpinLock + 552) = 0xBADBADFABADBADFAuLL;
    }
    v37 = gAleDebugEnabled == 1;
    *(_QWORD *)(SpinLock + 16) = 0LL;
    v51 = 0LL;
    if ( v37 )
    {
      v43 = *(_BYTE **)(SpinLock + 24);
      *(_QWORD *)(SpinLock + 24) = 0LL;
      v4 = v43;
      v51 = v43;
    }
    KeReleaseInStackQueuedSpinLock(&v45);
    if ( gAleDebugEnabled == 1 && v4 )
    {
      WfpPoolFree((void **)&v51);
    }
  }
  v35 = (char *)endpointPPLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v35[176] )
  {
    PplpLazyInitializeLookasideList((__int64)endpointPPLookasideList, (__int64)(v35 + 64));
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v35 + 64), (PVOID)SpinLock);
}
