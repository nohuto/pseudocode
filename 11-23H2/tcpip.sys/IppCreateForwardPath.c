/*
 * XREFs of IppCreateForwardPath
 * Callers:
 *     IpIpsProviderFindNextHop
 *     IppDispatchReceivePacketHelper
 *     IppFindNextHopInFwdCacheOrRouteTable
 * Callees:
 *     CarAcquireCacheAwareReference
 *     Feature_411806010__private_IsEnabledDeviceUsage
 *     IppPathSetStartOrContinueTimer
 *     IppPrunePathSetUnderLock
 *     IppRestructureHashTableUnderLock
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     PplpRetrieveListIndex
 *     RtlAcquireScalableWriteLockAtDpcLevel
 */

void __fastcall IppCreateForwardPath(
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
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  char *v16; // rax
  __int64 v17; // r8
  char *v18; // rdi
  char *v19; // rbp
  __int64 v20; // rbp
  unsigned int v21; // eax
  unsigned int v22; // ebx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v9 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = 0LL;
  v14 = *(unsigned __int16 *)(*(_QWORD *)(v9 + 16) + 6LL);
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(*(_QWORD *)(v9 + 20136), HIDWORD(KeGetPcr()[1].LockArray));
  v16 = (char *)ExAllocateFromLookasideListEx(ListIndex);
  v18 = v16;
  if ( v16 )
  {
    memset(v16, 0, 0x58uLL);
    v19 = v18 + 88;
    memmove(v18 + 88, a3, v14);
    if ( a2 )
    {
      v13 = &v19[v14];
      memmove(&v19[v14], a2, v14);
    }
    *((_DWORD *)v18 + 13) = a5;
    *((_QWORD *)v18 + 5) = v13;
    v18[56] = a6;
    *((_DWORD *)v18 + 12) = a7;
    *((_DWORD *)v18 + 6) = 1885761609;
    *((_DWORD *)v18 + 7) = a4;
    *((_QWORD *)v18 + 4) = v19;
    *((_DWORD *)v18 + 15) = 1;
    *((_DWORD *)v18 + 16) = *(_DWORD *)(a1 + 20);
    *((_QWORD *)v18 + 9) = a8;
    if ( *(_DWORD *)a8 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a8 + 32), 1);
    }
    else if ( *(_DWORD *)a8 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a8 + 4), 1u);
    }
    v20 = *((_QWORD *)v18 + 5);
    v21 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            *((_QWORD *)v18 + 4),
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v22 = v21;
    if ( v20 )
    {
      v22 = RtlCompute37Hash(v21, v20, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    }
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v18,
      v22 | 0x80000000LL,
      0LL);
    if ( (unsigned int)Feature_411806010__private_IsEnabledDeviceUsage() )
    {
      v18[80] |= 1u;
    }
    if ( *(_DWORD *)(a1 + 1620) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1540)) )
    {
      IppPrunePathSetUnderLock(a1, a1 + 1216, 2u);
    }
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600));
    if ( !(unsigned int)Feature_411806010__private_IsEnabledDeviceUsage() )
    {
      v18[80] |= 1u;
    }
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    IppPathSetStartOrContinueTimer(
      (_DWORD *)(a1 + 1216),
      *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4,
      1LL);
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v17,
      L"forward path (IPNG)");
  }
}
