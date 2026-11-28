/*
 * XREFs of IppCreateForwardPath @ 0x1C0183C68
 * Callers:
 *     IppDispatchReceivePacketHelper @ 0x1C0042080 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C018EDD8 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C0194B30 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppRestructureHashTableUnderLock @ 0x1C00172FC (IppRestructureHashTableUnderLock.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C0093B78 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     Feature_411806010__private_IsEnabledDeviceUsage @ 0x1C00D3C80 (Feature_411806010__private_IsEnabledDeviceUsage.c)
 *     memmove @ 0x1C00D4E40 (memmove.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0146844 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0185F38 (IppPathSetStartOrContinueTimer.c)
 *     IppPrunePathSetUnderLock @ 0x1C01862C4 (IppPrunePathSetUnderLock.c)
 */

NTSTATUS __fastcall IppCreateForwardPath(
        __int64 a1,
        const void *a2,
        const void *a3,
        int a4,
        int a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int64 v9; // r9
  char *v13; // r15
  size_t v14; // r14
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v16; // rax
  __int64 v17; // r8
  _DWORD *v18; // rdi
  NTSTATUS result; // eax
  char *v20; // rbp
  __int64 v21; // rbp
  unsigned int v22; // eax
  unsigned int v23; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 0LL;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             *(_QWORD *)(v9 + 20136),
                                             HIDWORD(KeGetPcr()[1].LockArray));
  v16 = ExAllocateFromLookasideListEx(ListIndex);
  v18 = v16;
  if ( v16 )
  {
    memset(v16, 0, 0x58uLL);
    v20 = (char *)(v18 + 22);
    memmove(v18 + 22, a3, v14);
    if ( a2 )
    {
      v13 = &v20[v14];
      memmove(&v20[v14], a2, v14);
    }
    v18[13] = a5;
    *((_QWORD *)v18 + 5) = v13;
    *((_BYTE *)v18 + 56) = a6;
    v18[12] = a7;
    v18[6] = 1885761609;
    v18[7] = a4;
    *((_QWORD *)v18 + 4) = v20;
    v18[15] = 1;
    v18[16] = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v18 + 9) = a8;
    if ( *(_DWORD *)a8 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a8 + 32), 1);
    }
    else if ( *(_DWORD *)a8 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a8 + 4), 1u);
    }
    v21 = *((_QWORD *)v18 + 5);
    v22 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v18 + 4),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v23 = v22;
    if ( v21 )
      v23 = RtlCompute37Hash(v22, v21, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v18,
      v23 | 0x80000000LL,
      0LL);
    if ( (unsigned int)Feature_411806010__private_IsEnabledDeviceUsage() )
      *((_BYTE *)v18 + 80) |= 1u;
    if ( *(_DWORD *)(a1 + 1620) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1540)) )
      IppPrunePathSetUnderLock(a1, a1 + 1216, 2LL);
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600));
    if ( !(unsigned int)Feature_411806010__private_IsEnabledDeviceUsage() )
      *((_BYTE *)v18 + 80) |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return IppPathSetStartOrContinueTimer(a1 + 1216, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 1LL);
  }
  else
  {
    result = (unsigned __int8)byte_1C0222703;
    if ( byte_1C0222703 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_MEMORY_FAILURES,
               v17,
               L"forward path (IPNG)");
  }
  return result;
}
