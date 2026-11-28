/*
 * XREFs of IPSecAddOutboundSa @ 0x1C025C5B0
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C026F18C (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DF4D0 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C00E170C (IPSecIsSaSiteToSiteTunnelMode.c)
 *     WPP_SF_ @ 0x1C013D97C (WPP_SF_.c)
 *     WfpBufferCopy @ 0x1C017CE40 (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecCreateSa @ 0x1C01A610C (IPSecCreateSa.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C01A6BB0 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffload @ 0x1C01A6E50 (IPsecStartOffload.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C01AB78C (IPSecIsRunningOnXboxOne.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01DA9E0 (WfpConvertCorrelationIdToGuid.c)
 *     IPSecDeRefSa @ 0x1C02573CA (IPSecDeRefSa.c)
 *     IPSecRefOffloadParams @ 0x1C0257490 (IPSecRefOffloadParams.c)
 *     IPsecDrainPendedPktQueue @ 0x1C025AD90 (IPsecDrainPendedPktQueue.c)
 *     IPSecDeleteOutboundSa @ 0x1C025D1AC (IPSecDeleteOutboundSa.c)
 *     IPSecDestroyFlowHandleList @ 0x1C025D36C (IPSecDestroyFlowHandleList.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C025D60C (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C025D800 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C025D918 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C025DC44 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C025E158 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecSetupSaLifetime @ 0x1C025E1AC (IPSecSetupSaLifetime.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C025E38C (IPSecStartLifeTimeTimerSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C025E814 (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C025F24C (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C02670C4 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C02677EC (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1C026FED8 (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecValidateIPSecSa @ 0x1C0270204 (IPSecValidateIPSecSa.c)
 */

__int64 __fastcall IPSecAddOutboundSa(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 **a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 **v6; // r12
  __int64 v8; // rbx
  int v9; // r13d
  __int64 started; // rdi
  __int64 v11; // rax
  _DWORD *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v21; // [rsp+38h] [rbp-31h] BYREF
  int v22; // [rsp+40h] [rbp-29h] BYREF
  int v23; // [rsp+44h] [rbp-25h]
  int v24; // [rsp+48h] [rbp-21h]
  int v25; // [rsp+4Ch] [rbp-1Dh]
  __int64 v26; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v27; // [rsp+58h] [rbp-11h]
  __int128 v28; // [rsp+60h] [rbp-9h] BYREF

  *a3 = 0LL;
  v21 = 0LL;
  v25 = 0;
  v26 = 0LL;
  v23 = 1;
  v24 = 0;
  v6 = a4;
  *a4 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v28 = 0LL;
  started = IPSecValidateIPSecSa(a1, a2, 1LL);
  if ( started )
    goto LABEL_45;
  WfpConvertCorrelationIdToGuid(a2, &v28);
  v11 = IPSecCreateSa(&v21, *(_DWORD *)(a1 + 112), (__int64)&v28);
  v8 = v21;
  started = v11;
  if ( v11 )
    goto LABEL_45;
  IPSecTranslateUserModeFlags(a1, 0LL, v21);
  v12 = (_DWORD *)(v8 + 504);
  *(_DWORD *)(v8 + 504) |= *(_DWORD *)(a2 + 504) & 0x10008001;
  IPSecSetupSaLifetime(v8, a1 + 16, a1 + 28);
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v13, (unsigned int)*v12, v8 + 224);
    if ( started )
      goto LABEL_44;
  }
  *(_DWORD *)(v8 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v8 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v8 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v8 + 328) = *(_QWORD *)(a1 + 88);
  v14 = *(_QWORD *)(a1 + 32);
  v27 = (_DWORD *)(v8 + 316);
  *(_DWORD *)(v8 + 216) = *(_DWORD *)(v14 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  *(_QWORD *)(v8 + 208) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(v8 + 304) = *(_QWORD *)a1;
  *(_OWORD *)(v8 + 1064) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(v8 + 1080) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(v8 + 1096) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(v8 + 1112) = *(_OWORD *)(a1 + 160);
  *(_QWORD *)(v8 + 288) = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v8 + 920) = *(_OWORD *)(a1 + 216);
  *(_OWORD *)(v8 + 336) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 0x52537049u, (__int64 *)(v8 + 360));
  if ( started )
    goto LABEL_44;
  *(_DWORD *)(v8 + 352) = *(_DWORD *)(a2 + 352);
  if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a2) )
    goto LABEL_10;
  *(_DWORD *)(v8 + 508) |= 0x80u;
  v23 = *(_DWORD *)(a2 + 368);
  v24 = *(_DWORD *)(a2 + 372);
  v22 = 1;
  started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, v8 + 376, &v22);
  if ( started )
  {
LABEL_44:
    v6 = a4;
LABEL_45:
    if ( v8 )
      IPSecDeleteOutboundSa(&v21);
    if ( a2 )
      IPSecDriverInitiateExpireInboundSa(a2);
    *a3 = 0LL;
    *v6 = 0LL;
    if ( started )
      WfpReportErrorIPSec(started, "IPSecAddOutboundSa", 1105LL);
    return started;
  }
  v15 = *(_DWORD *)(v8 + 508) | 0x100;
  *(_DWORD *)(v8 + 508) = v15;
  if ( v22 == 1 )
    *(_DWORD *)(v8 + 508) = v15 | 0x200;
