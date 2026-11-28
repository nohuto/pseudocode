/*
 * XREFs of IsTrafficMatchV4 @ 0x1C0270868
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A794C (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C0262B68 (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecNsConnHostInfoLookupComparisonCallback @ 0x1C0264A30 (IPSecNsConnHostInfoLookupComparisonCallback.c)
 *     IPSecNsConnWireInfoLookupComparisonCallback @ 0x1C0264B80 (IPSecNsConnWireInfoLookupComparisonCallback.c)
 *     IPSecSALarvalLookupComparisonCallbackV4 @ 0x1C02706B8 (IPSecSALarvalLookupComparisonCallbackV4.c)
 *     IPSecSATrafficLookupComparisonCallbackV4 @ 0x1C0270788 (IPSecSATrafficLookupComparisonCallbackV4.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WPP_SF_dddd @ 0x1C01ACED0 (WPP_SF_dddd.c)
 *     WPP_SF_lll @ 0x1C01ACF40 (WPP_SF_lll.c)
 */

__int64 __fastcall IsTrafficMatchV4(__int64 a1, __int64 a2, int a3, int a4, int a5, __int64 a6)
{
  PDEVICE_OBJECT v10; // rcx
  unsigned __int16 v11; // dx
  __int64 v12; // rax
  __int64 v13; // rcx

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
  {
    WPP_SF_lll(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( a6 && (*(_DWORD *)(a6 + 188) & 4) == 0 && *(_DWORD *)(a1 + 8) != *(_DWORD *)(a2 + 8) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      return 0LL;
    }
    v11 = 11;
LABEL_24:
    WPP_SF_(*((_QWORD *)v10 + 3), v11, (__int64)&WPP_32b6d53443bd3f89d005668999825889_Traceguids);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 4) != *(_DWORD *)(a2 + 4) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      return 0LL;
    }
    v11 = 12;
    goto LABEL_24;
  }
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 )
  {
    v13 = *(_QWORD *)(a2 + 40);
    if ( v13 )
    {
      if ( v12 != v13 )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || !_bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
        {
          return 0LL;
        }
        v11 = 13;
        goto LABEL_24;
      }
    }
  }
  if ( !a4
    && *(_DWORD *)(a1 + 12) != *(_DWORD *)(a2 + 12)
    && (*(_WORD *)(a2 + 14)
     || *(_WORD *)(a2 + 12)
     || (!a3 || *(_WORD *)(a1 + 14) != 4500) && !a5
     || *(_WORD *)(a1 + 12) != 4500) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && _bittest((const signed __int32 *)WPP_GLOBAL_Control + 11, 0xFu) )
    {
      WPP_SF_dddd(*((_QWORD *)WPP_GLOBAL_Control + 3));
    }
    return 0LL;
  }
  return 1LL;
}
