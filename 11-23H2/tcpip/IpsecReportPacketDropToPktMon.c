/*
 * XREFs of IpsecReportPacketDropToPktMon @ 0x1C01AB4A8
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C001DA70 (IpSecTlPacketsInProcessing.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C005DCB0 (IpSecTlPacketsOutProcessing.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01A8B74 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01A8E30 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C01A9078 (IpSecEspInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0259D38 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C025BAE8 (IpSecGetSessionInformation.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02608FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0261994 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C02655D4 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0265758 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0265C6C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C02661A0 (IpSecEspProcessOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0268644 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     IpsecPktMonClientNblDrop @ 0x1C01AAF1C (IpsecPktMonClientNblDrop.c)
 *     IpsecPopulatePktMonHeaderInfo @ 0x1C01AB408 (IpsecPopulatePktMonHeaderInfo.c)
 *     PktMonIpsecDropReasonConvertToPktMon @ 0x1C01AB664 (PktMonIpsecDropReasonConvertToPktMon.c)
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
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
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
