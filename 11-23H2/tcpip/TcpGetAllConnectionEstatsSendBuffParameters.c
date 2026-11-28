/*
 * XREFs of TcpGetAllConnectionEstatsSendBuffParameters @ 0x1C0142B80
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C00B15F0 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSendBuffParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xAu, a1);
}
