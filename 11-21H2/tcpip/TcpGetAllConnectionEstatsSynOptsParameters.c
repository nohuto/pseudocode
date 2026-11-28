/*
 * XREFs of TcpGetAllConnectionEstatsSynOptsParameters @ 0x1C0130300
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsSynOptsParameters(__int64 a1)
{
  return TcpGetConnectionObject(6u, a1);
}
