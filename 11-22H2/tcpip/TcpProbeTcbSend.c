/*
 * XREFs of TcpProbeTcbSend @ 0x1C0146244
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0029B64 (TcpRetransmitTimeout.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002A29C (TcpTcbDelay.c)
 *     OlmQueryBindingHandleByTcb @ 0x1C0087668 (OlmQueryBindingHandleByTcb.c)
 *     TcpUpdateTcbSend @ 0x1C00BC684 (TcpUpdateTcbSend.c)
 */

void __fastcall TcpProbeTcbSend(__int64 a1)
{
  __int64 BindingHandleByTcb; // rax
  __int64 v3; // rdx
  int v4; // edx

  if ( (*(_BYTE *)(a1 + 814) & 0x20) != 0 )
  {
    BindingHandleByTcb = OlmQueryBindingHandleByTcb(a1);
    LOBYTE(v3) = 1;
    NetioNcmFastActiveReferenceRequest(11LL, v3, BindingHandleByTcb);
    *(_WORD *)(a1 + 814) &= ~0x20u;
  }
  v4 = *(_DWORD *)(a1 + 128);
  *(_DWORD *)(a1 + 116) |= 0x80000u;
  TcpUpdateTcbSend(a1, v4);
  *(_DWORD *)(a1 + 116) |= 0x4000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
