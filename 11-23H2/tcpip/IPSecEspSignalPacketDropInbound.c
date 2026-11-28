/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C01A8B60
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C02655D4 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C02277B4 )
    __debugbreak();
}
