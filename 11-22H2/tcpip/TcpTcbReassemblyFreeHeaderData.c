/*
 * XREFs of TcpTcbReassemblyFreeHeaderData @ 0x1C00BE44C
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C002C93C (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF08 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyFreeHeader @ 0x1C00BE384 (TcpTcbReassemblyFreeHeader.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0152A5C (TcpTcbReassemblyAdvanceHeader.c)
 * Callees:
 *     <none>
 */

void __fastcall TcpTcbReassemblyFreeHeaderData(_QWORD *P, char a2)
{
  void *v3; // rcx

  if ( a2 )
  {
    v3 = (void *)P[2];
    if ( v3 )
      ExFreePoolWithTag(v3, 0x42526354u);
  }
  ExFreePoolWithTag(P, 0x48526354u);
}
