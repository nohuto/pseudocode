/*
 * XREFs of TcpInspectFindAndReferenceTcb @ 0x1C0136C74
 * Callers:
 *     WfpAleFindAndAcquireTcb @ 0x1C01542A0 (WfpAleFindAndAcquireTcb.c)
 *     WfpAleCompleteOperation @ 0x1C015BCD0 (WfpAleCompleteOperation.c)
 * Callees:
 *     InetFindAndReferenceAf @ 0x1C00451A4 (InetFindAndReferenceAf.c)
 *     TcpFindAndReferenceTcbHelper @ 0x1C0045678 (TcpFindAndReferenceTcbHelper.c)
 *     _InetDereferenceAf @ 0x1C0069A58 (_InetDereferenceAf.c)
 */

__int64 __fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        unsigned __int16 a5)
{
  __int64 v8; // rdi
  __int64 v9; // rsi
  KIRQL v10; // bl

  v8 = 0LL;
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v9 )
  {
    v10 = KfRaiseIrql(2u);
    v8 = TcpFindAndReferenceTcbHelper(v9, a2, a5, a3, a4);
    KeLowerIrql(v10);
    InetDereferenceAf(v9);
  }
  return v8;
}
