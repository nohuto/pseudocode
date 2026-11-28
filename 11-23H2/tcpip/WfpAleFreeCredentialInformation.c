/*
 * XREFs of WfpAleFreeCredentialInformation @ 0x1C0172844
 * Callers:
 *     WfpAleReleaseCredentialInformation @ 0x1C00BF800 (WfpAleReleaseCredentialInformation.c)
 * Callees:
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 */

void __fastcall WfpAleFreeCredentialInformation(void **Entry)
{
  void **v2; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = Entry + 2;
  if ( *v2 )
    WfpPoolFree(v2);
  if ( Entry[4] )
    WfpPoolFree(Entry + 4);
  if ( Entry[6] )
    WfpPoolFree(Entry + 6);
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)credentialInformationPPLookasideList,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
