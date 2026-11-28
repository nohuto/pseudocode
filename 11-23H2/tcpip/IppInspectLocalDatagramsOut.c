/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C003DE50
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C003CF90 (IppSendDatagramsCommon.c)
 * Callees:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A80 (TlShimOptionalReauthorizeConnection.c)
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00598E0 (InitializeEndpointContextFromParentContext.c)
 *     AleInspectTcpDatagram @ 0x1C005A2C0 (AleInspectTcpDatagram.c)
 *     AleReleaseEndpointLock @ 0x1C005A66C (AleReleaseEndpointLock.c)
 *     AleAcquireEndpointLockEx @ 0x1C005A6B8 (AleAcquireEndpointLockEx.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C005CD00 (WfpProcessOutTransportStackIndication.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C005DCB0 (IpSecTlPacketsOutProcessing.c)
 *     WfpReportInetAction @ 0x1C005E2A4 (WfpReportInetAction.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0085E18 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     IN6_IS_ADDR_ISATAP @ 0x1C00A3B10 (IN6_IS_ADDR_ISATAP.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00AF8F8 (WfpTlShimInspectSendTcpDatagram.c)
 *     WfpGetEpochContext @ 0x1C00B0EA8 (WfpGetEpochContext.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00B3D18 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     EQoSPolicyFindExactMatch @ 0x1C00B808C (EQoSPolicyFindExactMatch.c)
 *     EQoSDereferenceQoSFlow @ 0x1C00B82EC (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C00B8350 (EQoSReferenceQoSFlow.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C00BE810 (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C00BE908 (QimAttachEQoSProfileToQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C00BF4FC (QimInitializePolicyMatchingRequest.c)
 *     EQoSDereferenceQoSProfile @ 0x1C00BF738 (EQoSDereferenceQoSProfile.c)
 *     WfpAcquireSpinLock @ 0x1C00CC10C (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C00DE0E4 (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C00DF6D0 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     WfpQueryForSingleProfile @ 0x1C00E2406 (WfpQueryForSingleProfile.c)
 *     WfpTagAppIdToNblForRio @ 0x1C015CD24 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C015E718 (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0160E94 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0160F48 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0170FD0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WPP_SF_qIDDd @ 0x1C0171074 (WPP_SF_qIDDd.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0173E20 (QimClearEQoSProfileFromQimContext.c)
 *     QimUDPFindExactMatch @ 0x1C0174140 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0174234 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     WfpStringCchCopyA @ 0x1C017CEC0 (WfpStringCchCopyA.c)
 *     WfpQueryRealNextHopInterface @ 0x1C01DA88C (WfpQueryRealNextHopInterface.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, unsigned int a3, __int64 a4, __int16 *a5, int a6)
{
  __int64 v7; // r13
  int v8; // r12d
  unsigned int v10; // esi
  __int16 *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned __int16 v14; // r12
  int v15; // eax
  __int64 v16; // r13
  __int64 v17; // r15
  int **v18; // rax
  int *v19; // rdi
  int v20; // ecx
  __int64 DpcTimeCount; // rcx
  _DWORD *v22; // rax
  int v23; // r13d
  __int64 *v24; // rdi
  int v25; // eax
  __int64 v26; // rcx
  char v27; // r12
  __int64 v28; // rdi
  int RealNextHopInterfaceInternal; // r15d
  __int64 v30; // rcx
  int v31; // r13d
  __int64 v32; // rcx
  int v33; // edi
  bool v34; // cl
  __int64 v35; // r13
  int v36; // r15d
  char v37; // si
  __int64 v38; // rdi
  __int64 v39; // rax
  __int64 v40; // rcx
  __int64 v41; // r8
  int v42; // r9d
  void *v43; // rdi
  unsigned int v44; // r9d
  bool v45; // di
  int v46; // eax
  int v47; // r15d
  int v48; // ecx
  int v49; // ecx
  __int64 v50; // rcx
  char IsLayerEmpty; // al
  __int16 *v52; // r12
  int v53; // r13d
  unsigned __int16 v54; // r15
  __int64 v55; // rcx
  __int64 v56; // rdi
  int v57; // eax
  int **v58; // rax
  int *v59; // rbx
  int v60; // ecx
  ULONG v61; // eax
  _DWORD *v62; // rcx
  _DWORD *v63; // rbx
  int v65; // ecx
  __int64 v66; // rdi
  __int64 v67; // r15
  __int64 v68; // rsi
  int v69; // r12d
  unsigned int v70; // r10d
  unsigned int v71; // edi
  __int64 v72; // r15
  __int64 *v73; // rcx
  int v74; // eax
  int v75; // eax
  __int64 v76; // rcx
  int v77; // r12d
  bool v78; // sf
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // rsi
  __int64 v82; // rdx
  __int64 v83; // r8
  int v84; // r10d
  _WORD *v85; // rcx
  int v86; // eax
  __int64 v87; // rcx
  __int64 v88; // rdx
  __int64 v89; // rdx
  __int64 v90; // rax
  __int64 v91; // r12
  __int64 v92; // rdx
  __int64 v93; // rdx
  void *v94; // r15
  __int64 v95; // rdx
  int v96; // ecx
  int RealNextHopInterface; // eax
  KIRQL CurrentIrql; // al
  __int64 v99; // r8
  char v100; // cl
  bool v101; // zf
  _QWORD *v102; // rax
  char v103; // dl
  int v104; // ecx
  int v105; // ecx
  int v106; // ecx
  int v107; // ecx
  _DWORD **v108; // rax
  __int64 v109; // r13
  __int16 v110; // ax
  int v111; // r12d
  unsigned int v112; // eax
  unsigned int v113; // edi
  int v114; // [rsp+48h] [rbp-100h]
  unsigned __int16 v115[2]; // [rsp+C8h] [rbp-80h] BYREF
  int v116; // [rsp+CCh] [rbp-7Ch]
  unsigned __int16 v117; // [rsp+D0h] [rbp-78h]
  char v118; // [rsp+D2h] [rbp-76h]
  int v119; // [rsp+D4h] [rbp-74h]
  __int16 v120; // [rsp+D8h] [rbp-70h]
  __int16 *v121; // [rsp+E0h] [rbp-68h] BYREF
  int v122; // [rsp+E8h] [rbp-60h]
  int v123; // [rsp+ECh] [rbp-5Ch] BYREF
  unsigned int v124; // [rsp+F0h] [rbp-58h]
  HANDLE NmrBindingHandle; // [rsp+F8h] [rbp-50h]
  int v126; // [rsp+100h] [rbp-48h]
  __int64 v127; // [rsp+108h] [rbp-40h] BYREF
  __int64 v128; // [rsp+110h] [rbp-38h] BYREF
  __int64 v129; // [rsp+118h] [rbp-30h] BYREF
  PVOID Context; // [rsp+120h] [rbp-28h] BYREF
  int v131; // [rsp+128h] [rbp-20h]
  __int64 v132; // [rsp+130h] [rbp-18h] BYREF
  __int64 v133; // [rsp+138h] [rbp-10h] BYREF
  __int64 v134; // [rsp+140h] [rbp-8h] BYREF
  void *v135; // [rsp+148h] [rbp+0h] BYREF
  __int64 v136; // [rsp+150h] [rbp+8h] BYREF
  unsigned __int16 v137; // [rsp+158h] [rbp+10h] BYREF
  int v138; // [rsp+15Ah] [rbp+12h]
  __int16 v139; // [rsp+15Eh] [rbp+16h]
  __int64 v140; // [rsp+160h] [rbp+18h]
  __int64 v141; // [rsp+168h] [rbp+20h]
  __int64 v142; // [rsp+170h] [rbp+28h]
  __int64 v143; // [rsp+178h] [rbp+30h]
  __int16 v144; // [rsp+180h] [rbp+38h]
  __int16 v145; // [rsp+182h] [rbp+3Ah]
  unsigned __int16 v146; // [rsp+184h] [rbp+3Ch]
  __int16 v147; // [rsp+186h] [rbp+3Eh]
  unsigned int v148; // [rsp+188h] [rbp+40h]
  __int64 v149; // [rsp+18Ch] [rbp+44h]
  __int64 v150; // [rsp+194h] [rbp+4Ch]
  __int64 v151; // [rsp+19Ch] [rbp+54h]
  int v152; // [rsp+1A4h] [rbp+5Ch]
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+1A8h] [rbp+60h] BYREF
  __int128 v154; // [rsp+1C0h] [rbp+78h] BYREF
  __int128 v155; // [rsp+1D0h] [rbp+88h]
  __int16 v156; // [rsp+1E8h] [rbp+A0h] BYREF
  __int64 v157; // [rsp+1EAh] [rbp+A2h]
  __int64 v158; // [rsp+1F2h] [rbp+AAh]
  __int16 v159; // [rsp+1FAh] [rbp+B2h]
  unsigned __int16 v160; // [rsp+1FCh] [rbp+B4h]
  __int16 v161; // [rsp+1FEh] [rbp+B6h]
  __int16 v162; // [rsp+200h] [rbp+B8h]
  __int16 v163; // [rsp+202h] [rbp+BAh]
  int v164; // [rsp+204h] [rbp+BCh]
  __int64 v165; // [rsp+208h] [rbp+C0h]
  __int64 v166; // [rsp+210h] [rbp+C8h]
  __int64 v167; // [rsp+218h] [rbp+D0h]
  __int64 v168; // [rsp+220h] [rbp+D8h]
  __int64 v169; // [rsp+228h] [rbp+E0h]
  struct _KLOCK_QUEUE_HANDLE v170; // [rsp+238h] [rbp+F0h] BYREF
  struct _KLOCK_QUEUE_HANDLE v171; // [rsp+250h] [rbp+108h] BYREF
  struct _KLOCK_QUEUE_HANDLE v172; // [rsp+268h] [rbp+120h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+138h] BYREF
  struct _KLOCK_QUEUE_HANDLE v174; // [rsp+298h] [rbp+150h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+2B0h] [rbp+168h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v176; // [rsp+2C8h] [rbp+180h] BYREF
  __int128 v177; // [rsp+2E0h] [rbp+198h] BYREF
  __int128 v178; // [rsp+2F0h] [rbp+1A8h]
  int v179; // [rsp+300h] [rbp+1B8h]

  v7 = *(_QWORD *)(a2 + 48);
  v8 = a1;
  v10 = 0;
  v11 = a5;
  v116 = a1;
  v12 = *(_QWORD *)a2;
  v124 = a3;
  v13 = (unsigned __int16)*a5;
  v115[0] = a5[1];
  v129 = *(_QWORD *)(a2 + 8);
  v126 = 23;
  v121 = a5;
  v118 = 0;
  v117 = v13;
  v127 = v12;
  if ( a4 )
  {
    if ( (v8 & 0xFFFFFFFB) == 0 )
    {
      v14 = 2;
      goto LABEL_4;
    }
    if ( v8 == 41 )
    {
      v14 = 23;
LABEL_4:
      if ( a3 == 6 )
      {
        v133 = 0LL;
        v136 = 0LL;
        v15 = *(_DWORD *)(a4 + 648);
        v16 = 0LL;
        v157 = 0LL;
        v17 = 0LL;
        v158 = 0LL;
        v159 = 0;
        v163 = 0;
        v169 = 0LL;
        v134 = 0LL;
        memset(&v153, 0, sizeof(v153));
        v154 = 0LL;
        v155 = 0LL;
        if ( (v15 & 0x80u) == 0 || *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
          goto LABEL_7;
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &v153);
        while ( *(_DWORD *)(a4 + 640) )
          ;
        if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&v153);
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v133, &v136, &v134);
        QimInitializePolicyMatchingRequest(&v156, v127, v134);
        v161 = v117;
        v162 = v115[0];
        v167 = v136;
        v156 = 127;
        v165 = v89;
        v168 = v133;
        v160 = v14;
        v166 = v129;
        v164 = 6;
        EQoSPolicyFindExactMatch(&v156, &v154);
        v90 = *(_QWORD *)(a4 + 656);
        if ( v90 )
        {
          v16 = *(_QWORD *)(v90 + 8);
          v17 = *(_QWORD *)(v90 + 16);
        }
        v91 = *((_QWORD *)&v154 + 1);
        if ( !*((_QWORD *)&v154 + 1) )
        {
          if ( v90 )
            QimClearEQoSProfileFromQimContext(a4 + 632);
          goto LABEL_201;
        }
        if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 632, *((_QWORD *)&v154 + 1), v155) )
        {
LABEL_201:
          *(_DWORD *)(a4 + 652) = DWORD2(v155);
          KeReleaseInStackQueuedSpinLock(&v153);
          if ( !v16 )
            goto LABEL_7;
          EQoSDereferenceQoSProfile(v16, v92);
          if ( !v17 )
            goto LABEL_7;
          v79 = v17;
          goto LABEL_204;
        }
        *(_DWORD *)(a4 + 652) = DWORD2(v155);
        KeReleaseInStackQueuedSpinLock(&v153);
        EQoSDereferenceQoSProfile(v91, v93);
        v79 = v155;
LABEL_204:
        EQoSDereferenceQoSFlow(v79, v13);
        goto LABEL_7;
      }
      if ( a3 != 17 )
        goto LABEL_8;
      v72 = 0LL;
      if ( (*(_DWORD *)(a4 + 648) & 0x80u) == 0 )
      {
LABEL_7:
        v11 = v121;
LABEL_8:
        v8 = v116;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
        QimUpdateUDPEndpointOnPolicyChange(a4, v14, v12, 0);
      if ( !*(_QWORD *)(a4 + 656) && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        v79 = *(_QWORD *)(v7 + 168);
        *(_QWORD *)(v7 + 168) = 0LL;
        if ( v79 )
          goto LABEL_204;
        goto LABEL_7;
      }
      LOBYTE(v120) = KfRaiseIrql(2u);
      memset(&v171, 0, sizeof(v171));
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 640));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a4 + 632)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 632), &v171);
        _InterlockedIncrement((volatile signed __int32 *)(a4 + 640));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v171);
      }
      v73 = *(__int64 **)(a4 + 656);
      if ( !v73 && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
        goto LABEL_125;
      v74 = *(_DWORD *)(a4 + 648);
      if ( (v74 & 0x10) == 0 )
      {
        if ( (v74 & 8) != 0 )
        {
          v72 = v73[2];
          v129 = 0LL;
          if ( v72 )
          {
            while ( 1 )
            {
              v75 = dword_1C021EE80;
              if ( (dword_1C021EE80 & 1) != 0 )
                break;
              if ( v75 == _InterlockedCompareExchange(&dword_1C021EE80, dword_1C021EE80 + 2, dword_1C021EE80) )
              {
                v76 = *(_QWORD *)(qword_1C021EE78 + 8);
                v129 = v72;
                v77 = (*(__int64 (__fastcall **)(__int64 *))(v76 + 40))(&v129);
                if ( _InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE) == 3 )
                {
                  memset(&v172, 0, sizeof(v172));
                  NmrBindingHandle = *(HANDLE *)(qword_1C021EE78 + 24);
                  *(_QWORD *)(qword_1C021EE78 + 24) = 0LL;
                  KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, &v172);
                  while ( dword_1C021EE90 )
                    ;
                  qword_1C021EE78 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&v172);
                  NmrClientDetachProviderComplete(NmrBindingHandle);
                }
                v78 = v77 < 0;
                goto LABEL_124;
              }
            }
LABEL_224:
            v72 = 0LL;
          }
        }
        else if ( (v74 & 0x20) != 0 )
        {
          if ( v73 )
          {
            v94 = (void *)*v73;
            NmrBindingHandle = v94;
            if ( v94 )
            {
              if ( (int)EQoSReferenceQoSFlow(v94) < 0 )
                v94 = 0LL;
              NmrBindingHandle = v94;
            }
          }
          else
          {
            NmrBindingHandle = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
          v72 = QimUDPFindExactMatch(a4, v14, v127, v129);
          if ( NmrBindingHandle )
          {
            if ( v72 )
              EQoSDereferenceQoSFlow(NmrBindingHandle, v95);
            else
              v72 = (__int64)NmrBindingHandle;
          }
LABEL_126:
          KeLowerIrql(v120);
          v79 = *(_QWORD *)(v7 + 168);
          *(_QWORD *)(v7 + 168) = v72;
          if ( v79 )
            goto LABEL_204;
          goto LABEL_7;
        }
LABEL_125:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
        goto LABEL_126;
      }
      v72 = *v73;
      v78 = (int)EQoSReferenceQoSFlow(*v73) < 0;
LABEL_124:
      if ( !v78 )
        goto LABEL_125;
      goto LABEL_224;
    }
  }
LABEL_9:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_14;
  v18 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v19 = *v18;
  v20 = **v18;
  if ( v20 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v22 = v19 + 20;
  }
  else if ( v20 )
  {
    v96 = v20 - 2;
    if ( v96 )
    {
      if ( v96 != 1 )
        goto LABEL_13;
      ++v19[26];
      v22 = v19 + 2;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v22 = v19 + 16;
    }
  }
  else
  {
    *v19 = 3;
    v22 = v19 + 2;
    *(_OWORD *)(v19 + 14) = 0LL;
    *(_OWORD *)(v19 + 18) = 0LL;
    *(_OWORD *)(v19 + 22) = 0LL;
    *(_OWORD *)(v19 + 2) = 0LL;
    *(_OWORD *)(v19 + 6) = 0LL;
    *(_OWORD *)(v19 + 10) = 0LL;
    v19[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v22 + 2) = DpcTimeCount;
LABEL_13:
  v118 = 1;
LABEL_14:
  if ( !*(_BYTE *)(a2 + 84) )
  {
    v53 = v116;
    goto LABEL_100;
  }
  v23 = 2;
  LODWORD(v128) = 0;
  v24 = 0LL;
  if ( v8 )
    LOWORD(v23) = 23;
  v122 = v23;
  if ( a4 )
  {
    v25 = *(_DWORD *)(a4 + 48) & 0x100000;
    if ( v8 )
    {
      v26 = 50LL;
      if ( !v25 )
        v26 = 46LL;
    }
    else
    {
      v26 = v25 ? 48LL : 44LL;
    }
    if ( !(unsigned __int8)KfdIsLayerEmpty(v26) )
    {
      v27 = 0;
      v101 = (*(_DWORD *)(a4 + 48) & 0x40000800) == 0;
      v117 = v11[1];
      v120 = *v11;
      v131 = 0;
      if ( !v101 )
        goto LABEL_184;
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v23, 6LL, a2) == 259 )
      {
        v10 = 3;
        goto LABEL_84;
      }
      if ( (*(_DWORD *)(a4 + 48) & 0x1000) == 0 )
        InitializeEndpointContextFromParentContext((PKSPIN_LOCK)a4);
      v28 = *(_QWORD *)(a2 + 32);
      RealNextHopInterfaceInternal = 0;
      v30 = *(_QWORD *)(v28 + 48);
      if ( *(_DWORD *)(v30 + 20) != 131 )
      {
        v31 = *(_DWORD *)(v28 + 56);
        v119 = v31;
        goto LABEL_28;
      }
      v81 = *(_QWORD *)(a2 + 24);
      v31 = 0;
      v82 = *(_QWORD *)a2;
      Context = 0LL;
      v119 = 0;
      if ( !v81 )
        goto LABEL_28;
      if ( v82 )
        v83 = *(unsigned int *)(*(_QWORD *)(v82 + 8) + 8LL);
      else
        v83 = 0LL;
      v84 = *(_DWORD *)(v30 + 24);
      v85 = **(_WORD ***)(v82 + 16);
      switch ( v84 )
      {
        case 14:
          goto LABEL_238;
        case 13:
          if ( !(unsigned __int8)IN6_IS_ADDR_ISATAP(v85, v82, v83) )
            goto LABEL_238;
          break;
        case 11:
          if ( *v85 != in6addr_6to4prefix.u.Word[0] )
            goto LABEL_238;
          break;
        default:
LABEL_146:
          if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 24LL) == 14 )
          {
            v31 = WfpQueryForSingleProfile(v85, v82, v83);
            v119 = v31;
          }
          goto LABEL_28;
      }
      LOBYTE(v115[0]) = 0;
      RealNextHopInterface = WfpQueryRealNextHopInterface(v84, (_DWORD)v85, v83, (unsigned int)&Context, (__int64)v115);
      if ( RealNextHopInterface == -1073741275 )
      {
        RealNextHopInterfaceInternal = -1073741790;
        goto LABEL_239;
      }
      if ( !RealNextHopInterface )
      {
        if ( !LOBYTE(v115[0]) )
          goto LABEL_239;
        IppDereferenceInterface(Context);
      }
LABEL_238:
      CurrentIrql = KeGetCurrentIrql();
      v132 = 0LL;
      RealNextHopInterfaceInternal = IppInspectQueryRealNextHopInterfaceInternal(
                                       v81,
                                       0,
                                       (unsigned int)&Context,
                                       (unsigned int)&v132,
                                       CurrentIrql < 2u);
LABEL_239:
      v85 = Context;
      if ( Context )
      {
        v31 = *((_DWORD *)Context + 14);
        v119 = v31;
        IppDereferenceInterface(Context);
      }
      if ( RealNextHopInterfaceInternal == -1073741802 || RealNextHopInterfaceInternal == -1073741267 )
      {
        LOBYTE(v83) = 1;
        IppResolveNeighbor(v81, 0LL, v83, 0LL);
      }
      if ( !v31 )
        goto LABEL_146;
LABEL_28:
      v32 = *(unsigned __int16 *)(a4 + 416);
      LODWORD(v128) = v31;
      v33 = 0;
      v123 = 0;
      KfdGetLayerCacheEpoch(v32, &v123);
      v34 = *(_DWORD *)(a4 + 408) != v123;
      v35 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      if ( (*(_DWORD *)(a4 + 52) & 0x80000) != 0 )
      {
        v33 = 512;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFF7FFFF);
      }
      v36 = v33 | 1;
      LockHandle.LockQueue = 0LL;
      if ( !v34 )
        v36 = v33;
      v37 = 0;
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      if ( (*(_BYTE *)(a4 + 328) & 1) != 0 )
      {
        if ( gCachePerInterfaceProfileCrossing )
        {
          v38 = 0LL;
          v127 = 0LL;
          if ( gAleDebugEnabled )
          {
            v38 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v127);
            if ( !v38 )
              WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v127);
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
          while ( *(_DWORD *)(a4 + 8) )
            ;
          v101 = gAleDebugEnabled == 1;
          *(_QWORD *)(a4 + 16) = KeGetCurrentThread();
          if ( v101 && !v38 )
            *(_QWORD *)(a4 + 24) = v127;
          v39 = a4 + 312;
          if ( a4 != -312 )
          {
            while ( 1 )
            {
              v40 = *(_QWORD *)(v39 - 8);
              if ( v40 == v35 )
                break;
              v39 = *(_QWORD *)v39;
              if ( !v39 )
                goto LABEL_41;
            }
            v41 = *(unsigned int *)(v39 + 12);
            v42 = v119;
            if ( (_DWORD)v41 != v119 )
            {
              v37 = 1;
              *(_WORD *)(v39 + 8) = 0;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
              {
                WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v41, a4, v40, v41, v42);
              }
            }
          }
