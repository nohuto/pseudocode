/*
 * XREFs of IppCleanupForwardPathPrimitive @ 0x1C0182BB8
 * Callers:
 *     IppFindNextHopInForwardPathSet @ 0x1C0183594 (IppFindNextHopInForwardPathSet.c)
 *     IppPrunePathSetUnderLock @ 0x1C0185564 (IppPrunePathSetUnderLock.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     IppDereferenceLocalAddress @ 0x1C004CC84 (IppDereferenceLocalAddress.c)
 *     IppDereferenceNeighbor @ 0x1C004DD18 (IppDereferenceNeighbor.c)
 */

__int64 __fastcall IppCleanupForwardPathPrimitive(_QWORD *Entry)
{
  unsigned int *v1; // rdi
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  __int64 result; // rax

  v1 = (unsigned int *)Entry[9];
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             *(_QWORD *)(*(_QWORD *)(**((_QWORD **)v1 + 1) + 40LL) + 20136LL),
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
  result = *v1;
  if ( (_DWORD)result == 1634496585 )
    return IppDereferenceLocalAddress((__int64)v1);
  if ( (_DWORD)result == 1701736521 )
    return IppDereferenceNeighbor((__int64)v1);
  return result;
}
