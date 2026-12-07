/*
 * XREFs of IPSecAddOutboundSa
 * Callers:
 *     IPSecAddOutboundSaHndlr
 * Callees:
 *     __security_check_cookie
 *     IPSecAddOutboundSaToTrafficIndex
 *     IPsecCopyIPsecIdPublicToInternal
 *     IPsecCopyTrafficSelectorsToInternal
 *     IPSecCreateSa
 *     IPSecDeleteOutboundSa
 *     IPSecDeRefSa
 *     IPSecDestroyFlowHandleList
 *     IPsecDrainPendedPktQueue
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecFindDuplicateInboundLarvalSA
 *     IPSecFindDuplicateOutboundSA
 *     IPSecInitializeSequenceNumberUsage
 *     IPSecIsRunningOnXboxOne
 *     IPSecIsSaSiteToSiteTunnelMode
 *     IPSecRefOffloadParams
 *     IPSecRemoveInboundSaFromLarvalIndex
 *     IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo
 *     IPSecSetupSaLifetime
 *     IPSecStartLifeTimeTimerSa
 *     IPsecStartOffload
 *     IPSecTranslateUserModeFlags
 *     IPSecUpdateNegotiationStatusToEndpoints
 *     IPSecValidateIPSecSa
 *     WfpBufferCopy
 *     WfpConvertCorrelationIdToGuid
 *     WfpReportAppErrorAsNtStatus
 *     WfpReportErrorIPSec
 *     WPP_SF_
 */

__int64 __fastcall IPSecAddOutboundSa(
        __int64 a1,
        __int64 a2,
        volatile signed __int32 **a3,
        volatile signed __int32 **a4)
{
  volatile signed __int32 **v6; // r12
  KSPIN_LOCK *v8; // rbx
  int v9; // r13d
  unsigned __int32 v10; // edx
  __int64 started; // rdi
  __int64 v12; // rax
  int *v13; // r12
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  KSPIN_LOCK *v24; // [rsp+38h] [rbp-31h] BYREF
  int v25; // [rsp+40h] [rbp-29h] BYREF
  int v26; // [rsp+44h] [rbp-25h]
  int v27; // [rsp+48h] [rbp-21h]
  int v28; // [rsp+4Ch] [rbp-1Dh]
  __int64 v29; // [rsp+50h] [rbp-19h] BYREF
  _DWORD *v30; // [rsp+58h] [rbp-11h]
  GUID v31; // [rsp+60h] [rbp-9h] BYREF

  *a3 = 0LL;
  v24 = 0LL;
  v28 = 0;
  v29 = 0LL;
  v26 = 1;
  v27 = 0;
  v6 = a4;
  *a4 = 0LL;
  v8 = 0LL;
  v9 = 0;
  v31 = 0LL;
  started = IPSecValidateIPSecSa(a1, a2, 1);
  if ( started )
  {
    goto LABEL_45;
  }
  WfpConvertCorrelationIdToGuid(a2, &v31);
  v12 = IPSecCreateSa((__int64 *)&v24, *(_DWORD *)(a1 + 112), &v31);
  v8 = v24;
  started = v12;
  if ( v12 )
  {
    goto LABEL_45;
  }
  IPSecTranslateUserModeFlags(a1, 0, v24);
  v13 = (int *)(v8 + 63);
  *((_DWORD *)v8 + 126) |= *(_DWORD *)(a2 + 504) & 0x10008001;
  IPSecSetupSaLifetime((__int64)v8, (_DWORD *)(a1 + 16), a1 + 28);
  v14 = *(__int64 **)(a1 + 64);
  if ( v14 )
  {
    started = IPsecCopyIPsecIdPublicToInternal(v14, *v13, (__int64)(v8 + 28));
    if ( started )
    {
      goto LABEL_44;
    }
  }
  *((_DWORD *)v8 + 55) = *(_DWORD *)(a1 + 72);
  *((_DWORD *)v8 + 79) = *(_DWORD *)(a1 + 76);
  v8[40] = *(_QWORD *)(a1 + 80);
  v8[41] = *(_QWORD *)(a1 + 88);
  v15 = *(_QWORD *)(a1 + 32);
  v30 = (_DWORD *)v8 + 79;
  *((_DWORD *)v8 + 54) = *(_DWORD *)(v15 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 48) - 1) + 4);
  v8[26] = *(_QWORD *)(a1 + 104);
  v8[38] = *(_QWORD *)a1;
  *(_OWORD *)(v8 + 133) = *(_OWORD *)(a1 + 112);
  *(_OWORD *)(v8 + 135) = *(_OWORD *)(a1 + 128);
  *(_OWORD *)(v8 + 137) = *(_OWORD *)(a1 + 144);
  *(_OWORD *)(v8 + 139) = *(_OWORD *)(a1 + 160);
  v8[36] = *(_QWORD *)(a2 + 288);
  *(_OWORD *)(v8 + 115) = *(_OWORD *)(a1 + 216);
  *((_OWORD *)v8 + 21) = *(_OWORD *)(a2 + 336);
  started = WfpBufferCopy(*(void **)(a2 + 360), *(unsigned int *)(a2 + 352), 'RSpI', (void **)v8 + 45);
  if ( started )
  {
    goto LABEL_44;
  }
  *((_DWORD *)v8 + 88) = *(_DWORD *)(a2 + 352);
  if ( !(unsigned int)IPSecIsSaSiteToSiteTunnelMode(a2) )
  {
    goto LABEL_10;
  }
  *((_DWORD *)v8 + 127) |= 0x80u;
  v26 = *(_DWORD *)(a2 + 368);
  v27 = *(_DWORD *)(a2 + 372);
  v25 = 1;
  started = IPsecCopyTrafficSelectorsToInternal(a1 + 184, (__int64)(v8 + 47), &v25);
  if ( started )
  {
LABEL_44:
    v6 = a4;
LABEL_45:
    if ( v8 )
    {
      IPSecDeleteOutboundSa(&v24, v10);
    }
    if ( a2 )
    {
      IPSecDriverInitiateExpireInboundSa(a2);
    }
    *a3 = 0LL;
    *v6 = 0LL;
    if ( started )
    {
      WfpReportErrorIPSec(started, "IPSecAddOutboundSa", 1105LL);
    }
    return started;
  }
  v16 = *((_DWORD *)v8 + 127) | 0x100;
  *((_DWORD *)v8 + 127) = v16;
  if ( v25 == 1 )
  {
    *((_DWORD *)v8 + 127) = v16 | 0x200;
  }
