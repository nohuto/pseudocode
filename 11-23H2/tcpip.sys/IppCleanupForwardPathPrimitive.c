/*
 * XREFs of IppCleanupForwardPathPrimitive
 * Callers:
 *     IppFindNextHopInForwardPathSet
 *     IppPrunePathSetUnderLock
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     PplpRetrieveListIndex
 */

void __fastcall IppCleanupForwardPathPrimitive(_QWORD *Entry)
{
  __int64 v1; // rdi
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v1 = Entry[9];
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      *(_QWORD *)(*(_QWORD *)(**(_QWORD **)(v1 + 8) + 40LL) + 20136LL),
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
  if ( *(_DWORD *)v1 == 1634496585 )
  {
    IppDereferenceLocalAddress(v1);
  }
  else if ( *(_DWORD *)v1 == 1701736521 )
  {
    IppDereferenceNeighbor(v1);
  }
}
