/*
 * XREFs of TcpTcbApplyRcvWndScaleFactor @ 0x1C00A0E74
 * Callers:
 *     TcpCreateAndAcceptTcb @ 0x1C00A6660 (TcpCreateAndAcceptTcb.c)
 *     TcpTcbSelectRcvWndScaleFactor @ 0x1C014BC98 (TcpTcbSelectRcvWndScaleFactor.c)
 * Callees:
 *     TcpRoundTcbRcvBuf @ 0x1C0087A68 (TcpRoundTcbRcvBuf.c)
 */

void __fastcall TcpTcbApplyRcvWndScaleFactor(__int64 a1, char a2)
{
  bool v2; // sf
  unsigned int v4; // eax
  unsigned int v5; // edx

  v2 = *(char *)(a1 + 800) < 0;
  *(_BYTE *)(a1 + 813) = a2;
  if ( !v2 )
  {
    v4 = *(_DWORD *)(a1 + 768);
    v5 = 1 << a2;
    if ( v4 <= v5 )
      v4 = v5;
    *(_DWORD *)(a1 + 768) = v4;
    TcpRoundTcbRcvBuf(a1);
    *(_DWORD *)(a1 + 116) |= 0x800u;
  }
}
