/*
 * XREFs of TcpGetAllConnectionEstatsDataParameters @ 0x1C00DBF60
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsDataParameters(__int64 a1)
{
  return TcpGetConnectionObject(7u, a1);
}
