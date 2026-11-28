/*
 * XREFs of TcpCanRetransmitTcbSend @ 0x1C0065DE8
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C00648A4 (TcpRetransmitTimeout.c)
 * Callees:
 *     <none>
 */

char __fastcall TcpCanRetransmitTcbSend(__int64 a1)
{
  unsigned int v1; // eax
  unsigned __int8 v2; // al

  v1 = *(_DWORD *)(a1 + 676);
  if ( !v1 )
  {
    v2 = *(_BYTE *)(a1 + 656);
    if ( *(int *)(a1 + 108) >= 4 )
      return v2 < *(_BYTE *)(a1 + 692);
    else
      return v2 < *(_BYTE *)(a1 + 693);
  }
  if ( v1 != -1 )
    return *(_DWORD *)(a1 + 652) < v1;
  return 1;
}
