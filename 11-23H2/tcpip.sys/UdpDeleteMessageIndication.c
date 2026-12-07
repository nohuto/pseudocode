/*
 * XREFs of UdpDeleteMessageIndication
 * Callers:
 *     UdpReceiveControlMessages
 * Callees:
 *     PplpRetrieveListIndex
 */

void __fastcall UdpDeleteMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rdi
  PVOID *v3; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v2 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList((__int64)v2[9], 0LL);
    v3 = (PVOID *)v2[4];
    if ( v3 )
    {
      if ( v3 != v2 + 18 )
      {
        ExFreePoolWithTag(v3, 0);
      }
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(UdpMessageIndicationPool, HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v2);
  }
  while ( Entry );
}
