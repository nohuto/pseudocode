/*
 * XREFs of TcpFindUrgentBoundary @ 0x1C012EC94
 * Callers:
 *     TcpTcbReassemblyRetrieveSegments @ 0x1C0073D4C (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpCanonicalizeUrgentTcbDatagram @ 0x1C012E73C (TcpCanonicalizeUrgentTcbDatagram.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpFindUrgentBoundary(__int64 a1, unsigned int a2, int a3)
{
  int v3; // r10d

  if ( a3 )
  {
    if ( (int)(*(_DWORD *)(a1 + 440) - a2) > 0 )
    {
      v3 = *(_DWORD *)(a1 + 436);
      if ( (int)(a2 - v3 + a3) > 0 )
      {
        if ( (int)(a2 - v3) < 0 )
        {
          return *(unsigned int *)(a1 + 436);
        }
        else if ( (int)(a3 + a2 - *(_DWORD *)(a1 + 440)) > 0 )
        {
          return *(unsigned int *)(a1 + 440);
        }
      }
    }
  }
  return a2;
}