LABEL_10:
  *((_DWORD *)v8 + 92) = v26;
  *((_DWORD *)v8 + 93) = v27;
  if ( (*v13 & 8) == 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_0fdae07fc5a33a6b3919493c6b65de19_Traceguids);
    }
    IPSecFindDuplicateOutboundSA(a1, (__int64)v8, a3);
    if ( *a3 )
    {
      v9 = 1;
    }
  }
  started = IPSecStartLifeTimeTimerSa((__int64)v8, *(_DWORD *)(a1 + 16));
  if ( started )
  {
    goto LABEL_33;
  }
  started = IPSecAddOutboundSaToTrafficIndex((__int64)v8);
  if ( started )
  {
    goto LABEL_33;
  }
  IPSecRemoveInboundSaFromLarvalIndex(a2);
  if ( *(_DWORD *)(a1 + 112) == 4 )
  {
    *((_DWORD *)v8 + 282) = *(_DWORD *)(a1 + 176);
  }
  *a4 = (volatile signed __int32 *)v8;
  IPSecRefOffloadParams(17LL, (volatile signed __int32 *)v8);
  v28 = 1;
  started = IPSecInitializeSequenceNumberUsage((__int64)v8);
  if ( started )
  {
    goto LABEL_33;
  }
  if ( *a3 )
  {
    _InterlockedAdd(&dword_1C021E570, 1u);
    IPSecDriverInitiateExpireInboundSa(*((_QWORD *)*a3 + 1));
    v8 = v24;
  }
  if ( (*v13 & 8) == 0 )
  {
    IPSecFindDuplicateInboundLarvalSA(a2, (*v13 & 1) + 1, &v29);
    v18 = v29;
    if ( v29 )
    {
      if ( (unsigned int)(*(_DWORD *)(v29 + 116) - 1) <= 1 && *(_DWORD *)(v29 + 312) == 13803 )
      {
        IPsecDrainPendedPktQueue(0, v29);
      }
      v19 = *(unsigned int *)(v18 + 316);
      if ( (_DWORD)v19 )
      {
        if ( (unsigned int)(*(_DWORD *)(v18 + 116) - 2) <= 1 )
        {
          if ( *v30 < (unsigned int)v19 )
          {
            started = WfpReportAppErrorAsNtStatus(v19, "IPSecAddOutboundSa", -1073741771);
LABEL_33:
            if ( v9 )
            {
              IPSecDeRefSa(v17, a3);
            }
            v6 = a4;
            if ( v28 )
            {
              IPSecDeRefSa(v17, a4);
            }
            goto LABEL_45;
          }
          IPSecDriverInitiateExpireInboundSa(v18);
        }
      }
    }
  }
  started = IPSecSetupAndTakeOwnerShipSaSecurityOperationInfo(a1, (__int64)v8);
  if ( started )
  {
    goto LABEL_33;
  }
  *((_DWORD *)v8 + 29) = 3;
  *(_DWORD *)(a2 + 116) = 3;
  v8[1] = a2;
  *(_QWORD *)(a2 + 8) = v8;
  *((_DWORD *)v8 + 28) &= ~0x40u;
  *(_DWORD *)(a2 + 112) &= ~0x40u;
  _InterlockedAdd(&gIPSecGlobalStats, 1u);
  _InterlockedAdd(&dword_1C021E568, 1u);
  _InterlockedDecrement(&dword_1C021E564);
  if ( (*v13 & 0x100) != 0 )
  {
    _InterlockedAdd(&dword_1C021E574, 1u);
  }
  IPSecUpdateNegotiationStatusToEndpoints(a2, 0);
  IPSecDestroyFlowHandleList(a2);
  if ( IPSecIsRunningOnXboxOne(v21, v20) )
  {
    IPsecStartOffload((volatile signed __int32 *)a2, (volatile signed __int32 *)v24, a1);
  }
  return 0LL;
}
