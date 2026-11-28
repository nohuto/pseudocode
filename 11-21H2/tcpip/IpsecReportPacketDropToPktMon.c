/*
 * XREFs of IpsecReportPacketDropToPktMon @ 0x1C019CFA4
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C00080B0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecTlPacketsInProcessing @ 0x1C00098E0 (IpSecTlPacketsInProcessing.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C019AA68 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C019AD30 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C019AF30 (IpSecEspInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C024E6FC (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C0250484 (IpSecGetSessionInformation.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02553CC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C0259F9C (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C025A120 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C025A3CC (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C025A630 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C025AB60 (IpSecEspProcessOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C025D378 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     IpsecPktMonClientNblDrop @ 0x1C019CA08 (IpsecPktMonClientNblDrop.c)
 *     IpsecPopulatePktMonHeaderInfo @ 0x1C019CEF8 (IpsecPopulatePktMonHeaderInfo.c)
 *     PktMonIpsecDropReasonConvertToPktMon @ 0x1C019D164 (PktMonIpsecDropReasonConvertToPktMon.c)
 */

void __fastcall IpsecReportPacketDropToPktMon(
        __int64 a1,
        __int64 a2,
        int a3,
        ULONG a4,
        int a5,
        _DWORD *a6,
        _DWORD *a7,
        __int16 a8,
        __int16 a9,
        int a10,
        int a11)
{
  _DWORD *v12; // r8
  _DWORD *v14; // r9
  int v16; // ebx
  unsigned int v17; // r14d
  char v18; // bp
  int v19; // eax
  _OWORD *v20; // r9
  int v21; // [rsp+20h] [rbp-88h]
  _OWORD v22[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v23; // [rsp+60h] [rbp-48h]
  __int16 v24; // [rsp+68h] [rbp-40h]

  v12 = a6;
  v23 = 0LL;
  v24 = 0;
  v14 = a7;
  v16 = 3;
  v17 = a2;
  v18 = 0;
  memset(v22, 0, sizeof(v22));
  if ( !a3 )
    goto LABEL_16;
  if ( a3 != 1 )
  {
    switch ( a3 )
    {
      case 4:
        goto LABEL_16;
      case 6:
        v16 = a10 != 0 ? 11 : 5;
        goto LABEL_13;
      case 17:
        v16 = a10 != 0 ? 11 : 6;
        goto LABEL_13;
      case 41:
        goto LABEL_16;
    }
    v16 = 9;
    if ( a3 == 50 )
      goto LABEL_13;
    if ( a3 != 58 )
    {
      v16 = 0;
      goto LABEL_13;
    }
  }
  v16 = 8;
LABEL_13:
  if ( !a6 || !a7 )
    return;
  IpsecPopulatePktMonHeaderInfo(a3, a5, a6, a7, a8, a9, (__int64)v22);
  v18 = 1;
LABEL_16:
  if ( a4 )
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a4, 0);
  if ( byte_1C0219170 && (qword_1C0214FD0 & 0x200000000LL) != 0 )
  {
    v19 = PktMonIpsecDropReasonConvertToPktMon(v17, a2, v12, v14);
    v20 = v22;
    if ( v18 != 1 )
      v20 = 0LL;
    IpsecPktMonClientNblDrop((__int64)&PktMon_Ipsec_Com, a1, v16, (__int64)v20, v21, (a5 != 1) + 1, v19, a11);
  }
  if ( a4 )
    NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(a1 + 8), a4);
}
