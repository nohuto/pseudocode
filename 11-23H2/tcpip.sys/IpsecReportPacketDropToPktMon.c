/*
 * XREFs of IpsecReportPacketDropToPktMon
 * Callers:
 *     IpSecEspAuthCompleteInbound
 *     IpSecEspAuthInbound
 *     IpSecEspCompleteOutbound
 *     IpSecEspDecryptCompleteInbound
 *     IpSecEspDecryptInbound
 *     IpSecEspInitInbound
 *     IpSecEspInitOutbound
 *     IpSecEspProcessOutbound
 *     IpSecGetSessionInformation
 *     IPSecInboundTunnelFilterCalloutClassifyCommon
 *     IPSecNlSendTunnelDatagram
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon
 *     IPSecProcessAsyncPendComplete
 *     IpSecTlPacketsInProcessing
 *     IpSecTlPacketsOutProcessing
 * Callees:
 *     __security_check_cookie
 *     IpsecPktMonClientNblDrop
 *     IpsecPopulatePktMonHeaderInfo
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 *     PktMonIpsecDropReasonConvertToPktMon
 */

void __fastcall IpsecReportPacketDropToPktMon(
        NET_BUFFER_LIST *a1,
        int a2,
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
  int v13; // ebx
  char v15; // bp
  int v16; // eax
  _OWORD *v17; // r9
  int v18; // [rsp+20h] [rbp-88h]
  _OWORD v19[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v20; // [rsp+60h] [rbp-48h]
  __int16 v21; // [rsp+68h] [rbp-40h]

  v20 = 0LL;
  v21 = 0;
  v13 = 3;
  v15 = 0;
  memset(v19, 0, sizeof(v19));
  if ( !a3 )
  {
    goto LABEL_16;
  }
  if ( a3 != 1 )
  {
    switch ( a3 )
    {
      case 4:
        goto LABEL_16;
      case 6:
        v13 = a10 != 0 ? 11 : 5;
        goto LABEL_13;
      case 17:
        v13 = a10 != 0 ? 11 : 6;
        goto LABEL_13;
      case 41:
        goto LABEL_16;
    }
    v13 = 9;
    if ( a3 == 50 )
    {
      goto LABEL_13;
    }
    if ( a3 != 58 )
    {
      v13 = 0;
      goto LABEL_13;
    }
  }
  v13 = 8;
LABEL_13:
  if ( !a6 || !a7 )
  {
    return;
  }
  IpsecPopulatePktMonHeaderInfo(a3, a5, a6, a7, a8, a9, (__int64)v19);
  v15 = 1;
LABEL_16:
  if ( a4 )
  {
    NetioRetreatNetBuffer(a1->FirstNetBuffer, a4, 0);
  }
  if ( byte_1C0222840 && (dword_1C021E6F8 & 2) != 0 )
  {
    v16 = PktMonIpsecDropReasonConvertToPktMon(a2);
    v17 = v19;
    if ( v15 != 1 )
    {
      v17 = 0LL;
    }
    IpsecPktMonClientNblDrop((__int64)&PktMon_Ipsec_Com, (__int64)a1, v13, (__int64)v17, v18, (a5 != 1) + 1, v16, a11);
  }
  if ( a4 )
  {
    NetioAdvanceNetBuffer(a1->FirstNetBuffer, a4);
  }
}
