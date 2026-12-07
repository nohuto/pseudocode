/*
 * XREFs of TcpTcbReassemblyFreeHeader
 * Callers:
 *     TcpTcbReassemblyCleanupHeader
 *     TcpTcbReassemblyEmptyList
 *     TcpTcbReassemblyInsertNetBufferList
 * Callees:
 *     PplpRetrieveListIndex
 *     TcpTcbReassemblyFreeHeaderData
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(_QWORD *Entry, char a2)
{
  unsigned int v3; // edi
  _QWORD *v4; // rcx
  _QWORD *v6; // rbx
  _LOOKASIDE_LIST_EX *ListIndex; // rax

  v3 = 0;
  v4 = (_QWORD *)Entry[4];
  if ( v4 )
  {
    do
    {
      v6 = (_QWORD *)*v4;
      TcpTcbReassemblyFreeHeaderData(v4, a2);
      ++v3;
      v4 = v6;
    }
    while ( v6 );
  }
  ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex((__int64)ReassemblyPool, HIDWORD(KeGetPcr()[1].LockArray));
  ExFreeToLookasideListEx(ListIndex, Entry);
  return v3;
}
