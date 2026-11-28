/*
 * XREFs of TcpHasSackState @ 0x1C00C7220
 * Callers:
 *     TcpBeginTcbSend @ 0x1C0029690 (TcpBeginTcbSend.c)
 *     TcpRtoTimeout @ 0x1C00652CC (TcpRtoTimeout.c)
 * Callees:
 *     <none>
 */

bool __fastcall TcpHasSackState(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 702) & 0x40) != 0 )
    return *(_DWORD *)(a1 + 1004) != 0;
  else
    return *(_QWORD *)(a1 + 864) != 0LL;
}
