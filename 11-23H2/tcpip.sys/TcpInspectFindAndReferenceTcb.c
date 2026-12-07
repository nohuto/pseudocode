/*
 * XREFs of TcpInspectFindAndReferenceTcb
 * Callers:
 *     WfpAleCompleteOperation
 *     WfpAleFindAndAcquireTcb
 * Callees:
 *     _InetDereferenceAf
 *     InetFindAndReferenceAf
 *     TcpFindAndReferenceTcbHelper
 */

_LIST_ENTRY **__fastcall TcpInspectFindAndReferenceTcb(
        unsigned __int16 a1,
        __int64 a2,
        _LIST_ENTRY **a3,
        __int16 a4,
        __int16 a5)
{
  _LIST_ENTRY **v8; // rdi
  __int64 v9; // rsi
  KIRQL v10; // bl
  __int64 v11; // rdx
  __int64 v12; // r8

  v8 = 0LL;
  v9 = InetFindAndReferenceAf((__int64)&TcpInetTransport, a1);
  if ( v9 )
  {
    v10 = KfRaiseIrql(2u);
    v8 = TcpFindAndReferenceTcbHelper(v9, a2, a5, a3, a4);
    KeLowerIrql(v10);
    InetDereferenceAf(v9, v11, v12);
  }
  return v8;
}
