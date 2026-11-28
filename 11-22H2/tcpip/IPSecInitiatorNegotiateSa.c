/*
 * XREFs of IPSecInitiatorNegotiateSa @ 0x1C0269EC8
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C01A1A70 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01A1C48 (IPSecInitiateTunnelKeying.c)
 *     IPSecRekeyInboundSa @ 0x1C026A1A4 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026A4DC (IPSecRekeyOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C013CE5C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C01A86D4 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01D9990 (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01D9A7C (WfpTransferActivityGuid.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0256662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecDeleteInboundSa @ 0x1C025C064 (IPSecDeleteInboundSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C02662F0 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecNegotiateSa @ 0x1C026A064 (IPSecNegotiateSa.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026DF8C (IPSecUpcallNotifySaNegotiation.c)
 */

__int64 __fastcall IPSecInitiatorNegotiateSa(_DWORD *a1, unsigned int a2, __int64 a3, const GUID *a4, _QWORD *a5)
{
  __int64 v9; // rbx
  __int64 v11; // rdx
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  int v13; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  GUID v15; // [rsp+48h] [rbp-18h] BYREF

  v13 = 0;
  v12 = 0LL;
  v14 = 0LL;
  v9 = 0LL;
  v15 = 0LL;
  if ( a5 )
    *a5 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_b6e085dfd7e6317491505de5c3826f13_Traceguids);
  }
  IPSecTraceFilterFromIndexingInfo(a1);
  if ( (a1[19] & 0x20000) != 0 )
  {
    if ( (unsigned int)IPSecCheckExistingLarvalInboundSaFailover((__int64)a1, (__int64)&v12) )
      goto LABEL_9;
  }
  else if ( (unsigned int)IPSecCheckExistingLarvalInboundSa(a1, &v12) )
  {
    goto LABEL_9;
  }
  a1[19] |= 1u;
  v9 = IPSecNegotiateSa((_DWORD)a1, (unsigned int)&v13, (unsigned int)&v14, (_DWORD)a4, (__int64)&v12);
  if ( !v9 )
  {
    v9 = IPSecUpcallNotifySaNegotiation(v12, v11, a2, a3);
    if ( !v9 )
    {
LABEL_9:
      WfpConvertCorrelationIdToGuid(v12, &v15);
      WfpTransferActivityGuid(a4, &v15);
      if ( a5 )
        *a5 = v12;
      return v9;
    }
  }
  if ( v12 )
    IPSecDeleteInboundSa(&v12);
  WfpReportErrorIPSec(v9, "IPSecInitiatorNegotiateSa", 307LL);
  return v9;
}
