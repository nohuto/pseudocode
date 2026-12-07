/*
 * XREFs of IPSecFireDiagEvent
 * Callers:
 *     IpSecAhCompleteInbound
 *     IpSecAhCompleteOutbound
 *     IpSecAhInitInbound
 *     IpSecAhInitOutbound
 *     IPSecAhProcessDataInbound
 *     IPSecAhProcessDataOutbound
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspInitInbound
 *     IpSecEspInitOutbound
 *     IpSecEspProcessOutbound
 *     IPSecFireExternalDiagEvent
 *     IpSecGetSessionInformation
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 *     IPSecInboundTransportFilterCalloutClassifyCommon
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecNlSendTunnelDatagram
 *     IpSecOutboundPktTunnelProcessingCommon
 *     IPSecOutboundTransportFilterCalloutClassifyCommon
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecProcessAsyncPendComplete
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 *     IPsecVerifyFragment
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     __security_check_cookie
 *     IPsecCopy5TupleToEventHeader
 *     IPsecCopyInFixedValuesTo5Tuple
 *     memset
 */

__int64 __fastcall IPSecFireDiagEvent(int *a1, __int16 *a2, __int64 a3, int a4, int a5, int a6, __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[28]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v14[4]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v15; // [rsp+150h] [rbp+50h]
  __int64 v16; // [rsp+158h] [rbp+58h]

  memset(v13, 0, sizeof(v13));
  v14[3] = 0;
  v16 = 0LL;
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
  {
    _InterlockedIncrement(&dword_1C021E5C4);
  }
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL, 0LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = (int *)v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, (__int64)v13);
    LODWORD(v13[17]) = 4;
    v13[18] = v14;
    v14[0] = a6;
    v14[2] = a5;
    v14[1] = a4;
    v15 = a3;
    if ( a2 )
    {
      LOWORD(v16) = *a2;
    }
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, (__int64)v13, a7, 0LL);
  }
  return result;
}
