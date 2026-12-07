/*
 * XREFs of LpcRequestWaitReplyPortEx
 * Callers:
 *     <none>
 * Callees:
 *     LpcpRequestWaitReplyPort
 */

__int64 __fastcall LpcRequestWaitReplyPortEx(__int64 a1, __m256i *a2, unsigned __int64 a3, __int64 a4)
{
  LOBYTE(a4) = KeGetCurrentThread()->PreviousMode;
  return LpcpRequestWaitReplyPort(a1, a2, a3, a4, a4);
}
