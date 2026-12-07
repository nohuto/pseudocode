/*
 * XREFs of TcpNlClientReceivePreValidatedDatagrams
 * Callers:
 *     <none>
 * Callees:
 *     TcpReceive
 */

void __fastcall TcpNlClientReceivePreValidatedDatagrams(__int64 a1)
{
  TcpReceive(*(_QWORD *)a1, *(_QWORD *)(a1 + 16), 0, (char **)(a1 + 8));
}
