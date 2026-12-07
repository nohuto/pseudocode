/*
 * XREFs of TcpNlClientTerminateConnection
 * Callers:
 *     <none>
 * Callees:
 *     TcpDeleteTcbWithSource
 */

void __fastcall TcpNlClientTerminateConnection(__int64 a1)
{
  TcpDeleteTcbWithSource(*(_LIST_ENTRY **)(a1 + 8), *(_BYTE *)(a1 + 16) & 1, (*(_BYTE *)(a1 + 16) & 2) != 0);
}
