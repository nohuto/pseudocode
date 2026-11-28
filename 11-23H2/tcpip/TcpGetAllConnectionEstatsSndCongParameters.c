/*
 * XREFs of TcpGetAllConnectionEstatsSndCongParameters @ 0x1C0142BA0
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSndCongParameters(__int64 a1)
{
  return TcpGetConnectionObject(8u, a1);
}
