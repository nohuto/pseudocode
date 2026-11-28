/*
 * XREFs of TcpTcbSelectRcvWndScaleFactor @ 0x1C014B178
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00A5EE0 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpSelectRcvWndScaleFactor @ 0x1C002FA00 (TcpSelectRcvWndScaleFactor.c)
 *     TcpTcbApplyRcvWndScaleFactor @ 0x1C00A06F4 (TcpTcbApplyRcvWndScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvWndScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvWndScaleFactor(*(_QWORD *)(a1 + 16), a1 + 768);
  TcpTcbApplyRcvWndScaleFactor(a1, v2);
}
