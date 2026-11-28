/*
 * XREFs of INET_ADDR_EQUAL @ 0x1C004578C
 * Callers:
 *     TcpFindAndReferenceTcbHelper @ 0x1C0045678 (TcpFindAndReferenceTcbHelper.c)
 *     TcpInsertTcb @ 0x1C004BF60 (TcpInsertTcb.c)
 *     TcpInsertSynTcb @ 0x1C00978A0 (TcpInsertSynTcb.c)
 *     TcpInsertStandbySynTcb @ 0x1C00A1CF8 (TcpInsertStandbySynTcb.c)
 *     TcpFindAndReferenceSynTcb @ 0x1C013F088 (TcpFindAndReferenceSynTcb.c)
 *     TcpFindAndReferenceTimeWaitTcb @ 0x1C013F2BC (TcpFindAndReferenceTimeWaitTcb.c)
 * Callees:
 *     <none>
 */

bool __fastcall INET_ADDR_EQUAL(__int16 a1, __int64 a2, __int64 a3)
{
  if ( a1 != 23 )
    return *(_DWORD *)a2 == *(_DWORD *)a3;
  return *(_QWORD *)(a2 + 8) == *(_QWORD *)(a3 + 8) && *(_QWORD *)a2 == *(_QWORD *)a3;
}
