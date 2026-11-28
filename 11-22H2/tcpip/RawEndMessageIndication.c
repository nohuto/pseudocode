/*
 * XREFs of RawEndMessageIndication @ 0x1C009D8A8
 * Callers:
 *     RawDeliverDatagrams @ 0x1C009D2BC (RawDeliverDatagrams.c)
 *     RawTlProviderReleaseIndicationList @ 0x1C0159AB0 (RawTlProviderReleaseIndicationList.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 */

void __fastcall RawEndMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rdi
  PVOID v3; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v2 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList(v2[9], 0LL);
    v3 = v2[4];
    if ( v3 )
      ExFreePoolWithTag(v3, 0);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               RawMessageIndicationPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v2);
  }
  while ( Entry );
}
