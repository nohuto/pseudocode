/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C0256320
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WPP_SF_q @ 0x1C012D8F8 (WPP_SF_q.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C014E5A4 (WfpTlShimMarshalOutTransportFields.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C01995A8 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C019A684 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecLogWfpIncomingValues @ 0x1C0255C50 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0256040 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyV6(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        int a6,
        int *a7)
{
  int SecurityRealmIdFromInFixedValues; // eax
  int *result; // rax
  PDEVICE_OBJECT v12; // rcx
  _SLIST_ENTRY *v13; // [rsp+30h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v15; // [rsp+48h] [rbp-B8h]
  _BYTE v16[64]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[256]; // [rsp+90h] [rbp-70h] BYREF

  memset(v16, 0, sizeof(v16));
  v14 = 0LL;
  LODWORD(v15) = 0;
  WORD2(v15) = 0;
  if ( !a1 )
  {
    WfpTlShimMarshalOutTransportFields(*(_QWORD *)(a2 + 8), (__int64)v17);
    HIDWORD(v14) = 16;
    LOWORD(v14) = 18;
    a1 = (__int16 *)&v14;
    v15 = v17;
  }
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v16);
  SecurityRealmIdFromInFixedValues = IPSecGetSecurityRealmIdFromInFixedValues(a1);
  result = IPSecOutboundTransportFilterCalloutClassifyCommon(
             v16,
             SecurityRealmIdFromInFixedValues,
             a3,
             *a5,
             (__int64)a5,
             a2,
             v13,
             a7);
  if ( *a7 == 4097 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xCu, (__int64)&WPP_ce0a94cadcc83a2289c5888d49a7d9f6_Traceguids, a3);
    }
    return (int *)IPSecLogWfpIncomingValues((__int64)v12, (__int64)a1);
  }
  return result;
}
