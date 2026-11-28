/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1C0085D80
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C001CBF0 (PplpLazyInitializeLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C007E1D0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C0147D14 (AleRedirectRecordDereference.c)
 *     TlShimPurgeLayerCache @ 0x1C014DB3C (TlShimPurgeLayerCache.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0161994 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C01621F4 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01625B0 (WfpAleReleasePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C019A188 (IpSecAleDestroyExtensibleContext.c)
 */

unsigned __int64 __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  KSPIN_LOCK v3; // rcx
  volatile signed __int32 *v4; // rcx
  _SLIST_ENTRY *v5; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  char *v8; // rdi
  int LockArray_high; // eax
  PVOID v10; // rcx
  __int64 v11; // rdi
  _SLIST_ENTRY *v12; // rsi
  _QWORD *v13; // rsi
  KSPIN_LOCK v14; // rax
  unsigned __int64 v15; // rdx
  char *v16; // rdi
  char v17; // r9
  signed __int32 v18; // edx
  unsigned __int32 v19; // ecx
  unsigned __int64 result; // rax
  void (__fastcall *v21)(_SLIST_ENTRY *, __int64); // rax
  __int64 v22; // rdx
  char *v23; // rdi
  int v24; // r9d
  KSPIN_LOCK v25; // r8
  int v26; // edx
  _SLIST_ENTRY *v27; // rbp
  unsigned __int64 ListIndex; // rdi
  __int64 v29; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v31; // [rsp+80h] [rbp+8h]
  size_t Size; // [rsp+88h] [rbp+10h] BYREF
  void *v33; // [rsp+90h] [rbp+18h] BYREF

  v1 = SpinLock[62];
  KfdAleNotifyFlowDeletion(SpinLock + 9);
  if ( (SpinLock[25] & 4) != 0 )
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  if ( SpinLock[21] )
    IpSecAleDestroyExtensibleContext();
  v3 = SpinLock[32];
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v3);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v3);
    }
  }
  if ( SpinLock[31] )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleFreeRemoteEndpoint");
    WfpAlepFreePeerTokenInformation(SpinLock + 31);
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  v4 = (volatile signed __int32 *)SpinLock[20];
  if ( v4 )
    WfpAleDereferenceSecureSocketPolicy(v4);
  if ( (SpinLock[35] & 1) != 0 )
  {
    v24 = *((unsigned __int16 *)SpinLock + 32);
    v25 = SpinLock[4];
    v26 = *((unsigned __int16 *)SpinLock + 30);
    Size = 0LL;
    if ( WfpAleInsertPeerInformation(v1, v26, v25, v24, (size_t)&Size) )
      _InterlockedOr((volatile signed __int32 *)(v1 + 48), 0x40000000u);
    else
      *(_BYTE *)(Size + 73) = 1;
  }
  v5 = (_SLIST_ENTRY *)SpinLock[60];
  v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    v7 = v6 << 7;
    v8 = (char *)V4AddressLookasideList + v7 + 64;
    if ( !v8[112] )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)V4AddressLookasideList + v7 + 64);
    ++*((_DWORD *)v8 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v8) >= *((_WORD *)v8 + 8) )
    {
      ++*((_DWORD *)v8 + 8);
      (*((void (__fastcall **)(_SLIST_ENTRY *, char *))v8 + 7))(v5, v8);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, v5);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = V4AddressLookasideList;
  }
  else
  {
    v22 = v6 << 7;
    v23 = (char *)V6AddressLookasideList + v22 + 64;
    if ( !v23[112] )
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, (__int64)V6AddressLookasideList + v22 + 64);
    ++*((_DWORD *)v23 + 7);
    if ( ExQueryDepthSList((PSLIST_HEADER)v23) >= *((_WORD *)v23 + 8) )
    {
      ++*((_DWORD *)v23 + 8);
      (*((void (__fastcall **)(_SLIST_ENTRY *, char *))v23 + 7))(v5, v23);
    }
    else
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v23, v5);
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v10 = V6AddressLookasideList;
  }
  v11 = (__int64)v10 + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1) + 64;
  v12 = (_SLIST_ENTRY *)SpinLock[4];
  if ( !*(_BYTE *)(v11 + 112) )
    PplpLazyInitializeLookasideList((__int64)v10, v11);
  ++*(_DWORD *)(v11 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v11) >= *(_WORD *)(v11 + 16) )
  {
    v21 = *(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56);
    ++*(_DWORD *)(v11 + 32);
    v21(v12, v11);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v12);
  }
  v13 = (_QWORD *)SpinLock[39];
  while ( v13 )
  {
    v27 = (_SLIST_ENTRY *)(v13 - 1);
    v13 = (_QWORD *)*v13;
    ListIndex = PplpRetrieveListIndex((__int64)gEdgeIFPPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, v27);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, unsigned __int64))(ListIndex + 56))(v27, ListIndex);
    }
  }
  while ( SpinLock[43] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[43]);
  v14 = SpinLock[56];
  if ( v14 && *(_BYTE *)(v14 + 40) && *(_QWORD *)(v14 + 48) )
  {
    ((void (*)(void))AleRedirectRecordDereference)();
    *(_QWORD *)(SpinLock[56] + 48) = 0LL;
    AleRedirectRecordDereference(SpinLock[56]);
  }
  v15 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  v16 = (char *)RemoteEndpointLookasideList + v15 + 64;
  if ( !v16[112] )
    PplpLazyInitializeLookasideList(
      (__int64)RemoteEndpointLookasideList,
      (__int64)RemoteEndpointLookasideList + v15 + 64);
  ++*((_DWORD *)v16 + 7);
  if ( ExQueryDepthSList((PSLIST_HEADER)v16) >= *((_WORD *)v16 + 8) )
  {
    ++*((_DWORD *)v16 + 8);
    (*((void (__fastcall **)(PKSPIN_LOCK, char *))v16 + 7))(SpinLock, v16);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v16, (PSLIST_ENTRY)SpinLock);
  }
  if ( CurrentLifeTimeThresholdIndex > 0
    && *(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92) < (unsigned int)nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  if ( gAleDebugEnabled )
  {
    v29 = *(_QWORD *)(v1 + 152);
    if ( v29 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
  }
  v31 = (volatile signed __int32 *)(v1 + 128);
  v17 = *(_BYTE *)(v1 + 132);
  do
  {
    v18 = *v31;
    v19 = *v31 & 3 | (4 * ((unsigned __int32)*v31 >> 2) - 4);
    if ( v17 && v19 < 4 )
      v19 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange(v31, v19, v18);
  }
  while ( v18 != (_DWORD)result );
  if ( v19 < 4 && (v19 & 3) != 1 )
  {
    v33 = *(void **)(v1 + 152);
    result = (*(__int64 (__fastcall **)(_QWORD))(v1 + 144))(*(_QWORD *)(v1 + 136));
    if ( gAleDebugEnabled )
    {
      if ( v33 != (void *)0xBADBADFABADBADFALL )
        return WfpPoolFree(&v33);
    }
  }
  return result;
}
