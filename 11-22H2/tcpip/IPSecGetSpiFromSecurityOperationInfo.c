/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x1C025CBC0
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01A7CC0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01A7F80 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}
