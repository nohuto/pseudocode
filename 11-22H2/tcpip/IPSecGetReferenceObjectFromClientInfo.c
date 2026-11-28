/*
 * XREFs of IPSecGetReferenceObjectFromClientInfo @ 0x1C01A9430
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C02675F4 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C026794C (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetReferenceObjectFromClientInfo(__int64 a1, int a2)
{
  __int64 v2; // rax

  v2 = 272LL;
  if ( a2 )
    v2 = 288LL;
  return a1 + v2;
}
