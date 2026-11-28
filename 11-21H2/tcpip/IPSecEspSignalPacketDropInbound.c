/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C019AA54
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0259F9C (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C021CF78 )
    __debugbreak();
}
