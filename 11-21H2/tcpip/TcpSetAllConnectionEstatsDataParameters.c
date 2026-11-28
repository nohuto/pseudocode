/*
 * XREFs of TcpSetAllConnectionEstatsDataParameters @ 0x1C0090470
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpSetConnectionObject(7, a1);
}
