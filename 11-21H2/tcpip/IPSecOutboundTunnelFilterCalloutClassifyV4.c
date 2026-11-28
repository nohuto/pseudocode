/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0256900
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C014E5A4 (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0256464 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 */

__int64 __fastcall IPSecOutboundTunnelFilterCalloutClassifyV4(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  int v10; // [rsp+20h] [rbp-168h]
  __int64 v11; // [rsp+50h] [rbp-138h] BYREF
  _BYTE *v12; // [rsp+58h] [rbp-130h]
  _BYTE v13[256]; // [rsp+60h] [rbp-128h] BYREF

  v11 = 0LL;
  LODWORD(v12) = 0;
  WORD2(v12) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v13);
    a1 = (__int16 *)&v11;
    LOWORD(v11) = 16;
    HIDWORD(v11) = 16;
    v12 = v13;
  }
  return IPSecOutboundTunnelFilterCalloutClassifyCommon(
           a1,
           a2,
           a3,
           a5,
           v10,
           0LL,
           0LL,
           (const char **)&off_1C01D7E60,
           a7);
}
