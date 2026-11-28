/*
 * XREFs of TcpGetAllConnectionEstatsObsRecParameters @ 0x1C0130280
 * Callers:
 *     <none>
 * Callees:
 *     TcpGetConnectionObject @ 0x1C0052C60 (TcpGetConnectionObject.c)
 */

__int64 __fastcall TcpGetAllConnectionEstatsObsRecParameters(__int64 a1)
{
  return TcpGetConnectionObject(0xCu, a1);
}