LABEL_41:
          v101 = gAleDebugEnabled == 1;
          v43 = 0LL;
          *(_QWORD *)(a4 + 16) = 0LL;
          v135 = 0LL;
          if ( v101 )
          {
            v43 = *(void **)(a4 + 24);
            v135 = v43;
            *(_QWORD *)(a4 + 24) = 0LL;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( gAleDebugEnabled == 1 && v43 )
            WfpPoolFree(&v135);
        }
        else
        {
          v99 = *(unsigned int *)(a4 + 332);
          v44 = v119;
          if ( v119 == (_DWORD)v99
            || (v37 = 1, WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control)
            || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
            || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
          {
LABEL_45:
            if ( (*(_DWORD *)(a4 + 52) & 0x8000) != 0
              && v44
              && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(a4, v44) )
            {
              _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFF7FFF);
            }
            if ( v37 )
              v36 |= 8u;
            if ( (*(_DWORD *)(a4 + 52) & 0x800) != 0 && (*(_DWORD *)(a4 + 48) & 0x100000) == 0 )
            {
              v36 |= 0x80u;
              _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFF7FF);
            }
            if ( gCachePerInterfaceProfileCrossing && v37 )
            {
LABEL_57:
              if ( (*(_DWORD *)(a4 + 52) & 0x800000) != 0 )
              {
                v36 |= 0x4000u;
                _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFF7FFFFF);
              }
              if ( v36 )
              {
                v48 = v123;
                v46 = 0;
              }
              else
              {
                v46 = 1;
                if ( v27 == 1 )
                {
                  v47 = a6;
                  goto LABEL_64;
                }
                v36 = v131;
                v48 = v131;
              }
              LOWORD(v23) = v122;
              v114 = v36;
              v47 = a6;
              v49 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, 0LL, a2, a6, v48, v114, v27, v119, v46);
              if ( v49 != 1 )
              {
                if ( !v49 )
                  goto LABEL_282;
                v104 = v49 - 2;
                if ( !v104 )
                {
                  v10 = 3;
                  goto LABEL_65;
                }
                if ( v104 == 1 )
                  v10 = 2;
                else
LABEL_282:
                  v10 = 1;
LABEL_65:
                if ( v10 )
                  goto LABEL_84;
                v8 = v116;
                v24 = &v128;
                goto LABEL_67;
              }
