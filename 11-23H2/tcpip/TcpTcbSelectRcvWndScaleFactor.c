/*
 * XREFs of TcpTcbSelectRcvWndScaleFactor @ 0x1C014BC98
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpSelectRcvWndScaleFactor @ 0x1C002FA40 (TcpSelectRcvWndScaleFactor.c)
 *     TcpTcbApplyRcvWndScaleFactor @ 0x1C00A0E74 (TcpTcbApplyRcvWndScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvWndScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvWndScaleFactor(*(_QWORD *)(a1 + 16), a1 + 768);
  TcpTcbApplyRcvWndScaleFactor(a1, v2);
}
