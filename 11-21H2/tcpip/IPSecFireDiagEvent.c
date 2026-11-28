/*
 * XREFs of IPSecFireDiagEvent @ 0x1C019A2B8
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C00080B0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecTlPacketsInProcessing @ 0x1C00098E0 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0009C80 (WfpProcessInTransportStackIndication.c)
 *     IPsecVerifyFragment @ 0x1C01961C4 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C019A3E8 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019AD30 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C019AF30 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C019B220 (IpSecAhInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C024E6FC (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0254B30 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0254EFC (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0256040 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C0259F9C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C025A120 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C025AB60 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C025AD64 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C025AE2C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C025B0E8 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C025B290 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C025B420 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C025D378 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C019A5D4 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019A684 (IPsecCopyInFixedValuesTo5Tuple.c)
 */

__int64 __fastcall IPSecFireDiagEvent(_BYTE *a1, _WORD *a2, __int64 a3, unsigned int a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[28]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v14[4]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v15; // [rsp+150h] [rbp+50h]
  __int64 v16; // [rsp+158h] [rbp+58h]

  memset(v13, 0, 0xD8uLL);
  v14[3] = 0;
  v16 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C0214EA4);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, v13);
    LODWORD(v13[17]) = 4;
    v13[18] = v14;
    v14[0] = a6;
    v14[2] = a5;
    v14[1] = a4;
    v15 = a3;
    if ( a2 )
      LOWORD(v16) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