LABEL_64:
              LOWORD(v23) = v122;
              v10 = 0;
              goto LABEL_65;
            }
            v45 = 0;
            v101 = (*(_BYTE *)(a4 + 328) & 1) == 0;
            memset(&v170, 0, sizeof(v170));
            if ( v101 )
            {
LABEL_176:
              v36 |= 4u;
              goto LABEL_57;
            }
            if ( *(_DWORD *)(a4 + 336) == v123 && *(_QWORD *)(a4 + 304) == v35 )
            {
              if ( *(_BYTE *)(a4 + 321) )
              {
                v27 = *(_BYTE *)(a4 + 321);
                if ( *(_DWORD *)(a4 + 336) == v123 )
                  goto LABEL_57;
              }
            }
            AleAcquireEndpointLockEx((PKSPIN_LOCK)a4, &v170);
            if ( *(_DWORD *)(a4 + 336) == v123 )
            {
              if ( *(_QWORD *)(a4 + 304) == v35 )
              {
                v100 = *(_BYTE *)(a4 + 321);
                v101 = v100 == 0;
                if ( v100 )
                  v27 = *(_BYTE *)(a4 + 321);
              }
              else
              {
                v102 = *(_QWORD **)(a4 + 312);
                if ( !v102 )
                  goto LABEL_175;
                while ( *(v102 - 1) != v35 )
                {
                  v102 = (_QWORD *)*v102;
                  if ( !v102 )
                  {
                    AleReleaseEndpointLock(a4, &v170);
                    goto LABEL_176;
                  }
                }
                v103 = *(_BYTE *)(a4 + 321);
                v101 = v103 == 0;
                if ( v103 )
                  v27 = *(_BYTE *)(a4 + 321);
              }
              v45 = !v101;
            }
