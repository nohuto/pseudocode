/*
 * XREFs of UdpDeleteMessageIndication @ 0x1C0158F18
 * Callers:
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 */

void __fastcall UdpDeleteMessageIndication(PVOID *Entry)
{
  PVOID *v2; // rdi
  PVOID *v3; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  do
  {
    v2 = Entry;
    Entry = (PVOID *)*Entry;
    NetioDereferenceNetBufferList(v2[9], 0LL);
    v3 = (PVOID *)v2[4];
    if ( v3 )
    {
      if ( v3 != v2 + 18 )
        ExFreePoolWithTag(v3, 0);
    }
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               UdpMessageIndicationPool,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v2);
  }
  while ( Entry );
}
