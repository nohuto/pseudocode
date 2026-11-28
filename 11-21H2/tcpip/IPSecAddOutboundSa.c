/*
 * XREFs of IPSecAddOutboundSa @ 0x1C0250F4C
 * Callers:
 *     IPSecAddOutboundSaHndlr @ 0x1C0263FB8 (IPSecAddOutboundSaHndlr.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00CF9D2 (WfpReportAppErrorAsNtStatus.c)
 *     WPP_SF_ @ 0x1C0129068 (WPP_SF_.c)
 *     WfpBufferCopy @ 0x1C016EA6C (WfpBufferCopy.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPSecCreateSa @ 0x1C01981AC (IPSecCreateSa.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C0198684 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPsecCopyTrafficSelectorsToInternal @ 0x1C0198B00 (IPsecCopyTrafficSelectorsToInternal.c)
 *     IPsecStartOffload @ 0x1C0198DF8 (IPsecStartOffload.c)
 *     IPSecIsRunningOnXboxOne @ 0x1C019D28C (IPSecIsRunningOnXboxOne.c)
 *     WfpConvertCorrelationIdToGuid @ 0x1C01D10A0 (WfpConvertCorrelationIdToGuid.c)
 *     IPsecDrainPendedPktQueue @ 0x1C024F704 (IPsecDrainPendedPktQueue.c)
 *     IPSecDeRefSa @ 0x1C0251A38 (IPSecDeRefSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C0251BB4 (IPSecDeleteOutboundSa.c)
 *     IPSecDestroyFlowHandleList @ 0x1C0251D7C (IPSecDestroyFlowHandleList.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0252018 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateInboundLarvalSA @ 0x1C0252204 (IPSecFindDuplicateInboundLarvalSA.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C025231C (IPSecFindDuplicateOutboundSA.c)
 *     IPSecInitializeSequenceNumberUsage @ 0x1C02526A4 (IPSecInitializeSequenceNumberUsage.c)
 *     IPSecRefOffloadParams @ 0x1C0252A7C (IPSecRefOffloadParams.c)
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo @ 0x1C0252C08 (IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo.c)
 *     IPSecSetupSaLifetime @ 0x1C0252C58 (IPSecSetupSaLifetime.c)
 *     IPSecStartLifeTimeTimerSa @ 0x1C0252E28 (IPSecStartLifeTimeTimerSa.c)
 *     IPSecTranslateUserModeFlags @ 0x1C02532C8 (IPSecTranslateUserModeFlags.c)
 *     IPsecCopyIPsecIdPublicToInternal @ 0x1C0253CC0 (IPsecCopyIPsecIdPublicToInternal.c)
 *     IPSecAddOutboundSaToTrafficIndex @ 0x1C025BA68 (IPSecAddOutboundSaToTrafficIndex.c)
 *     IPSecRemoveInboundSaFromLarvalIndex @ 0x1C025C174 (IPSecRemoveInboundSaFromLarvalIndex.c)
 *     IPSecUpdateNegotiationStatusToEndpoints @ 0x1C0264C8C (IPSecUpdateNegotiationStatusToEndpoints.c)
 *     IPSecValidateIPSecSa @ 0x1C0264F8C (IPSecValidateIPSecSa.c)
 */