LABEL_10:
  *(_DWORD *)(v8 + 368) = v23;
  *(_DWORD *)(v8 + 372) = v24;
  if ( (*v12 & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, v8, a3);
    if ( *a3 )
      v9 = 1;
  }
  started = IPSecStartLifeTimeTimerSa(v8, *(unsigned int *)(a1 + 16));
  if ( started )
    goto LABEL_33;
  started = IPSecAddOutboundSaToTrafficIndex(v8);
  if ( started )
    goto LABEL_33;
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    *(_DWORD *)(v8 + 1128) = *(_DWORD *)(a1 + 176);
  *a4 = (volatile signed __int32 *)v8;
  IPSecRefOffloadParams(17LL, (volatile signed __int32 *)v8);
  v25 = 1;
  started = IPSecInitializeSequenceNumberUsage(v8);
  if ( started )
    goto LABEL_33;
  if ( *a3 )
  {
    _InterlockedAdd(&dword_1C021E570, 1u);
    IPSecDriverInitiateExpireInboundSa(*((_QWORD *)*a3 + 1));
    v8 = v21;
  }
  if ( (*v12 & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (*v12 & 1u) + 1, &v26);
    v17 = v26;
    if ( v26 )
    {
      if ( (unsigned int)(*(_DWORD *)(v26 + 116) - 1) <= 1 && *(_DWORD *)(v26 + 312) == 13803 )
        IPsecDrainPendedPktQueue(0, v26);
      v18 = *(unsigned int *)(v17 + 316);
      if ( (_DWORD)v18 )
      {
        if ( (unsigned int)(*(_DWORD *)(v17 + 116) - 2) <= 1 )
        {
          if ( *v27 < (unsigned int)v18 )
          {
            started = WfpReportAppErrorAsNtStatus(v18, (int)"IPSecAddOutboundSa", -1073741771);
LABEL_33:
            if ( v9 )
              IPSecDeRefSa(v16, a3);
            v6 = a4;
            if ( v25 )
              IPSecDeRefSa(v16, a4);
            goto LABEL_45;
          }
          IPSecDriverInitiateExpireInboundSa(v17);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v8);
  if ( started )
    goto LABEL_33;
  *(_DWORD *)(v8 + 116) = 3;
  *(_DWORD *)(a2 + 116) = 3;
  *(_QWORD *)(v8 + 8) = a2;
  *(_QWORD *)(a2 + 8) = v8;
  *(_DWORD *)(v8 + 112) &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd(&gIPSecGlobalStats, 1u);
  _InterlockedAdd(&dword_1C021E568, 1u);
  _InterlockedDecrement(&dword_1C021E564);
  if ( (*v12 & 0x100) != 0 )
    _InterlockedAdd(&dword_1C021E574, 1u);
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0LL);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne() )
    IPsecStartOffload(a2, v21, a1);
  return 0LL;
}
