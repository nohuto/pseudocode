/*
 * XREFs of TcpGetAllConnectionStateParameters @ 0x1C0130320
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionStateParameters(__int64 a1)
{
  return TcpGetConnectionObject(3u, a1);
}
