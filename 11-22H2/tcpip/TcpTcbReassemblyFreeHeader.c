/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C00BE384
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C00BE2A0 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0152C04 (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C00BE44C (TcpTcbReassemblyFreeHeaderData.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(_QWORD *Entry)
{
  unsigned int v2; // edi
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  v2 = 0;
  v3 = (_QWORD *)Entry[4];
  if ( v3 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      TcpTcbReassemblyFreeHeaderData(v3);
      ++v2;
      v3 = v4;
    }
    while ( v4 );
  }
  ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                             (__int64)ReassemblyPool,
                                             HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
  return v2;
}
