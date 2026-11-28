/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1C0083480
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     PplpLazyInitializeLookasideList @ 0x1C005562C (PplpLazyInitializeLookasideList.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     TlShimPurgeLayerCache @ 0x1C00BCA78 (TlShimPurgeLayerCache.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1C00BF760 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BF8F4 (WfpAlepFreePeerInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     AleRedirectRecordDereference @ 0x1C015ADA4 (AleRedirectRecordDereference.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01709A4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleInsertPeerInformation @ 0x1C0171224 (WfpAleInsertPeerInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C0171580 (WfpAleReleasePeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x1C01A82B8 (IpSecAleDestroyExtensibleContext.c)
 */

unsigned __int64 __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // r14
  KSPIN_LOCK v3; // rcx
  void *v4; // rcx
  PKSPIN_LOCK v5; // rsi
  PKSPIN_LOCK v6; // rcx
  void *v7; // r15
  unsigned __int64 v8; // rbp
  char *v9; // rbp
  int LockArray_high; // eax
  char *v11; // rcx
  void *v12; // rsi
  char *v13; // rbx
  _QWORD *v14; // rsi
  KSPIN_LOCK v15; // rax
  char *v16; // rbx
  char v17; // r9
  signed __int32 v18; // edx
  unsigned __int32 v19; // ecx
  unsigned __int64 result; // rax
  char *v21; // rbp
  int v22; // r9d
  KSPIN_LOCK v23; // r8
  int v24; // edx
  __int64 inserted; // rax
  _QWORD *v26; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 v28; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v30; // [rsp+80h] [rbp+8h]
  size_t Size; // [rsp+88h] [rbp+10h] BYREF
  void *v32; // [rsp+90h] [rbp+18h] BYREF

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
      WfpAleReleasePeerInformation((PVOID)v3);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PVOID)v3);
    }
  }
  if ( SpinLock[31] )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleFreeRemoteEndpoint");
    WfpAlepFreePeerTokenInformation(SpinLock + 31);
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  v4 = (void *)SpinLock[20];
  if ( v4 )
    WfpAleDereferenceSecureSocketPolicy(v4);
  if ( (SpinLock[35] & 1) != 0 )
  {
    v22 = *((unsigned __int16 *)SpinLock + 32);
    v23 = SpinLock[4];
    v24 = *((unsigned __int16 *)SpinLock + 30);
    Size = 0LL;
    inserted = WfpAleInsertPeerInformation(v1, v24, v23, v22, (size_t)&Size);
    v5 = SpinLock;
    v6 = SpinLock;
    if ( inserted )
      _InterlockedOr((volatile signed __int32 *)(v1 + 48), 0x40000000u);
    else
      *(_BYTE *)(Size + 73) = 1;
  }
  else
  {
    v5 = SpinLock;
    v6 = SpinLock;
  }
  v7 = (void *)SpinLock[60];
  v8 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  if ( *((_WORD *)v6 + 30) == 2 )
  {
    v9 = (char *)V4AddressLookasideList + v8;
    if ( !v9[176] )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v9 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64), v7);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = (char *)V4AddressLookasideList;
  }
  else
  {
    v21 = (char *)V6AddressLookasideList + v8;
    if ( !v21[176] )
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, (__int64)(v21 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v21 + 64), v7);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = (char *)V6AddressLookasideList;
  }
  v12 = (void *)v5[4];
  v13 = &v11[128 * (unsigned __int64)(unsigned int)(LockArray_high + 1)];
  if ( !v13[176] )
    PplpLazyInitializeLookasideList((__int64)v11, (__int64)(v13 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 64), v12);
  v14 = (_QWORD *)SpinLock[39];
  while ( v14 )
  {
    v26 = v14 - 1;
    v14 = (_QWORD *)*v14;
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)gEdgeIFPPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v26);
  }
  while ( SpinLock[43] )
    TlShimPurgeLayerCache(SpinLock, SpinLock[43]);
  v15 = SpinLock[56];
  if ( v15 && *(_BYTE *)(v15 + 40) && *(_QWORD *)(v15 + 48) )
  {
    ((void (*)(void))AleRedirectRecordDereference)();
    *(_QWORD *)(SpinLock[56] + 48) = 0LL;
    AleRedirectRecordDereference(SpinLock[56]);
  }
  v16 = (char *)RemoteEndpointLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v16[176] )
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, (__int64)(v16 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v16 + 64), SpinLock);
  if ( CurrentLifeTimeThresholdIndex > 0
    && *(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92) < (unsigned int)nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  if ( gAleDebugEnabled )
  {
    v28 = *(_QWORD *)(v1 + 152);
    if ( v28 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v28 + 8));
  }
  v30 = (volatile signed __int32 *)(v1 + 128);
  v17 = *(_BYTE *)(v1 + 132);
  do
  {
    v18 = *v30;
    v19 = *v30 & 3 | (4 * ((unsigned __int32)*v30 >> 2) - 4);
    if ( v17 && v19 < 4 )
      v19 |= 2u;
    result = (unsigned int)_InterlockedCompareExchange(v30, v19, v18);
  }
  while ( v18 != (_DWORD)result );
  if ( v19 < 4 && (v19 & 3) != 1 )
  {
    v32 = *(void **)(v1 + 152);
    result = (*(__int64 (__fastcall **)(_QWORD))(v1 + 144))(*(_QWORD *)(v1 + 136));
    if ( gAleDebugEnabled )
    {
      if ( v32 != (void *)0xBADBADFABADBADFALL )
        return WfpPoolFree(&v32);
    }
  }
  return result;
}
