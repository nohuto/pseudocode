/*
 * XREFs of RawEndMessageIndication
 * Callers:
 *     RawDeliverDatagrams
 *     RawTlProviderReleaseIndicationList
 * Callees:
 *     PplpRetrieveListIndex
 */

void __fastcall RawEndMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rdi
  PVOID v3; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v2 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList((__int64)v2[9], 0LL);
    v3 = v2[4];
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 0);
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(RawMessageIndicationPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v2);
  }
  while ( Entry );
}
