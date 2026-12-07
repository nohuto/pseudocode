/*
 * XREFs of IppInspectInjectReceive
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram
 * Callees:
 *     IppInspectInjectReceiveEx
 */

char __fastcall IppInspectInjectReceive(int a1, int a2, int a3, int a4, NET_BUFFER_LIST *a5)
{
  KIRQL v6; // [rsp+30h] [rbp-28h]

  return IppInspectInjectReceiveEx(a1, a2, a3, a4, a5, 0, v6, 0, 0);
}
