/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C0131330
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C0045458 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16, a1);
}
