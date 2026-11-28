/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C025FDA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     WfpTlShimMarshalInTransportFields @ 0x1C015DD34 (WfpTlShimMarshalInTransportFields.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C025F8FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 */

__int64 __fastcall IPSecInboundTunnelFilterCalloutClassifyV4(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        _DWORD *a7)
{
  __int64 v10; // [rsp+50h] [rbp-128h] BYREF
  _BYTE *v11; // [rsp+58h] [rbp-120h]
  _BYTE v12[240]; // [rsp+60h] [rbp-118h] BYREF

  v10 = 0LL;
  LODWORD(v11) = 0;
  WORD2(v11) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalInTransportFields(*(_QWORD *)(a2 + 8), (__int64)v12);
    HIDWORD(v10) = 15;
    LOWORD(v10) = 12;
    a1 = (unsigned __int16 *)&v10;
    v11 = v12;
  }
  return IPSecInboundTunnelFilterCalloutClassifyCommon(4u, a1, a2, (__int64)&off_1C01E0E20, a3, a5, 0LL, 0LL, a7);
}