LABEL_175:
            AleReleaseEndpointLock(a4, &v170);
            if ( v45 )
              goto LABEL_57;
            goto LABEL_176;
          }
          WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v99, a4, 0LL, v99, v119);
        }
      }
      v44 = v119;
      goto LABEL_45;
    }
  }
  v47 = a6;
LABEL_67:
  if ( v8 )
    v50 = 71LL;
  else
    v50 = 70LL;
  IsLayerEmpty = KfdIsLayerEmpty(v50);
  v52 = v121;
  if ( !IsLayerEmpty )
  {
    v10 = 0;
    v105 = WfpTlShimInspectStreamPacket(
             a4,
             (unsigned __int16)v23,
             (unsigned __int16)*v121,
             (unsigned __int16)v121[1],
             0,
             a2,
             v47);
    if ( !v105 )
    {
      v10 = 1;
      goto LABEL_84;
    }
    v106 = v105 - 1;
    if ( v106 )
    {
      v107 = v106 - 1;
      if ( v107 )
      {
        if ( v107 == 1 )
        {
          v10 = 2;
          goto LABEL_84;
        }
LABEL_184:
        v10 = 1;
        goto LABEL_84;
      }
LABEL_183:
      v10 = 3;
      goto LABEL_84;
    }
  }
  v53 = v116;
  v54 = 18;
  if ( v116 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_97;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_97;
  }
  if ( *(_BYTE *)(a2 + 44) && (!v53 ? (v87 = 66LL) : (v87 = 67LL), !(unsigned int)KfdIsLayerEmpty(v87))
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
LABEL_97:
    if ( a4 )
    {
      v10 = WfpTlShimInspectSendTcpDatagram(a4, a2, a6, (__int64)v24);
      goto LABEL_76;
    }
LABEL_100:
    v66 = *(_QWORD *)a2;
    v67 = *(_QWORD *)(a2 + 8);
    v68 = *(_QWORD *)(a2 + 32);
    v69 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v68 + 48) + 20LL) == 131 )
    {
      v88 = 2LL;
      if ( v53 )
        LOWORD(v88) = 23;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v88, v124, a2) == 259 )
        goto LABEL_183;
    }
    v70 = v124;
    if ( v124 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
    {
      if ( v53 == 41 )
      {
        v122 = 23;
        if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty() )
        {
          v70 = v124;
          goto LABEL_105;
        }
LABEL_311:
        v109 = *(_QWORD *)(a2 + 48);
        v132 = *(_QWORD *)(a2 + 24);
        v110 = v121[1];
        v117 = *v121;
        v115[0] = v110;
        if ( a4 )
        {
          if ( (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
          {
            v111 = 0;
            WfpReportInetAction(0LL, "ProcessAleForTcpFastPath", 9431LL);
          }
          else
          {
            v121 = 0LL;
            WfpGetEpochContext(a4, (unsigned __int16)v122, 6, 0, (__int64)&v121);
            v111 = TlShimOptionalReauthorizeConnection(
                     (KSPIN_LOCK *)a4,
                     (unsigned __int16)v122,
                     a4,
                     0,
                     (__int64)v121,
                     6,
                     v117,
                     v115[0],
                     0LL,
                     v66,
                     v67,
                     v132,
                     v109,
                     v68,
                     v69,
                     0,
                     0,
                     a6,
                     0LL,
                     *(_QWORD *)(a4 + 448));
          }
          v110 = v115[0];
        }
        else
        {
          v111 = 1;
        }
        v112 = IpSecTlPacketsOutProcessing(v116, v66, v67, 6, v117, v110, v109, v111, a4);
        v71 = v112;
        if ( v109 )
          *(_DWORD *)(v109 + 136) &= ~0x800000u;
        if ( a4 )
        {
          if ( v112 == 1 )
          {
            WfpAleCheckAndMarkTcpFlowEdgeTraversed(v68, a4);
            goto LABEL_106;
          }
        }
        else if ( v112 == 1 )
        {
          goto LABEL_106;
        }
        WfpReportInetAction(v112, "ProcessAleForTcpFastPath", 9519LL);
LABEL_106:
        if ( v71 == 1 )
        {
          v10 = 0;
        }
        else
        {
          if ( !v71 )
            goto LABEL_179;
          v113 = v71 - 2;
          if ( !v113 )
          {
            v10 = 3;
            goto LABEL_108;
          }
          if ( v113 != 1 )
          {
LABEL_179:
            v10 = 1;
            *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
            goto LABEL_84;
          }
          v10 = 2;
        }
LABEL_108:
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
        goto LABEL_84;
      }
      if ( v53 && v53 != 4 )
      {
LABEL_326:
        LOWORD(v126) = 0;
        goto LABEL_105;
      }
      LOWORD(v122) = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
        goto LABEL_311;
      v70 = v124;
    }
    switch ( v53 )
    {
      case 0:
        goto LABEL_104;
      case 41:
        goto LABEL_105;
      case 4:
LABEL_104:
        LOWORD(v126) = 2;
LABEL_105:
        v71 = WfpProcessOutTransportStackIndication(
                v70,
                (unsigned __int16)v126,
                (unsigned __int16)*v121,
                (unsigned __int16)v121[1],
                a2,
                v66,
                v67,
                *(_BYTE *)(a2 + 16),
                v68,
                v69,
                *(_BYTE *)(a2 + 44),
                *(_QWORD *)(a2 + 24),
                *(_QWORD *)(a2 + 48),
                (__int64)v121,
                a6,
                a4,
                *(_QWORD *)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 72),
                *(_DWORD *)(a2 + 80),
                *(_QWORD *)(a2 + 88),
                *(_DWORD *)(a2 + 96),
                0);
        goto LABEL_106;
    }
    goto LABEL_326;
  }
  if ( !*(_BYTE *)(a2 + 44)
    || !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, (unsigned __int16)v122, *(_QWORD *)(a2 + 48)) )
  {
LABEL_76:
    *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
    if ( !v10 )
    {
      v55 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL);
      if ( *(_DWORD *)(v55 + 20) == 131 )
      {
        if ( a4 )
        {
          v80 = *(_DWORD *)(v55 + 24);
          if ( v80 == 14 || v80 == 1 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x1000u);
        }
      }
      v56 = 0LL;
      v179 = 0;
      v10 = 1;
      v138 = 0;
      v139 = 0;
      v177 = 0LL;
      if ( a4 )
        v56 = a4;
      v178 = 0LL;
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        v10 = 0;
      }
      else
      {
        v138 = 0;
        v139 = 0;
        v142 = 0LL;
        v147 = 0;
        v149 = 0LL;
        v150 = 0LL;
        v151 = 0LL;
        v152 = 0;
        v140 = *(_QWORD *)(a2 + 48);
        v137 = 79;
        v145 = *v52;
        v146 = v52[1];
        v141 = v56;
        v143 = a2;
        v148 = v124;
        if ( v53 )
          v144 = 23;
        else
          v144 = 2;
        if ( v56 )
        {
          if ( (*(_DWORD *)(v56 + 40) == 6 && (*(_DWORD *)(v56 + 48) & 0x10) == 0 || (v56 = *(_QWORD *)(v56 + 496)) != 0)
            && *(_DWORD *)(v56 + 680) == 1 )
          {
            HIDWORD(v150) = 2;
          }
        }
        v86 = KfdClassify2(&v137, &v177);
        if ( !v86 )
        {
          if ( (_DWORD)v177 == 4097 )
            v10 = (2 * (BYTE12(v178) & 1)) | 1;
          else
            v10 = 0;
        }
        memset(&v174, 0, sizeof(v174));
        if ( v86 < 0 || (_DWORD)v177 == 4097 )
        {
          WfpAcquireSpinLock(&gWfpAudit, &v174);
          memset(&dword_1C021F9A8, 0, 0x348uLL);
          dword_1C021F9A8 = 1;
          qword_1C021FAB0 = v137;
          qword_1C021FAC0 = v178 & 0xFFFFFFFFFFFFLL;
          word_1C021FB00 = 16;
          dword_1C021FAC8 = 5152;
          byte_1C021FC68 = 1;
          if ( v137 == 78 )
          {
            MarshalInTransportLayerAuditV2(&v137, &dword_1C021F9A8);
          }
          else if ( v137 == 79 )
          {
            MarshalOutTransportLayerAuditV2(&v137, &dword_1C021F9A8);
          }
          KfdAuditEvent(&dword_1C021F9A8);
          KfdDiagnoseEvent(&dword_1C021F9A8);
          if ( gWfpPerProContext )
          {
            v108 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v108 == 4 )
              **v108 = 0;
          }
          KeReleaseInStackQueuedSpinLock(&v174);
        }
      }
    }
    goto LABEL_82;
  }
  v10 = 1;
  *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
