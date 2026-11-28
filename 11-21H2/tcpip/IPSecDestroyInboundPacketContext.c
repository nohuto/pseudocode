/*
 * XREFs of IPSecDestroyInboundPacketContext @ 0x1C025DF68
 * Callers:
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C0194FC0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecDestroyReassemblyContext @ 0x1C0195328 (IPsecDestroyReassemblyContext.c)
 *     IPSecCleanupInboundPacketState @ 0x1C024CDCC (IPSecCleanupInboundPacketState.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C024CFB4 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPsecPacketStateCloneInbound @ 0x1C024FC78 (IPsecPacketStateCloneInbound.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReleaseFastWriteLock @ 0x1C00A08D0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00AF670 (WfpAcquireFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     IPSecDeleteNsConnEntry @ 0x1C019A890 (IPSecDeleteNsConnEntry.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecDerefNsConnEntry @ 0x1C02591F8 (IPSecDerefNsConnEntry.c)
 *     IPsecCleanupAuthContext @ 0x1C0261388 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecDestroyInboundPacketContext(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rdi
  int LockArray_high; // edx
  PVOID v4; // rcx
  unsigned __int64 ListIndex; // rdi
  __int64 (__fastcall *v6)(PSLIST_ENTRY, unsigned __int64); // rax
  __int64 result; // rax
  struct _LOCK_STATE_EX v8; // [rsp+40h] [rbp+20h] BYREF
  _SLIST_ENTRY *v9; // [rsp+48h] [rbp+28h] BYREF
  volatile signed __int32 *v10; // [rsp+50h] [rbp+30h] BYREF
  _SLIST_ENTRY *v11; // [rsp+58h] [rbp+38h] BYREF

  Next = ListEntry[1].Next;
  v9 = 0LL;
  v11 = Next;
  if ( Next )
  {
    if ( ((__int64)Next[9].Next & 4) == 0 )
    {
      *(_WORD *)&v8.OldIrql = 0;
      v8.Flags = 0;
      WfpAcquireFastWriteLock(&gNsConnDbLock, &v8);
      if ( ((__int64)Next[9].Next & 4) == 0 && LODWORD(Next[5].Next) == 2 )
        IPSecDeleteNsConnEntry((__int64)Next);
      WfpReleaseFastWriteLock(&gNsConnDbLock, &v8);
    }
    IPSecDerefNsConnEntry((__int64)ListEntry, (PVOID *)&v11);
  }
  IPsecCleanupAuthContext(*((_QWORD *)&ListEntry[17].Next + 1), &ListEntry[16]);
  v10 = (volatile signed __int32 *)*((_QWORD *)&ListEntry->Next + 1);
  if ( ((__int64)ListEntry->Next & 8) != 0 )
  {
    v9 = ListEntry[35].Next;
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = qword_1C0219B28;
  }
  else
  {
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v4 = qword_1C0219B18;
  }
  ListIndex = PplpRetrieveListIndex((__int64)v4, LockArray_high);
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
  {
    result = (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  }
  else
  {
    v6 = *(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56);
    ++*(_DWORD *)(ListIndex + 32);
    result = v6(ListEntry, ListIndex);
  }
  if ( v10 )
    result = IPSecDeRefSa(4LL, &v10);
  if ( v9 )
    return IPSecDeRefSa(4LL, (volatile signed __int32 **)&v9);
  return result;
}
