/*
 * XREFs of TcpCanRetransmitTcbSend
 * Callers:
 *     TcpRetransmitTimeout
 * Callees:
 *     <none>
 */

char __fastcall TcpCanRetransmitTcbSend(__int64 a1)
{
  unsigned int v1; // eax
  unsigned __int8 v2; // al

  v1 = *(_DWORD *)(a1 + 780);
  if ( !v1 )
  {
    v2 = *(_BYTE *)(a1 + 760);
    if ( *(int *)(a1 + 108) >= 4 )
    {
      return v2 < *(_BYTE *)(a1 + 796);
    }
    else
    {
      return v2 < *(_BYTE *)(a1 + 797);
    }
  }
  if ( v1 != -1 )
  {
    return *(_DWORD *)(a1 + 756) < v1;
  }
  return 1;
}
