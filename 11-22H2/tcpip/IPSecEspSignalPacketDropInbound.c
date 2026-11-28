/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C01A7CAC
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C02645A4 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C02649D4 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C022676C )
    __debugbreak();
}
