/*
 * XREFs of TcpTcbApplyRcvWndScaleFactor @ 0x1C00A7FF0
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C004CF20 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbSelectRcvWndScaleFactor @ 0x1C013950C (TcpTcbSelectRcvWndScaleFactor.c)
 * Callees:
 *     TcpRoundTcbRcvBuf @ 0x1C008C41C (TcpRoundTcbRcvBuf.c)
 */

void __fastcall TcpTcbApplyRcvWndScaleFactor(__int64 a1, char a2)
{
  bool v2; // sf
  unsigned int v4; // eax
  unsigned int v5; // edx

  v2 = *(char *)(a1 + 696) < 0;
  *(_BYTE *)(a1 + 709) = a2;
  if ( !v2 )
  {
    v4 = *(_DWORD *)(a1 + 664);
    v5 = 1 << a2;
    if ( v4 <= v5 )
      v4 = v5;
    *(_DWORD *)(a1 + 664) = v4;
    TcpRoundTcbRcvBuf(a1);
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
}
