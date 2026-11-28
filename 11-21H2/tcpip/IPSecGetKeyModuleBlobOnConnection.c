/*
 * XREFs of IPSecGetKeyModuleBlobOnConnection @ 0x1C0260A38
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C02577C8 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 *     IPSecGetIndexingIdInfoFromAleEndpt @ 0x1C025BE80 (IPSecGetIndexingIdInfoFromAleEndpt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetKeyModuleBlobOnConnection(__int64 a1)
{
  __int64 v1; // rdx

  v1 = 0LL;
  if ( a1 && (*(_DWORD *)(a1 + 52) & 1) == 0 && (*(_DWORD *)(a1 + 48) & 0x10000) != 0 )
    return *(_QWORD *)(*(_QWORD *)(a1 + 256) + 64LL);
  return v1;
}
