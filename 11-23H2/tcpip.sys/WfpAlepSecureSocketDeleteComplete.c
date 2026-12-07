/*
 * XREFs of WfpAlepSecureSocketDeleteComplete
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync
 * Callees:
 *     PplpRetrieveListIndex
 */

void __fastcall WfpAlepSecureSocketDeleteComplete(volatile signed __int32 *Entry)
{
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( _InterlockedExchangeAdd(Entry + 4, 0xFFFFFFFF) == 1 )
  {
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)socketQueuePPLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)Entry);
  }
}
