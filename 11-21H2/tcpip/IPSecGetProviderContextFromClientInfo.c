/*
 * XREFs of IPSecGetProviderContextFromClientInfo @ 0x1C019BFE0
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C025D378 (IPSecNlSendTunnelDatagram.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C025D6C8 (IPSecNlSendTunnelIcmpError.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetProviderContextFromClientInfo(__int64 a1, int a2)
{
  if ( a2 )
    return *(_QWORD *)(a1 + 280);
  else
    return *(_QWORD *)(a1 + 264);
}
