/*
 * XREFs of TcpSetAllConnectionTerminateParameters @ 0x1C0143A30
 * Callers:
 *     <none>
 * Callees:
 *     TcpSetConnectionObject @ 0x1C00BD350 (TcpSetConnectionObject.c)
 */

__int64 __fastcall TcpSetAllConnectionTerminateParameters(__int64 a1)
{
  return TcpSetConnectionObject(16, a1);
}
