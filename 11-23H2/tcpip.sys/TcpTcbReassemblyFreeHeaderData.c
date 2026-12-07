/*
 * XREFs of TcpTcbReassemblyFreeHeaderData
 * Callers:
 *     TcpTcbReassemblyAdvanceHeader
 *     TcpTcbReassemblyFreeHeader
 *     TcpTcbReassemblyInsertNetBufferList
 *     TcpTcbReassemblyRetrieveSegments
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
    {
      ExFreePoolWithTag(v3, 'BRcT');
    }
  }
  ExFreePoolWithTag(P, 'HRcT');
}
