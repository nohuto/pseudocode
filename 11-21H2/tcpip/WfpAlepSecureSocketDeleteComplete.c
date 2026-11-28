/*
 * XREFs of WfpAlepSecureSocketDeleteComplete @ 0x1C015A250
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C015A144 (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpAlepSecureSocketDeleteComplete(PSLIST_ENTRY ListEntry)
{
  __int64 result; // rax
  unsigned __int64 ListIndex; // rbx

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)&ListEntry[1], 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    ListIndex = PplpRetrieveListIndex((__int64)socketQueuePPLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      return (*(__int64 (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
    }
  }
  return result;
}
