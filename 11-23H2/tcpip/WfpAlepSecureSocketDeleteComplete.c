/*
 * XREFs of WfpAlepSecureSocketDeleteComplete @ 0x1C0169500
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C01693FC (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 */

void __fastcall WfpAlepSecureSocketDeleteComplete(volatile signed __int32 *Entry)
{
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( _InterlockedExchangeAdd(Entry + 4, 0xFFFFFFFF) == 1 )
  {
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)socketQueuePPLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, (PVOID)Entry);
  }
}
