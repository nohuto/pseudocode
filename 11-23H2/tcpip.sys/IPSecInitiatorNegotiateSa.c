/*
 * XREFs of IPSecInitiatorNegotiateSa
 * Callers:
 *     IPSecInitiateTransportKeying
 *     IPSecInitiateTunnelKeying
 *     IPSecRekeyInboundSa
 *     IPSecRekeyOutboundSa
 * Callees:
 *     __security_check_cookie
 *     IPSecCheckExistingLarvalInboundSa
 *     IPSecCheckExistingLarvalInboundSaFailover
 *     IPSecDeleteInboundSa
 *     IPSecNegotiateSa
 *     IPSecTraceFilterFromIndexingInfo
 *     IPSecUpcallNotifySaNegotiation
 *     WfpConvertCorrelationIdToGuid
 *     WfpReportErrorIPSec
 *     WfpTransferActivityGuid
 *     WPP_SF_
 */

__int64 __fastcall IPSecInitiatorNegotiateSa(_DWORD *a1, int a2, _OWORD *a3, const GUID *a4, _QWORD *a5)
{
  __int64 v9; // rbx
  __int64 v11; // rdx
  volatile signed __int32 *v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  GUID v15; // [rsp+48h] [rbp-18h] BYREF

  v13 = 0;
  v12 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v15 = 0LL;
  if ( a5 )
  {
    *a5 = 0LL;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
  }
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( (a1[19] & 0x20000) != 0 )
  {
    if ( (unsigned int)IPSecCheckExistingLarvalInboundSaFailover(a1, &v12) )
    {
      goto LABEL_9;
    }
  }
  else if ( (unsigned int)IPSecCheckExistingLarvalInboundSa(a1, &v12) )
  {
    goto LABEL_9;
  }
  a1[19] |= 1u;
  v9 = IPSecNegotiateSa((__int64)a1, &v13, &v14, a4, (__int64 *)&v12);
  if ( !v9 )
  {
    v9 = IPSecUpcallNotifySaNegotiation(v12, v11, a2, a3);
    if ( !v9 )
    {
LABEL_9:
      WfpConvertCorrelationIdToGuid((__int64)v12, &v15);
      WfpTransferActivityGuid(a4, &v15);
      if ( a5 )
      {
        *a5 = v12;
      }
      return v9;
    }
  }
  if ( v12 )
  {
    IPSecDeleteInboundSa((__int64 *)&v12, v11);
  }
  WfpReportErrorIPSec(v9, "IPSecInitiatorNegotiateSa", 307LL);
  return v9;
}
