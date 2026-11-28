/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C01A794C
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0260060 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C00B13E4 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     Feature_537382203__private_IsEnabledDeviceUsage @ 0x1C00D4194 (Feature_537382203__private_IsEnabledDeviceUsage.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     IPSecAreBlobsEqual @ 0x1C01A72F8 (IPSecAreBlobsEqual.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C01A7808 (IPSecSetAleIPSecInboundSecurityState.c)
 *     WPP_SF_SSD @ 0x1C01A7B5C (WPP_SF_SSD.c)
 *     WfpBytesToString @ 0x1C01DAB7C (WfpBytesToString.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02576AE (IPSecGetSaFromInboundContext.c)
 *     IPSecSetInboundContextTransportVerified @ 0x1C02695AC (IPSecSetInboundContextTransportVerified.c)
 *     IsTrafficMatchV4 @ 0x1C0270868 (IsTrafficMatchV4.c)
 *     IsTrafficMatchV6 @ 0x1C0270C7C (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 SaFromInboundContext; // r14
  __int64 v9; // rcx
  int matched; // eax
  PDEVICE_OBJECT v11; // rcx
  unsigned int *v12; // rbx
  int v13; // edx
  int v14; // r8d
  __int64 v15; // rsi
  unsigned int v16; // edi
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int128 v20; // [rsp+30h] [rbp-99h] BYREF
  _BYTE v21[80]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v22[80]; // [rsp+90h] [rbp-39h] BYREF

  v20 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext(a4);
  v9 = SaFromInboundContext + 1064;
  if ( *v7 == 4 )
    matched = IsTrafficMatchV4(v9, (_DWORD)v7, 0, 1, 0, 0LL);
  else
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v20) )
      return WfpNamedPoolFree(0x52537049u, (PVOID *)&v20 + 1);
    v12 = (unsigned int *)(SaFromInboundContext + 352);
    if ( (unsigned int)IPSecAreBlobsEqual((const void **)&v20, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState(a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree(0x52537049u, (PVOID *)&v20 + 1);
    }
    memset(v22, 0, 0x42uLL);
    memset(v21, 0, 0x42uLL);
    v15 = *((_QWORD *)&v20 + 1);
    v16 = 16;
    if ( *((_QWORD *)&v20 + 1) )
    {
      if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
      {
        v17 = 16LL;
        if ( (unsigned int)v20 < 0x10 )
          v17 = (unsigned int)v20;
      }
      else
      {
        v17 = (unsigned int)v20;
      }
      WfpBytesToString(v17, v15, v22);
    }
    if ( SaFromInboundContext != -352 && *(_QWORD *)(SaFromInboundContext + 360) )
    {
      if ( (unsigned int)Feature_537382203__private_IsEnabledDeviceUsage() )
      {
        if ( *v12 < 0x10 )
          v16 = *v12;
        v18 = v16;
      }
      else
      {
        v18 = *v12;
      }
      WfpBytesToString(v18, *(_QWORD *)(SaFromInboundContext + 360), v21);
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SSD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v13,
        v14,
        (unsigned int)v22,
        (__int64)v21,
        *(_DWORD *)(SaFromInboundContext + 216));
    }
  }
  WfpReportSysErrorAsNtStatus(
    (__int64)v11,
    (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
    -1070202877);
  return WfpNamedPoolFree(0x52537049u, (PVOID *)&v20 + 1);
}
