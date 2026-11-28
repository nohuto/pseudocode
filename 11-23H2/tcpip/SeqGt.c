/*
 * XREFs of SeqGt @ 0x1C000E810
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C000CE70 (TcpDequeueTcbSend.c)
 * Callees:
 *     <none>
 */

bool __fastcall SeqGt(int a1, int a2)
{
  return a1 - a2 > 0;
}
