/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify
 * Callees:
 *     __security_check_cookie
 *     Feature_537382203__private_IsEnabledDeviceUsage
 *     IPSecAreBlobsEqual
 *     IPSecGetSaFromInboundContext
 *     IPSecSetAleIPSecInboundSecurityState
 *     IPSecSetInboundContextTransportVerified
 *     IsTrafficMatchV4
 *     IsTrafficMatchV6
 *     memset
 *     WfpAleCopySecurityRealmIdFromEndpoint
 *     WfpBytesToString
 *     WfpNamedPoolFree
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_SSD
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _DWORD *a4)
{
  _QWORD *v7; // rdx
  __int64 SaFromInboundContext; // r14
  _QWORD *v9; // rcx
  int matched; // eax
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned int *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rsi
  unsigned int v16; // edi
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v20; // [rsp+28h] [rbp-A1h]
  __int128 v21; // [rsp+30h] [rbp-99h] BYREF
  wchar_t v22[40]; // [rsp+40h] [rbp-89h] BYREF
  wchar_t v23[40]; // [rsp+90h] [rbp-39h] BYREF

  v21 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext((__int64)a4);
  v9 = (_QWORD *)(SaFromInboundContext + 1064);
  if ( *(_DWORD *)v7 == 4 )
  {
    matched = IsTrafficMatchV4((__int64)v9, (__int64)v7, 0LL, 1, 0, 0LL);
  }
  else
  {
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  }
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v21) )
    {
      return WfpNamedPoolFree('RSpI', (PVOID *)&v21 + 1);
    }
    v12 = (unsigned int *)(SaFromInboundContext + 352);
    if ( (unsigned int)IPSecAreBlobsEqual((const void **)&v21, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState((__int64)a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree('RSpI', (PVOID *)&v21 + 1);
    }
    memset(v23, 0, 0x42uLL);
    memset(v22, 0, 0x42uLL);
    v15 = *((_QWORD *)&v21 + 1);
    v16 = 16;
    if ( *((_QWORD *)&v21 + 1) )
    {
      if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
      {
        v17 = 16LL;
        if ( (unsigned int)v21 < 0x10 )
        {
          v17 = (unsigned int)v21;
        }
      }
      else
      {
        v17 = (unsigned int)v21;
      }
      WfpBytesToString(v17, v15, (__int64)v23);
    }
    if ( SaFromInboundContext != -352 && *(_QWORD *)(SaFromInboundContext + 360) )
    {
      if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
      {
        if ( *v12 < 0x10 )
        {
          v16 = *v12;
        }
        v18 = v16;
      }
      else
      {
        v18 = *v12;
      }
      WfpBytesToString(v18, *(_QWORD *)(SaFromInboundContext + 360), (__int64)v22);
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      LODWORD(v20) = *(_DWORD *)(SaFromInboundContext + 216);
      WPP_SF_SSD(WPP_GLOBAL_Control->Logger, v13, v14, v23, v22, v20);
    }
  }
  WfpReportSysErrorAsNtStatus((__int64)v11, "IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId", -1070202877);
  return WfpNamedPoolFree('RSpI', (PVOID *)&v21 + 1);
}
