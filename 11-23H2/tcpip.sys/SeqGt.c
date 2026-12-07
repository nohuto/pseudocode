/*
 * XREFs of SeqGt
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     <none>
 */

bool __fastcall SeqGt(int a1, int a2)
{
  return a1 - a2 > 0;
}
