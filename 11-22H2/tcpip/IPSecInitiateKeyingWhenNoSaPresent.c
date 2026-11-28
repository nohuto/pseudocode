/*
 * XREFs of IPSecInitiateKeyingWhenNoSaPresent @ 0x1C02585A4
 * Callers:
 *     IPsecHandleSALookupFailure @ 0x1C0259FFC (IPsecHandleSALookupFailure.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecInitiateTransportKeying @ 0x1C01A1A70 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01A1C48 (IPSecInitiateTunnelKeying.c)
 *     IPSecDeRefSa @ 0x1C02563CA (IPSecDeRefSa.c)
 */

__int64 __fastcall IPSecInitiateKeyingWhenNoSaPresent(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int64 a6,
        volatile signed __int32 **a7)
{
  __int64 v7; // rbx

  v7 = 0LL;
  if ( !a4 || (v7 = IPSecInitiateTunnelKeying(a1, a2, a5, a6, a7)) == 0 )
  {
    if ( a3 )
    {
      if ( *a7 )
      {
        IPSecDeRefSa(22LL, a7);
        *a7 = 0LL;
      }
      v7 = IPSecInitiateTransportKeying(a1, a5, a6, a7);
    }
  }
  if ( v7 )
    WfpReportErrorIPSec(v7, "IPSecInitiateKeyingWhenNoSaPresent", 4705LL);
  return v7;
}