LABEL_82:
  if ( a4 )
  {
    v57 = *(_DWORD *)(a4 + 52);
    if ( (v57 & 0x200000) != 0 && (v57 & 0x400000) == 0 )
    {
      if ( !v53 )
        v54 = 16;
      WfpTagAppIdToNblForRio(v54, a4, *(_QWORD *)(a2 + 48));
      _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFDFFFFF);
    }
  }
LABEL_84:
  if ( v118 )
  {
    v58 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v59 = *v58;
    v60 = **v58;
    if ( v60 == 1 )
    {
      memset(&v176, 0, sizeof(v176));
      KeQueryDpcWatchdogInformation(&v176);
      v61 = v176.DpcTimeCount;
      v62 = v59 + 26;
      v63 = v59 + 24;
    }
    else
    {
      v65 = v60 - 2;
      if ( v65 )
      {
        if ( v65 != 1 )
          return v10;
        --v59[26];
        v61 = MEMORY[0xFFFFF78000000008];
        if ( !v59[26] )
          *v59 = 0;
        v62 = v59 + 8;
        v63 = v59 + 6;
      }
      else
      {
        v62 = v59 + 22;
        v63 = v59 + 20;
        v61 = MEMORY[0xFFFFF78000000008];
      }
    }
    *v62 += v61 - *v63;
  }
  return v10;
}
