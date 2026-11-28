/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0261710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpTlShimMarshalOutTransportFields @ 0x1C00DE33C (WfpTlShimMarshalOutTransportFields.c)
 *     WPP_SF_q @ 0x1C0141C98 (WPP_SF_q.c)
 *     IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C01A76D8 (IPSecGetSecurityRealmIdFromInFixedValues.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C01A87C8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecLogWfpIncomingValues @ 0x1C026117C (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0261568 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyV4(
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
  void *v13; // [rsp+30h] [rbp-D0h]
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
    LOWORD(v14) = 16;
    a1 = (__int16 *)&v14;
    HIDWORD(v14) = 16;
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
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_82d8e56c0b7c342dc3cf14ed307a2555_Traceguids, a3);
    }
    return (int *)IPSecLogWfpIncomingValues((__int64)v12, (__int64)a1);
  }
  return result;
}
