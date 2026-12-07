/*
 * XREFs of IPSecInitiateKeyingWhenNoSaPresent
 * Callers:
 *     IPsecHandleSALookupFailure
 * Callees:
 *     IPSecDeRefSa
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecInitiateKeyingWhenNoSaPresent(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        const GUID *a6,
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
  {
    WfpReportErrorIPSec(v7, "IPSecInitiateKeyingWhenNoSaPresent", 4707LL);
  }
  return v7;
}
