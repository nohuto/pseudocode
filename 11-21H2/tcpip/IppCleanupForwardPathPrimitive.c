/*
 * XREFs of IppCleanupForwardPathPrimitive @ 0x1C0174D78
 * Callers:
 *     IppValidatePaths @ 0x1C0090714 (IppValidatePaths.c)
 *     IppGarbageCollectPaths @ 0x1C0090CC0 (IppGarbageCollectPaths.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0175AEC (IppFindNextHopInForwardPathSet.c)
 *     IppPrunePathSetUnderLock @ 0x1C0177A98 (IppPrunePathSetUnderLock.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     IppDereferenceNeighbor @ 0x1C00684CC (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppCleanupForwardPathPrimitive(PSLIST_ENTRY ListEntry)
{
  _SLIST_ENTRY *Next; // rdi
  unsigned __int64 ListIndex; // rbx
  __int64 result; // rax

  Next = ListEntry[4].Next;
  ListIndex = PplpRetrieveListIndex(
                *(_QWORD *)(*(_QWORD *)(**((_QWORD **)&Next->Next + 1) + 40LL) + 20136LL),
                HIDWORD(KeGetPcr()[1].LockArray));
  ++*(_DWORD *)(ListIndex + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
  }
  else
  {
    ++*(_DWORD *)(ListIndex + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
  }
  result = LODWORD(Next->Next);
  if ( (_DWORD)result == 1634496585 )
    return IppDereferenceLocalAddress((__int64)Next);
  if ( (_DWORD)result == 1701736521 )
    return IppDereferenceNeighbor((__int64)Next);
  return result;
}
