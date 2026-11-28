/*
 * XREFs of WfpAlepEndpointCleanup @ 0x1C007DBB0
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1C00122E0 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAleDecrementWaitRef @ 0x1C006A824 (WfpAleDecrementWaitRef.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     CarReleaseCacheAwareReference @ 0x1C006F7E0 (CarReleaseCacheAwareReference.c)
 *     IppDereferenceLocalMulticastAddress @ 0x1C00705A4 (IppDereferenceLocalMulticastAddress.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C007E1D0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0147D14 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C014DB3C (TlShimPurgeLayerCache.c)
 *     AleAcceptRedirectRecordDereference @ 0x1C0154118 (AleAcceptRedirectRecordDereference.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x1C0154780 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0161994 (WfpAlepFreePeerTokenInformation.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 *     WfpHashtableDestroy @ 0x1C016ED60 (WfpHashtableDestroy.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C019A188 (IpSecAleDestroyExtensibleContext.c)
 */

PSLIST_ENTRY __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rcx
  KSPIN_LOCK v3; // rdx
  KSPIN_LOCK v4; // r15
  __int64 v5; // rsi
  __int64 v6; // rdi
  int v7; // edx
  _DWORD *v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rdi
  ULONG TableSize; // ecx
  unsigned int NumEntries; // esi
  KSPIN_LOCK v12; // rax
  KSPIN_LOCK v13; // rcx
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
  _SLIST_ENTRY *v27; // rcx
  void *v28; // rcx
  _QWORD *v29; // rdi
  int v30; // ecx
  KSPIN_LOCK v31; // rcx
  KSPIN_LOCK v32; // r9
  unsigned __int64 v33; // rdx
  char *v34; // rdi
  __int64 v36; // rdi
  bool v37; // zf
  void *v38; // rcx
  void *v39; // r9
  __int64 v40; // rcx
  _SLIST_ENTRY *v41; // r14
  unsigned __int64 ListIndex; // rsi
  KSPIN_LOCK v43; // rax
  void *v44; // [rsp+20h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v45; // [rsp+28h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-9h] BYREF
  struct _KLOCK_QUEUE_HANDLE v47; // [rsp+58h] [rbp+Fh] BYREF
  volatile signed __int32 *v48; // [rsp+B0h] [rbp+67h]
  volatile signed __int32 *v49; // [rsp+B0h] [rbp+67h]
  volatile signed __int32 *v50; // [rsp+B0h] [rbp+67h]
  KSPIN_LOCK v51; // [rsp+B8h] [rbp+6Fh] BYREF
  void *v52; // [rsp+C0h] [rbp+77h] BYREF
  void *v53; // [rsp+C8h] [rbp+7Fh] BYREF

  v2 = SpinLock[90];
  memset(&v45, 0, sizeof(v45));
  if ( v2 )
    NetioNrtDereferenceRecord();
  if ( SpinLock[78] )
    WfpAlepNotifyEndpointDeletion(SpinLock);
  v3 = SpinLock[67];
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
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(SpinLock + 64),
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
  v12 = SpinLock[61];
  if ( v12 )
  {
    v13 = SpinLock[62];
    if ( v13 )
    {
      WfpAleDecrementWaitRef(v13 + 32);
      v12 = SpinLock[61];
    }
    if ( v12 )
    {
      v48 = (volatile signed __int32 *)(v12 + 32);
      v14 = *(_BYTE *)(v12 + 36);
      do
      {
        v16 = *v48 & 3 | (4 * ((unsigned __int32)*v48 >> 2) - 4);
        if ( v14 && v16 < 4 )
          v16 |= 2u;
        v15 = *v48;
      }
      while ( v15 != _InterlockedCompareExchange(v48, v16, v15) );
      if ( v16 < 4 && (v16 & 3) != 1 )
      {
        v52 = *(void **)(v12 + 56);
        (*(void (__fastcall **)(_QWORD))(v12 + 48))(*(_QWORD *)(v12 + 40));
        if ( gAleDebugEnabled )
        {
          if ( v52 != (void *)0xBADBADFABADBADFALL )
            WfpPoolFree(&v52);
        }
      }
    }
    v17 = SpinLock[60];
    if ( v17 )
    {
      v49 = (volatile signed __int32 *)(v17 + 72);
      v18 = *(_BYTE *)(v17 + 76);
      do
      {
        v20 = *v49 & 3 | (4 * ((unsigned __int32)*v49 >> 2) - 4);
        if ( v18 && v20 < 4 )
          v20 |= 2u;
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
            WfpPoolFree(&v53);
        }
      }
    }
  }
  v21 = SpinLock[68];
  if ( v21 )
  {
    if ( gAleDebugEnabled )
    {
      v40 = *(_QWORD *)(v21 + 152);
      if ( v40 != 0xBADBADFABADBADFAuLL )
        _InterlockedDecrement((volatile signed __int32 *)(v40 + 8));
    }
    v50 = (volatile signed __int32 *)(v21 + 128);
    v22 = *(_BYTE *)(v21 + 132);
    do
    {
      v24 = *v50 & 3 | (4 * ((unsigned __int32)*v50 >> 2) - 4);
      if ( v22 && v24 < 4 )
        v24 |= 2u;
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
          WfpPoolFree(&v44);
      }
    }
  }
  if ( *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
  {
    if ( (SpinLock[25] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( SpinLock[21] )
      IpSecAleDestroyExtensibleContext();
    v25 = (volatile signed __int32 *)SpinLock[36];
    if ( v25 )
      _InterlockedDecrement(v25);
    if ( SpinLock[31] )
    {
      memset(&v47, 0, sizeof(v47));
      AleAcquireEndpointLockEx(SpinLock, &v47, (__int64)"WfpAlepEndpointCleanup");
      WfpAlepFreePeerTokenInformation(SpinLock + 31);
      AleReleaseEndpointLock(SpinLock, &v47);
    }
    v26 = SpinLock[32];
    if ( v26 && _InterlockedExchangeAdd((volatile signed __int32 *)(v26 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v26);
    if ( !SpinLock[44] && (SpinLock[6] & 0x100000) == 0 && (SpinLock[41] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[59]);
      SpinLock[59] = 0LL;
    }
  }
  v27 = (_SLIST_ENTRY *)SpinLock[20];
  if ( v27 )
    WfpAleDereferenceSecureSocketPolicy(v27);
  v28 = (void *)SpinLock[88];
  if ( v28 )
  {
    ExFreePoolWithTag(v28, 0);
    SpinLock[88] = 0LL;
  }
  v29 = (_QWORD *)SpinLock[39];
  while ( v29 )
  {
    v41 = (_SLIST_ENTRY *)(v29 - 1);
    v29 = (_QWORD *)*v29;
    ListIndex = PplpRetrieveListIndex((__int64)gEdgeIFPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v41);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v41, ListIndex);
    }
  }
  v30 = *((_DWORD *)SpinLock + 10);
  if ( v30 == 6 && (SpinLock[6] & 0x10) == 0 )
    goto LABEL_135;
  if ( SpinLock[86] )
  {
    AleAcquireEndpointLockEx(SpinLock, &v45, (__int64)"WfpAlepEndpointCleanup");
    WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)SpinLock[86]);
    AleReleaseEndpointLock(SpinLock, &v45);
    v30 = *((_DWORD *)SpinLock + 10);
  }
  if ( v30 == 6 )
  {
LABEL_135:
    if ( (SpinLock[6] & 0x10) == 0 && SpinLock[56] )
      AleRedirectRecordDereference();
  }
  v31 = SpinLock[57];
  if ( v31 )
    AleAcceptRedirectRecordDereference(v31);
  v32 = SpinLock[59];
  if ( v32 && (*((_DWORD *)SpinLock + 13) & 0x10) != 0 )
  {
    if ( *(_DWORD *)(v32 + 24) == 3 )
    {
      IppDereferenceLocalMulticastAddress((_QWORD *)SpinLock[59]);
    }
    else if ( CarReleaseCacheAwareReference(*(_QWORD *)(v32 + 32)) )
    {
      IppCleanupLocalAddress(v39);
    }
  }
  while ( SpinLock[43] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[43]);
  if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
  {
    v36 = 0LL;
    v51 = 0LL;
    if ( gAleDebugEnabled )
    {
      v36 = WfpPoolAllocNonPaged(23LL, 0x4C656C41u, (__int64 *)&v51);
      if ( !v36 )
        WfpStringCchCopyA("WfpAlepEndpointCleanup", 23LL, v51);
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &v45);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v37 = gAleDebugEnabled == 1;
    SpinLock[2] = (KSPIN_LOCK)KeGetCurrentThread();
    if ( v37 && !v36 )
      SpinLock[3] = v51;
    v38 = (void *)SpinLock[69];
    if ( v38 )
    {
      ExFreePoolWithTag(v38, 0);
      SpinLock[69] = 0xBADBADFABADBADFAuLL;
    }
    v37 = gAleDebugEnabled == 1;
    SpinLock[2] = 0LL;
    v51 = 0LL;
    if ( v37 )
    {
      v43 = SpinLock[3];
      SpinLock[3] = 0LL;
      v4 = v43;
      v51 = v43;
    }
    KeReleaseInStackQueuedSpinLock(&v45);
    if ( gAleDebugEnabled == 1 && v4 )
      WfpPoolFree((void **)&v51);
  }
  v33 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v34 = (char *)endpointPPLookasideList + v33 + 64;
  if ( !v34[112] )
    PplpLazyInitializeLookasideList((__int64)endpointPPLookasideList, (__int64)endpointPPLookasideList + v33 + 64);
  ++*((_DWORD *)v34 + 7);
  if ( ExQueryDepthSList((PSLIST_HEADER)v34) < *((_WORD *)v34 + 8) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v34, (PSLIST_ENTRY)SpinLock);
  ++*((_DWORD *)v34 + 8);
  return (PSLIST_ENTRY)(*((__int64 (__fastcall **)(PKSPIN_LOCK, char *))v34 + 7))(SpinLock, v34);
}
