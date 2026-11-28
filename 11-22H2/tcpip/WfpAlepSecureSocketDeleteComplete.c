/*
 * XREFs of WfpAlepSecureSocketDeleteComplete @ 0x1C0168890
 * Callers:
 *     WfpAlepSecureSocketDeleteAsync @ 0x1C016878C (WfpAlepSecureSocketDeleteAsync.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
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
