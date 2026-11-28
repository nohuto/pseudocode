/*
 * XREFs of TcpGetAllConnectionStateParameters @ 0x1C01420C0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00B0CC0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionStateParameters(__int64 a1)
{
  return TcpGetConnectionObject(3u, a1);
}
