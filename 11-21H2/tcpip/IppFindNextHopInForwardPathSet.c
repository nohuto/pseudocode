/*
 * XREFs of IppFindNextHopInForwardPathSet @ 0x1C0175AEC
 * Callers:
 *     IppFindNextHopInFwdCacheOrRouteTable @ 0x1C0036EA4 (IppFindNextHopInFwdCacheOrRouteTable.c)
 *     IpIpsProviderFindNextHop @ 0x1C01863B0 (IpIpsProviderFindNextHop.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0041FD8 (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0042168 (RtlAcquireScalableReadLock.c)
 *     RtlAcquireScalableWriteLockAtDpcLevel @ 0x1C009B758 (RtlAcquireScalableWriteLockAtDpcLevel.c)
 *     memcmp @ 0x1C00C8F20 (memcmp.c)
 *     IppCleanupForwardPathPrimitive @ 0x1C0174D78 (IppCleanupForwardPathPrimitive.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C017650C (IppGetNextHopFromForwardPathUnderLock.c)
 *     IppValidateForwardPathUnderLock @ 0x1C01787D8 (IppValidateForwardPathUnderLock.c)
 */

__int64 __fastcall IppFindNextHopInForwardPathSet(__int64 a1, const void *a2, void *a3, int a4, int a5, int a6)
{
  __int64 v6; // r13
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v8; // rdi
  __int64 NextHopFromForwardPathUnderLock; // r12
  __int64 v10; // rax
  unsigned int v13; // esi
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  const void *Signature; // rcx
  bool v16; // zf
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v17; // rsi
  char Flink; // al
  size_t Size; // [rsp+20h] [rbp-40h]
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+28h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  KIRQL v23; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+48h] BYREF
  void *Buf2; // [rsp+B0h] [rbp+50h]

  Buf2 = a3;
  v6 = a1 + 1216;
  Context.Signature = 0LL;
  v8 = 0LL;
  v24 = 0;
  NextHopFromForwardPathUnderLock = 0LL;
  v23 = 0;
  v10 = *(_QWORD *)(a1 + 40);
  memset(&LockHandle, 0, sizeof(LockHandle));
  v13 = RtlCompute37Hash((unsigned int)g_37HashSeed, a3, *(unsigned __int16 *)(*(_QWORD *)(v10 + 16) + 6LL));
  if ( a2 )
    v13 = RtlCompute37Hash(v13, a2, *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL));
  RtlAcquireScalableReadLock((PKSPIN_LOCK)v6, &v24, &v23);
  *(_OWORD *)&Context.ChainHead = 0LL;
  for ( i = RtlLookupEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 384), v13 | 0x80000000LL, &Context);
        ;
        i = RtlGetNextEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 384), &Context) )
  {
    v17 = i;
    if ( !i )
      break;
    Size = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6LL);
    if ( memcmp(i[1].Linkage.Blink, Buf2, Size) )
      continue;
    Signature = (const void *)v17[1].Signature;
    if ( Signature )
    {
      if ( !a2 )
        continue;
      v16 = memcmp(Signature, a2, Size) == 0;
    }
    else
    {
      v16 = a2 == 0LL;
    }
    if ( v16
      && a6 == LODWORD(v17[2].Linkage.Flink)
      && ((a4 ^ HIDWORD(v17[1].Linkage.Flink)) & 0xFFFFFFF) == 0
      && a5 == HIDWORD(v17[2].Linkage.Flink) )
    {
      if ( *(_DWORD *)(a1 + 20) == HIDWORD(v17[2].Linkage.Blink) )
      {
        NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v17);
      }
      else
      {
        HIDWORD(v17[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
        _InterlockedIncrement((volatile signed __int32 *)&v17[2].Linkage.Blink);
        v8 = v17;
      }
      break;
    }
  }
  RtlReleaseScalableReadLock(v6, v24, v23);
  if ( v8 )
  {
    RtlAcquireScalableWriteLockAtDpcLevel(v6, &LockHandle);
    if ( *(_DWORD *)(a1 + 20) == HIDWORD(v8[2].Linkage.Blink)
      || (unsigned __int8)IppValidateForwardPathUnderLock(a1, v8) )
    {
      NextHopFromForwardPathUnderLock = IppGetNextHopFromForwardPathUnderLock(v8);
      goto LABEL_26;
    }
    Flink = (char)v8[3].Linkage.Flink;
    if ( (Flink & 1) == 0 )
      goto LABEL_26;
    LOBYTE(v8[3].Linkage.Flink) = Flink & 0xFE;
    RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(v6 + 384), v8, 0LL);
    v16 = LODWORD(v8[2].Linkage.Blink) == 0;
    HIDWORD(v8[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 )
      goto LABEL_27;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v8[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive((PSLIST_ENTRY)v8);
LABEL_26:
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v16 = LODWORD(v8[2].Linkage.Blink) == 0;
    HIDWORD(v8[3].Linkage.Flink) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( v16 )
LABEL_27:
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&v8[2].Linkage.Blink, 0xFFFFFFFF) == 1 )
      IppCleanupForwardPathPrimitive((PSLIST_ENTRY)v8);
  }
  return NextHopFromForwardPathUnderLock;
}
