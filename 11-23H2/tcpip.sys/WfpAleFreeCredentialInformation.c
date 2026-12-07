/*
 * XREFs of WfpAleFreeCredentialInformation
 * Callers:
 *     WfpAleReleaseCredentialInformation
 * Callees:
 *     PplpRetrieveListIndex
 *     WfpPoolFree
 */

void __fastcall WfpAleFreeCredentialInformation(void **Entry)
{
  void **v2; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = Entry + 2;
  if ( *v2 )
  {
    WfpPoolFree(v2);
  }
  if ( Entry[4] )
  {
    WfpPoolFree(Entry + 4);
  }
  if ( Entry[6] )
  {
    WfpPoolFree(Entry + 6);
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                      (__int64)credentialInformationPPLookasideList,
                                      HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
}
