/*
 * XREFs of IppCreateForwardPath @ 0x1C0175158
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0036EA4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     IppRestructureHashTableUnderLock @ 0x1C0003484 (IppRestructureHashTableUnderLock.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppPathSetStartOrContinueTimer @ 0x1C0177708 (IppPathSetStartOrContinueTimer.c)
 *     IppPrunePathSetUnderLock @ 0x1C0177A98 (IppPrunePathSetUnderLock.c)
 */

NTSTATUS __fastcall IppCreateForwardPath(
        __int64 a1,
        const void *a2,
        const void *a3,
        int a4,
        int a5,
        int a6,
        __int64 a7)
{
  __int64 v8; // r9
  size_t v12; // r15
  size_t v13; // r14
  unsigned __int64 ListIndex; // rbp
  PSLIST_ENTRY v15; // rdi
  __int64 v16; // rdx
  __int64 (__fastcall *v17)(__int64, __int64, __int64, unsigned __int64); // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  NTSTATUS result; // eax
  _SLIST_ENTRY *v22; // rbp
  __int64 v23; // rbp
  unsigned int v24; // eax
  unsigned int v25; // ebx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  v8 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v12 = 0LL;
  v13 = *(unsigned __int16 *)(*(_QWORD *)(v8 + 16) + 6LL);
  ListIndex = PplpRetrieveListIndex(*(_QWORD *)(v8 + 20136), HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 20);
  v15 = ExpInterlockedPopEntrySList((PSLIST_HEADER)ListIndex);
  if ( v15
    || (v16 = *(unsigned int *)(ListIndex + 44),
        v17 = *(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int64))(ListIndex + 48),
        v18 = *(unsigned int *)(ListIndex + 40),
        v19 = *(unsigned int *)(ListIndex + 36),
        ++*(_DWORD *)(ListIndex + 24),
        (v15 = (PSLIST_ENTRY)v17(v19, v16, v18, ListIndex)) != 0LL) )
  {
    memset(v15, 0, 0x50uLL);
    v22 = v15 + 5;
    memmove(&v15[5], a3, v13);
    if ( a2 )
    {
      v12 = (size_t)v22 + v13;
      memmove((char *)v22 + v13, a2, v13);
    }
    *((_QWORD *)&v15[2].Next + 1) = v12;
    HIDWORD(v15[3].Next) = a5;
    LODWORD(v15[3].Next) = a6;
    *((_DWORD *)&v15[3].Next + 2) = 1;
    *((_DWORD *)&v15[1].Next + 2) = 1885761609;
    *((_DWORD *)&v15[1].Next + 3) = a4;
    v15[2].Next = v22;
    *((_DWORD *)&v15[3].Next + 3) = *(_DWORD *)(a1 + 20);
    v15[4].Next = (_SLIST_ENTRY *)a7;
    if ( *(_DWORD *)a7 == 1634496585 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a7 + 32), 1);
    }
    else if ( *(_DWORD *)a7 == 1701736521 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a7 + 4), 1u);
    }
    v23 = *((_QWORD *)&v15[2].Next + 1);
    v24 = RtlCompute37Hash(
            (unsigned int)g_37HashSeed,
            v15[2].Next,
            *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    v25 = v24;
    if ( v23 )
      v25 = RtlCompute37Hash(v24, v23, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
    RtlAcquireScalableWriteLockAtDpcLevel(a1 + 1216, &LockHandle);
    RtlInsertEntryHashTable(
      (PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600),
      (PRTL_DYNAMIC_HASH_TABLE_ENTRY)v15,
      v25 | 0x80000000LL,
      0LL);
    if ( *(_DWORD *)(a1 + 1620) >= (unsigned int)(2 * *(_DWORD *)(a1 + 1540)) )
      IppPrunePathSetUnderLock(a1, a1 + 1216, 2LL);
    IppRestructureHashTableUnderLock((PRTL_DYNAMIC_HASH_TABLE)(a1 + 1600));
    *((_BYTE *)&v15[4].Next + 8) |= 1u;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    return IppPathSetStartOrContinueTimer(a1 + 1216, MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4, 1LL);
  }
  else
  {
    result = (unsigned __int8)byte_1C0219083;
    if ( byte_1C0219083 < 0 )
      return McTemplateK0z_EtwWriteTransfer(
               MICROSOFT_TCPIP_PROVIDER_Context,
               &TCPIP_MEMORY_FAILURES,
               v20,
               L"forward path (IPNG)");
  }
  return result;
}
