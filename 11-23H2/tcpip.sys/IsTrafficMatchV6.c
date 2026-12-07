/*
 * XREFs of IsTrafficMatchV6
 * Callers:
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 *     IPSecSALarvalLookupComparisonCallbackV6
 *     IPSecSATrafficLookupComparisonCallbackV6
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6
 * Callees:
 *     IsAddressEqualV6
 *     WPP_SF_
 */

__int64 __fastcall IsTrafficMatchV6(_QWORD *a1, _QWORD *a2, __int64 a3)
{
  WPP_TRACE_CONTROL_BLOCK *v5; // rcx
  unsigned __int16 v6; // dx
  __int64 v7; // rcx
  __int64 v8; // rax

  if ( a3 && (*(_DWORD *)(a3 + 188) & 4) == 0 && !IsAddressEqualV6((char *)a1 + 20, (char *)a2 + 20) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v6 = 10;
LABEL_20:
    WPP_SF_(v5->Logger, v6, (__int64)&WPP_57140dc40f4034a4dda1d80101fbaa2f_Traceguids);
    return 0LL;
  }
  if ( !IsAddressEqualV6((char *)a1 + 4, (char *)a2 + 4) )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return 0LL;
    }
    v6 = 11;
    goto LABEL_20;
  }
  v7 = a1[5];
  if ( v7 )
  {
    v8 = a2[5];
    if ( v8 )
    {
      if ( v7 != v8 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
        {
          return 0LL;
        }
        v6 = 12;
        goto LABEL_20;
      }
    }
  }
  return 1LL;
}
