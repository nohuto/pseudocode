/*
 * XREFs of TcpTcbSelectRcvWndScaleFactor
 * Callers:
 *     TcpCreateAndAcceptTcb
 * Callees:
 *     TcpSelectRcvWndScaleFactor
 *     TcpTcbApplyRcvWndScaleFactor
 */

void __fastcall TcpTcbSelectRcvWndScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvWndScaleFactor(*(_QWORD *)(a1 + 16), a1 + 768);
  TcpTcbApplyRcvWndScaleFactor(a1, v2);
}
