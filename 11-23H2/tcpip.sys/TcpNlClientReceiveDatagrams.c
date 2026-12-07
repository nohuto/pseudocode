/*
 * XREFs of TcpNlClientReceiveDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive
 */

void __fastcall TcpNlClientReceiveDatagrams(__int64 *a1)
{
  TcpReceive(*a1, a1[2], 1, 0LL);
}
