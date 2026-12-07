/*
 * XREFs of WfpAleFreeRemoteEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleRedirectRecordDereference
 *     AleReleaseEndpointLock
 *     IpSecAleDestroyExtensibleContext
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     TlShimPurgeLayerCache
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleInsertPeerInformation
 *     WfpAlepFreePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleReleasePeerInformation
 *     WfpPoolFree
 */

unsigned __int64 __fastcall WfpAleFreeRemoteEndpoint(__int64 SpinLock)
{
  KSPIN_LOCK v1; // r14
  KSPIN_LOCK v3; // rcx
  void *v4; // rcx
  __int64 v5; // rsi
  __int64 v6; // rcx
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
  __int16 v22; // r9
  void *v23; // r8
  __int16 v24; // dx
  __int64 inserted; // rax
  _QWORD *v26; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  volatile signed __int32 *v28; // rcx
  __int64 v29; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v31; // [rsp+80h] [rbp+8h]
  size_t Size; // [rsp+88h] [rbp+10h] BYREF
  void *v33; // [rsp+90h] [rbp+18h] BYREF

  v1 = *(_QWORD *)(SpinLock + 496);
  KfdAleNotifyFlowDeletion(SpinLock + 72);
  if ( (*(_DWORD *)(SpinLock + 200) & 4) != 0 )
  {
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  }
  if ( *(_QWORD *)(SpinLock + 168) )
  {
    IpSecAleDestroyExtensibleContext((__int64 *)(SpinLock + 168));
  }
  v3 = *(_QWORD *)(SpinLock + 256);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
    {
      WfpAleReleasePeerInformation((char *)v3);
    }
    else if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((_QWORD *)v3);
    }
  }
  if ( *(_QWORD *)(SpinLock + 248) )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, (__int64)"WfpAleFreeRemoteEndpoint");
    WfpAlepFreePeerTokenInformation((void ***)(SpinLock + 248));
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  v4 = *(void **)(SpinLock + 160);
  if ( v4 )
  {
    WfpAleDereferenceSecureSocketPolicy(v4);
  }
  if ( (*(_DWORD *)(SpinLock + 280) & 1) != 0 )
  {
    v22 = *(_WORD *)(SpinLock + 64);
    v23 = *(void **)(SpinLock + 32);
    v24 = *(_WORD *)(SpinLock + 60);
    Size = 0LL;
    inserted = WfpAleInsertPeerInformation((_LIST_ENTRY *)v1, v24, v23, v22, (PVOID *)&Size);
    v5 = SpinLock;
    v6 = SpinLock;
    if ( inserted )
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 48), 0x40000000u);
    }
    else
    {
      *(_BYTE *)(Size + 73) = 1;
    }
  }
  else
  {
    v5 = SpinLock;
    v6 = SpinLock;
  }
  v7 = *(void **)(SpinLock + 480);
  v8 = (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1) << 7;
  if ( *(_WORD *)(v6 + 60) == 2 )
  {
    v9 = (char *)V4AddressLookasideList + v8;
    if ( !v9[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v9 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v9 + 64), v7);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = (char *)V4AddressLookasideList;
  }
  else
  {
    v21 = (char *)V6AddressLookasideList + v8;
    if ( !v21[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V6AddressLookasideList, (__int64)(v21 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v21 + 64), v7);
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v11 = (char *)V6AddressLookasideList;
  }
  v12 = *(void **)(v5 + 32);
  v13 = &v11[128 * (unsigned __int64)(unsigned int)(LockArray_high + 1)];
  if ( !v13[176] )
  {
    PplpLazyInitializeLookasideList((__int64)v11, (__int64)(v13 + 64));
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v13 + 64), v12);
  v14 = *(_QWORD **)(SpinLock + 312);
  while ( v14 )
  {
    v26 = v14 - 1;
    v14 = (_QWORD *)*v14;
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gEdgeIFPPLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v26);
  }
  while ( *(_QWORD *)(SpinLock + 344) )
  {
    TlShimPurgeLayerCache(SpinLock, *(_QWORD *)(SpinLock + 344));
  }
  v15 = *(_QWORD *)(SpinLock + 448);
  if ( v15 )
  {
    if ( *(_BYTE *)(v15 + 40) )
    {
      v28 = *(volatile signed __int32 **)(v15 + 48);
      if ( v28 )
      {
        AleRedirectRecordDereference(v28);
        *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 48LL) = 0LL;
        AleRedirectRecordDereference(*(volatile signed __int32 **)(SpinLock + 448));
      }
    }
  }
  v16 = (char *)RemoteEndpointLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v16[176] )
  {
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, (__int64)(v16 + 64));
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v16 + 64), (PVOID)SpinLock);
  if ( CurrentLifeTimeThresholdIndex > 0
    && *(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92) < (unsigned int)nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  if ( gAleDebugEnabled )
  {
    v29 = *(_QWORD *)(v1 + 152);
    if ( v29 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v29 + 8));
    }
  }
  v31 = (volatile signed __int32 *)(v1 + 128);
  v17 = *(_BYTE *)(v1 + 132);
  do
  {
    v18 = *v31;
    v19 = *v31 & 3 | (4 * ((unsigned __int32)*v31 >> 2) - 4);
    if ( v17 && v19 < 4 )
    {
      v19 |= 2u;
    }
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
      {
        return WfpPoolFree(&v33);
      }
    }
  }
  return result;
}
