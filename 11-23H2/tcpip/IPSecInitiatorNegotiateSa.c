/*
 * XREFs of IPSecInitiatorNegotiateSa @ 0x1C026AF18
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C01A27D0 (IPSecInitiateTransportKeying.c)
 *     IPSecInitiateTunnelKeying @ 0x1C01A29A8 (IPSecInitiateTunnelKeying.c)
 *     IPSecRekeyInboundSa @ 0x1C026B1F4 (IPSecRekeyInboundSa.c)
 *     IPSecRekeyOutboundSa @ 0x1C026B52C (IPSecRekeyOutboundSa.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCheckExistingLarvalInboundSaFailover @ 0x1C01A9584 (IPSecCheckExistingLarvalInboundSaFailover.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01DA9E0 (WfpConvertCorrelationIdToGuid.c)
 *     WfpTransferActivityGuid @ 0x1C01DAACC (WfpTransferActivityGuid.c)
 *     IPSecTraceFilterFromIndexingInfo @ 0x1C0257662 (IPSecTraceFilterFromIndexingInfo.c)
 *     IPSecDeleteInboundSa @ 0x1C025D064 (IPSecDeleteInboundSa.c)
 *     IPSecCheckExistingLarvalInboundSa @ 0x1C0267320 (IPSecCheckExistingLarvalInboundSa.c)
 *     IPSecNegotiateSa @ 0x1C026B0B4 (IPSecNegotiateSa.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C026EFDC (IPSecUpcallNotifySaNegotiation.c)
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
