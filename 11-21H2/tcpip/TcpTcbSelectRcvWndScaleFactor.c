/*
 * XREFs of TcpTcbSelectRcvWndScaleFactor @ 0x1C013950C
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 * Callees:
 *     TcpSelectRcvWndScaleFactor @ 0x1C00A0DBC (TcpSelectRcvWndScaleFactor.c)
 *     TcpTcbApplyRcvWndScaleFactor @ 0x1C00A7FF0 (TcpTcbApplyRcvWndScaleFactor.c)
 */

void __fastcall TcpTcbSelectRcvWndScaleFactor(__int64 a1)
{
  char v2; // al

  v2 = TcpSelectRcvWndScaleFactor(*(_QWORD *)(a1 + 16), a1 + 664);
  TcpTcbApplyRcvWndScaleFactor(a1, v2);
}