__int64 __fastcall IPSecAddOutboundSa(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  int v4; // r13d
  __int64 *v5; // rbx
  __int64 started; // rdi
  __int64 v10; // rax
  __int64 v11; // rbx
  _DWORD *v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-39h] BYREF
  int v20; // [rsp+38h] [rbp-31h] BYREF
  int v21; // [rsp+3Ch] [rbp-2Dh]
  int v22; // [rsp+40h] [rbp-29h]
  int v23; // [rsp+44h] [rbp-25h]
  __int64 *v24; // [rsp+48h] [rbp-21h]
  __int64 v25; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v26; // [rsp+58h] [rbp-11h]
  __int128 v27; // [rsp+60h] [rbp-9h] BYREF

  v19 = 0LL;
  v4 = 0;
  *(_QWORD *)a3 = 0LL;
  v5 = a4;
  v23 = 0;
  v25 = 0LL;
  v22 = 0;
  *a4 = 0LL;
  v24 = a4;
  v21 = 1;
  v27 = 0LL;
  started = IPSecValidateIPSecSa(a1, a2, 1LL);
  if ( started )
  {
LABEL_40:
    if ( a2 )
      IPSecDriverInitiateExpireInboundSa(a2);
    *(_QWORD *)a3 = 0LL;
    *v5 = 0LL;
    if ( started )
      WfpReportErrorIPSec(started, "IPSecAddOutboundSa");
    return started;
  }
  WfpConvertCorrelationIdToGuid(a2, &v27);
  v10 = IPSecCreateSa(&v19, *(_DWORD *)(a1 + 112), (__int64)&v27);
  v11 = v19;
  started = v10;
  if ( v10 )
    goto LABEL_37;
  IPSecTranslateUserModeFlags(a1, 0LL, v19);
  v12 = (_DWORD *)(v11 + 504);
  *(_DWORD *)(v11 + 504) |= *(_DWORD *)(a2 + 504) & 0x10008001;
  IPSecSetupSaLifetime(v11, a1 + 16, a1 + 28);
  v13 = *(_QWORD *)(a1 + 64);
  if ( v13 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v13, (unsigned int)*v12, v11 + 224);
    if ( started )
      goto LABEL_37;
  }
  *(_DWORD *)(v11 + 220) = *(_DWORD *)(a1 + 72);
  *(_DWORD *)(v11 + 316) = *(_DWORD *)(a1 + 76);
  *(_QWORD *)(v11 + 320) = *(_QWORD *)(a1 + 80);
  *(_QWORD *)(v11 + 328) = *(_QWORD *)(a1 + 88);
  v14 = *(_QWORD *)(a1 + 32);
  v26 = (_DWORD *)(v11 + 316);
  *(_DWORD *)(v11 + 216) = *(_DWORD *)(v14 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  *(_QWORD *)(v11 + 208) = *(_QWORD *)(a1 + 104);
  *(_QWORD *)(v11 + 304) = *(_QWORD *)a1;
  *(_OWORD *)(v11 + 1016) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(v11 + 1032) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(v11 + 1048) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(v11 + 1064) = *(_OWORD *)(a1 + 160);
  *(_QWORD *)(v11 + 288) = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v11 + 920) = *(_OWORD *)(a1 + 216);
  *(_OWORD *)(v11 + 336) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 0x52537049u, (__int64 *)(v11 + 360));
  if ( started )
    goto LABEL_37;
  *(_DWORD *)(v11 + 352) = *(_DWORD *)(a2 + 352);
  if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a2) )
    goto LABEL_10;
  *(_DWORD *)(v11 + 508) |= 0x80u;
  v21 = *(_DWORD *)(a2 + 368);
  v22 = *(_DWORD *)(a2 + 372);
  v20 = 1;
  started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, v11 + 376, &v20);
  if ( started )
  {
LABEL_37:
    if ( v11 )
      IPSecDeleteOutboundSa(&v19);
    v5 = v24;
    goto LABEL_40;
  }
  *(_DWORD *)(v11 + 508) |= 0x100u;
  if ( v20 == 1 )
    *(_DWORD *)(v11 + 508) |= 0x200u;
LABEL_10:
  *(_DWORD *)(v11 + 368) = v21;
  *(_DWORD *)(v11 + 372) = v22;
  if ( (*v12 & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_33d971d19cac38bd063669ae6888d121_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, v11, a3);
    if ( *(_QWORD *)a3 )
      v4 = 1;
  }
  started = IPSecStartLifeTimeTimerSa(v11, *(unsigned int *)(a1 + 16));
  if ( started )
    goto LABEL_33;
  started = IPSecAddOutboundSaToTrafficIndex(v11);
  if ( started )
    goto LABEL_33;
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 112) == 4 )
    *(_DWORD *)(v11 + 1080) = *(_DWORD *)(a1 + 176);
  *v24 = v11;
  IPSecRefOffloadParams(17LL, v11);
  v23 = 1;
  started = IPSecInitializeSequenceNumberUsage(v11);
  if ( started )
    goto LABEL_33;
  if ( *(_QWORD *)a3 )
  {
    _InterlockedAdd(&dword_1C0214E50, 1u);
    IPSecDriverInitiateExpireInboundSa(*(_QWORD *)(*(_QWORD *)a3 + 8LL));
    v11 = v19;
  }
  if ( (*v12 & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (*v12 & 1u) + 1, &v25);
    v16 = v25;
    if ( v25 )
    {
      if ( (unsigned int)(*(_DWORD *)(v25 + 116) - 1) <= 1 && *(_DWORD *)(v25 + 312) == 13803 )
        IPsecDrainPendedPktQueue(0, v25);
      v17 = *(unsigned int *)(v16 + 316);
      if ( (_DWORD)v17 )
      {
        if ( (unsigned int)(*(_DWORD *)(v16 + 116) - 2) <= 1 )
        {
          if ( *v26 < (unsigned int)v17 )
          {
            started = WfpReportAppErrorAsNtStatus(v17, (int)"IPSecAddOutboundSa", -1073741771);
LABEL_33:
            if ( v4 )
              IPSecDeRefSa(v15, a3);
            if ( v23 )
              IPSecDeRefSa(v15, v24);
            goto LABEL_37;
          }
          IPSecDriverInitiateExpireInboundSa(v16);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, v11);
  if ( started )
    goto LABEL_33;
  *(_DWORD *)(v11 + 116) = 3;
  *(_DWORD *)(a2 + 116) = 3;
  *(_QWORD *)(v11 + 8) = a2;
  *(_QWORD *)(a2 + 8) = v11;
  *(_DWORD *)(v11 + 112) &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd(&gIPSecGlobalStats, 1u);
  _InterlockedAdd(&dword_1C0214E48, 1u);
  _InterlockedDecrement(&dword_1C0214E44);
  if ( (*v12 & 0x100) != 0 )
    _InterlockedAdd(&dword_1C0214E54, 1u);
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0LL);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne() )
    IPsecStartOffload(a2, v19, a1);
  return 0LL;
}
