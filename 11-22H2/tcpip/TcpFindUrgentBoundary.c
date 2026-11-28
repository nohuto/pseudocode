/*
 * XREFs of TcpFindUrgentBoundary @ 0x1C0151A14
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C002CF08 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C015175C (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFindUrgentBoundary(__int64 a1, unsigned int a2, int a3)
{
  if ( a3 && (int)(*(_DWORD *)(a1 + 544) - a2) > 0 && (int)(a3 + a2 - *(_DWORD *)(a1 + 540)) > 0 )
  {
    if ( (int)(a2 - *(_DWORD *)(a1 + 540)) < 0 )
    {
      return *(unsigned int *)(a1 + 540);
    }
    else if ( (int)(a3 + a2 - *(_DWORD *)(a1 + 544)) > 0 )
    {
      return *(unsigned int *)(a1 + 544);
    }
  }
  return a2;
}
