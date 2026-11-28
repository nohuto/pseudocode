/*
 * XREFs of IppInspectLocalDatagramsOut @ 0x1C00327D0
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0031AE0 (IppSendDatagramsCommon.c)
 * Callees:
 *     WfpProcessOutTransportStackIndication @ 0x1C0008194 (WfpProcessOutTransportStackIndication.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0011C00 (InitializeEndpointContextFromParentContext.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001CB90 (WfpGetProfileIdFromInterface.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     AleAcquireEndpointLockEx @ 0x1C006A7A8 (AleAcquireEndpointLockEx.c)
 *     RtlAcquireReadLock @ 0x1C006F6A8 (RtlAcquireReadLock.c)
 *     AleReleaseEndpointLock @ 0x1C0088FDC (AleReleaseEndpointLock.c)
 *     AleInspectTcpDatagram @ 0x1C00AD218 (AleInspectTcpDatagram.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAcquireSpinLock @ 0x1C00C2A50 (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00CDFDC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimInspectSendTcpDatagram @ 0x1C00CE732 (WfpTlShimInspectSendTcpDatagram.c)
 *     EQoSReferenceQoSFlow @ 0x1C00CF96E (EQoSReferenceQoSFlow.c)
 *     FamilyToLayerIdOutboundTransport @ 0x1C0147DB0 (FamilyToLayerIdOutboundTransport.c)
 *     ProcessAleForTcpFastPath @ 0x1C014834C (ProcessAleForTcpFastPath.c)
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed @ 0x1C014B1FC (WfpAleCheckAndMarkTcpFlowEdgeTraversed.c)
 *     WfpTagAppIdToNblForRio @ 0x1C014BAC0 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimInspectStreamPacket @ 0x1C014E37C (WfpTlShimInspectStreamPacket.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C015138C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0151440 (MarshalOutTransportLayerAuditV2.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x1C0161FA0 (AleEdgeIFsUpdateOriginalProfileId.c)
 *     WPP_SF_qIDDd @ 0x1C0162044 (WPP_SF_qIDDd.c)
 *     EQoSDereferenceQoSProfile @ 0x1C0164C9C (EQoSDereferenceQoSProfile.c)
 *     QimAttachEQoSProfileToQimContext @ 0x1C0164CC0 (QimAttachEQoSProfileToQimContext.c)
 *     QimCaptureSecurityInfoFromAleEndpoint @ 0x1C0164D3C (QimCaptureSecurityInfoFromAleEndpoint.c)
 *     QimClearEQoSProfileFromQimContext @ 0x1C0164DC4 (QimClearEQoSProfileFromQimContext.c)
 *     QimInitializePolicyMatchingRequest @ 0x1C0164E10 (QimInitializePolicyMatchingRequest.c)
 *     QimUDPFindExactMatch @ 0x1C0165114 (QimUDPFindExactMatch.c)
 *     QimUpdateUDPEndpointOnPolicyChange @ 0x1C0165208 (QimUpdateUDPEndpointOnPolicyChange.c)
 *     EQoSDereferenceQoSFlow @ 0x1C016C0A4 (EQoSDereferenceQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C016D8C0 (EQoSPolicyFindExactMatch.c)
 *     WfpStringCchCopyA @ 0x1C016EAEC (WfpStringCchCopyA.c)
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, unsigned int a3, __int64 a4, __int16 *a5, int a6)
{
  __int64 v6; // r14
  unsigned int v8; // edi
  __int16 v9; // r12
  __int16 v10; // r15
  __int64 v11; // rsi
  __int64 v12; // r13
  unsigned __int16 v13; // r14
  int v14; // eax
  __int64 v15; // r12
  __int64 v16; // r15
  int *v17; // rsi
  int v18; // eax
  __int64 DpcTimeCount; // rcx
  int *v20; // rax
  int v21; // r12d
  int *v22; // rsi
  int v23; // r15d
  int v24; // eax
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int16 *v27; // r13
  char v28; // r12
  __int64 v29; // rcx
  int ProfileIdFromInterface; // eax
  __int64 v31; // rcx
  int v32; // edi
  bool v33; // cl
  __int64 v34; // rdx
  char v35; // si
  __int64 v36; // rdi
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdi
  unsigned int v41; // r9d
  bool v42; // di
  int v43; // eax
  __int64 v44; // rcx
  void *v45; // rdx
  __int64 v46; // r8
  __int64 v47; // rcx
  __int64 v48; // rsi
  int v49; // eax
  int *v50; // rbx
  int v51; // eax
  ULONG v52; // eax
  _DWORD *v53; // rcx
  _DWORD *v54; // rbx
  int v56; // eax
  __int64 v57; // rcx
  __int64 v58; // rcx
  __int64 v59; // rsi
  __int64 v60; // r14
  _QWORD *v61; // rdi
  int v62; // r15d
  int v63; // r10d
  int v64; // eax
  __int64 v65; // r14
  int v66; // esi
  int v67; // ecx
  int v68; // ecx
  __int64 v69; // rax
  __int64 v70; // r14
  __int64 v71; // r13
  __int64 *v72; // rcx
  __int64 v73; // r14
  int v74; // eax
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rcx
  __int64 v78; // rcx
  __int64 v79; // r8
  char updated; // al
  char v81; // cl
  bool v82; // zf
  _QWORD *v83; // rax
  char v84; // dl
  int v85; // ecx
  int v86; // ecx
  int v87; // ecx
  int v88; // ecx
  unsigned __int16 v89; // ax
  __int64 v90; // rax
  unsigned __int16 v91; // cx
  __int64 v92; // rax
  unsigned __int16 v93; // cx
  __int64 v94; // rax
  _DWORD *v95; // rcx
  unsigned __int16 v96; // ax
  __int64 v97; // rdx
  unsigned __int16 v98; // r12
  int v99; // [rsp+40h] [rbp-100h]
  __int16 v100; // [rsp+C0h] [rbp-80h]
  char v101; // [rsp+C2h] [rbp-7Eh]
  int v102; // [rsp+C4h] [rbp-7Ch]
  __int16 v104; // [rsp+D0h] [rbp-70h]
  int v105; // [rsp+D4h] [rbp-6Ch] BYREF
  __int64 v106; // [rsp+D8h] [rbp-68h]
  int v107; // [rsp+E0h] [rbp-60h]
  unsigned int v108; // [rsp+E4h] [rbp-5Ch]
  __int16 v109; // [rsp+E8h] [rbp-58h]
  int v110; // [rsp+ECh] [rbp-54h]
  __int64 v111; // [rsp+F0h] [rbp-50h] BYREF
  int v112; // [rsp+F8h] [rbp-48h]
  int v113; // [rsp+FCh] [rbp-44h] BYREF
  __int16 *v114; // [rsp+100h] [rbp-40h]
  __int64 v115; // [rsp+108h] [rbp-38h] BYREF
  int v116; // [rsp+110h] [rbp-30h]
  __int64 v117; // [rsp+118h] [rbp-28h] BYREF
  __int64 v118; // [rsp+120h] [rbp-20h] BYREF
  __int64 v119; // [rsp+128h] [rbp-18h] BYREF
  unsigned __int16 v120; // [rsp+130h] [rbp-10h] BYREF
  int v121; // [rsp+132h] [rbp-Eh]
  __int16 v122; // [rsp+136h] [rbp-Ah]
  __int64 v123; // [rsp+138h] [rbp-8h]
  __int64 v124; // [rsp+140h] [rbp+0h]
  __int64 v125; // [rsp+148h] [rbp+8h]
  __int64 v126; // [rsp+150h] [rbp+10h]
  __int16 v127; // [rsp+158h] [rbp+18h]
  __int16 v128; // [rsp+15Ah] [rbp+1Ah]
  __int16 v129; // [rsp+15Ch] [rbp+1Ch]
  __int16 v130; // [rsp+15Eh] [rbp+1Eh]
  unsigned int v131; // [rsp+160h] [rbp+20h]
  __int64 v132; // [rsp+164h] [rbp+24h]
  __int64 v133; // [rsp+16Ch] [rbp+2Ch]
  __int64 v134; // [rsp+174h] [rbp+34h]
  int v135; // [rsp+17Ch] [rbp+3Ch]
  struct _KLOCK_QUEUE_HANDLE v136; // [rsp+180h] [rbp+40h] BYREF
  __int16 v137; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v138; // [rsp+1A2h] [rbp+62h]
  __int64 v139; // [rsp+1AAh] [rbp+6Ah]
  __int16 v140; // [rsp+1B2h] [rbp+72h]
  unsigned __int16 v141; // [rsp+1B4h] [rbp+74h]
  __int16 v142; // [rsp+1B6h] [rbp+76h]
  __int16 v143; // [rsp+1B8h] [rbp+78h]
  __int16 v144; // [rsp+1BAh] [rbp+7Ah]
  int v145; // [rsp+1BCh] [rbp+7Ch]
  __int64 v146; // [rsp+1C0h] [rbp+80h]
  __int64 v147; // [rsp+1C8h] [rbp+88h]
  __int64 v148; // [rsp+1D0h] [rbp+90h]
  __int64 v149; // [rsp+1D8h] [rbp+98h]
  __int64 v150; // [rsp+1E0h] [rbp+A0h]
  __int128 v151; // [rsp+1F0h] [rbp+B0h] BYREF
  __int128 v152; // [rsp+200h] [rbp+C0h]
  struct _KLOCK_QUEUE_HANDLE v153; // [rsp+210h] [rbp+D0h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+228h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v155; // [rsp+240h] [rbp+100h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+258h] [rbp+118h] BYREF
  struct _KDPC_WATCHDOG_INFORMATION v157; // [rsp+270h] [rbp+130h] BYREF
  __int128 v158; // [rsp+288h] [rbp+148h] BYREF
  __int128 v159; // [rsp+298h] [rbp+158h]
  int v160; // [rsp+2A8h] [rbp+168h]

  v6 = a2;
  v114 = a5;
  v108 = a3;
  v8 = 0;
  v9 = a5[1];
  v10 = *a5;
  v11 = *(_QWORD *)(a2 + 48);
  v12 = *(_QWORD *)a2;
  v111 = *(_QWORD *)(a2 + 8);
  v110 = 23;
  v107 = a1;
  v101 = 0;
  v104 = v9;
  v100 = v10;
  if ( !a4 )
    goto LABEL_8;
  if ( (a1 & 0xFFFFFFFB) != 0 )
  {
    if ( a1 != 41 )
      goto LABEL_8;
    v13 = 23;
  }
  else
  {
    v13 = 2;
  }
  if ( a3 == 6 )
  {
    v119 = 0LL;
    v118 = 0LL;
    v14 = *(_DWORD *)(a4 + 648);
    v15 = 0LL;
    v138 = 0LL;
    v16 = 0LL;
    v139 = 0LL;
    v140 = 0;
    v144 = 0;
    v150 = 0LL;
    v117 = 0LL;
    memset(&v136, 0, sizeof(v136));
    v151 = 0LL;
    v152 = 0LL;
    if ( (v14 & 0x80u) == 0 || *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
      goto LABEL_7;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &v136);
    while ( *(_DWORD *)(a4 + 640) )
      ;
    if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
    {
      KeReleaseInStackQueuedSpinLock(&v136);
LABEL_7:
      v6 = a2;
      goto LABEL_8;
    }
    QimCaptureSecurityInfoFromAleEndpoint(a4, &v119, &v118, &v117);
    QimInitializePolicyMatchingRequest(&v137, v12, v117);
    v142 = v100;
    v143 = v104;
    v148 = v118;
    v137 = 127;
    v149 = v119;
    v141 = v13;
    v146 = v12;
    v147 = v111;
    v145 = 6;
    EQoSPolicyFindExactMatch(&v137, &v151);
    v69 = *(_QWORD *)(a4 + 656);
    if ( v69 )
    {
      v15 = *(_QWORD *)(v69 + 8);
      v16 = *(_QWORD *)(v69 + 16);
    }
    v70 = *((_QWORD *)&v151 + 1);
    if ( !*((_QWORD *)&v151 + 1) )
    {
      if ( v69 )
        QimClearEQoSProfileFromQimContext(a4 + 632);
      goto LABEL_170;
    }
    v71 = v152;
    if ( (unsigned __int8)QimAttachEQoSProfileToQimContext(a4 + 632, *((_QWORD *)&v151 + 1), v152) )
    {
LABEL_170:
      *(_DWORD *)(a4 + 652) = DWORD2(v152);
      KeReleaseInStackQueuedSpinLock(&v136);
      if ( !v15 )
        goto LABEL_123;
      EQoSDereferenceQoSProfile(v15);
      if ( !v16 )
        goto LABEL_123;
      v58 = v16;
      goto LABEL_173;
    }
    *(_DWORD *)(a4 + 652) = DWORD2(v152);
    KeReleaseInStackQueuedSpinLock(&v136);
    EQoSDereferenceQoSProfile(v70);
    v58 = v71;
LABEL_173:
    EQoSDereferenceQoSFlow(v58);
    goto LABEL_123;
  }
  if ( a3 != 17 )
    goto LABEL_123;
  v57 = a4 + 632;
  if ( (*(_DWORD *)(a4 + 648) & 0x80u) == 0 )
    goto LABEL_123;
  if ( *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
  {
    QimUpdateUDPEndpointOnPolicyChange(a4, v13, v12, 2);
    v57 = a4 + 632;
  }
  if ( !*(_QWORD *)(v57 + 24) && (*(_DWORD *)(v57 + 16) & 0x10) != 0 )
  {
    v58 = *(_QWORD *)(v11 + 168);
    *(_QWORD *)(v11 + 168) = 0LL;
    if ( !v58 )
    {
LABEL_123:
      v6 = a2;
      goto LABEL_8;
    }
    goto LABEL_173;
  }
  RtlAcquireReadLock((PKSPIN_LOCK)v57);
  v72 = *(__int64 **)(a4 + 656);
  if ( !v72 && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
  {
    v73 = 0LL;
    goto LABEL_198;
  }
  v74 = *(_DWORD *)(a4 + 648);
  if ( (v74 & 0x10) != 0 )
  {
    v73 = *v72;
    goto LABEL_182;
  }
  if ( (v74 & 8) != 0 )
  {
    v73 = v72[2];
LABEL_182:
    if ( (int)EQoSReferenceQoSFlow(v73) < 0 )
      v73 = 0LL;
    goto LABEL_198;
  }
  if ( (v74 & 0x20) != 0 )
  {
    if ( v72 )
    {
      v75 = *v72;
      v106 = v75;
      if ( v75 )
      {
        v76 = EQoSReferenceQoSFlow(v75);
        v77 = v106;
        if ( v76 < 0 )
          v77 = 0LL;
        v106 = v77;
      }
    }
    else
    {
      v106 = 0LL;
    }
    _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
    v73 = QimUDPFindExactMatch(a4, v13, v12, v111);
    if ( v106 )
    {
      if ( v73 )
        EQoSDereferenceQoSFlow(v106);
      else
        v73 = v106;
    }
    KeLowerIrql(0);
    goto LABEL_199;
  }
  v73 = 0LL;
LABEL_198:
  _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
  KeLowerIrql(0);
LABEL_199:
  v78 = *(_QWORD *)(v11 + 168);
  *(_QWORD *)(v11 + 168) = v73;
  if ( !v78 )
    goto LABEL_7;
  EQoSDereferenceQoSFlow(v78);
  v6 = a2;
LABEL_8:
  if ( KeGetCurrentIrql() != 2 )
    goto LABEL_13;
  v17 = *(int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
  v18 = *v17;
  if ( *v17 == 1 )
  {
    memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
    KeQueryDpcWatchdogInformation(&WatchdogInformation);
    DpcTimeCount = WatchdogInformation.DpcTimeCount;
    v20 = v17 + 20;
  }
  else if ( v18 )
  {
    if ( v18 == 2 )
    {
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
      v20 = v17 + 16;
    }
    else
    {
      if ( v18 != 3 )
        goto LABEL_12;
      ++v17[26];
      v20 = v17 + 2;
      DpcTimeCount = MEMORY[0xFFFFF78000000008];
    }
  }
  else
  {
    *v17 = 3;
    v20 = v17 + 2;
    *(_OWORD *)(v17 + 14) = 0LL;
    *(_OWORD *)(v17 + 18) = 0LL;
    *(_OWORD *)(v17 + 22) = 0LL;
    *(_OWORD *)(v17 + 2) = 0LL;
    *(_OWORD *)(v17 + 6) = 0LL;
    *(_OWORD *)(v17 + 10) = 0LL;
    v17[26] = 1;
    DpcTimeCount = MEMORY[0xFFFFF78000000008];
  }
  *((_QWORD *)v20 + 2) = DpcTimeCount;
LABEL_12:
  v101 = 1;
LABEL_13:
  v21 = v107;
  if ( !*(_BYTE *)(v6 + 84) )
    goto LABEL_125;
  v113 = 0;
  v22 = 0LL;
  v23 = 2;
  if ( v107 )
    LOWORD(v23) = 23;
  v112 = v23;
  if ( !a4 )
  {
    v27 = v114;
    goto LABEL_65;
  }
  v24 = *(_DWORD *)(a4 + 48);
  if ( v107 )
  {
    if ( (v24 & 0x100000) != 0 )
      v25 = 50LL;
    else
      v25 = 46LL;
  }
  else if ( (v24 & 0x100000) != 0 )
  {
    v25 = 48LL;
  }
  else
  {
    v25 = 44LL;
  }
  v27 = v114;
  if ( !(unsigned __int8)KfdIsLayerEmpty(v25) )
  {
    v28 = 0;
    v82 = (*(_DWORD *)(a4 + 48) & 0x40000800) == 0;
    v109 = *v114;
    v116 = 0;
    if ( !v82 )
      goto LABEL_247;
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 32) + 48LL) + 20LL) == 131
      && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, (unsigned __int16)v23, 6LL, v6) == 259 )
    {
      v8 = 3;
      goto LABEL_82;
    }
    if ( (*(_DWORD *)(a4 + 48) & 0x1000) == 0 )
      InitializeEndpointContextFromParentContext((char *)a4);
    v29 = *(_QWORD *)(v6 + 32);
    if ( *(_DWORD *)(*(_QWORD *)(v29 + 48) + 20LL) == 131 )
      ProfileIdFromInterface = WfpGetProfileIdFromInterface(v29, v26, *(_QWORD *)v6, *(_QWORD *)(v6 + 24), 0LL);
    else
      ProfileIdFromInterface = *(_DWORD *)(v29 + 56);
    v31 = *(unsigned __int16 *)(a4 + 416);
    v102 = ProfileIdFromInterface;
    v32 = 0;
    v113 = ProfileIdFromInterface;
    v105 = 0;
    KfdGetLayerCacheEpoch(v31, &v105);
    v33 = *(_DWORD *)(a4 + 408) != v105;
    v82 = (*(_DWORD *)(a4 + 52) & 0x80000) == 0;
    v34 = *(_QWORD *)(*(_QWORD *)(v6 + 32) + 16LL);
    v106 = v34;
    if ( !v82 )
    {
      v32 = 512;
      _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFF7FFFF);
    }
    v23 = v32 | 1;
    LockHandle.LockQueue = 0LL;
    if ( !v33 )
      v23 = v32;
    v35 = 0;
    *(_QWORD *)&LockHandle.OldIrql = 0LL;
    if ( (*(_BYTE *)(a4 + 328) & 1) != 0 )
    {
      if ( gCachePerInterfaceProfileCrossing )
      {
        v36 = 0LL;
        v111 = 0LL;
        if ( gAleDebugEnabled )
        {
          v36 = WfpPoolAllocNonPaged(28LL, 1281715265LL, &v111);
          if ( !v36 )
            WfpStringCchCopyA("AleEdgeIFsIsProfileCrossing", 28LL, v111);
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
        while ( *(_DWORD *)(a4 + 8) )
          ;
        v82 = gAleDebugEnabled == 1;
        *(_QWORD *)(a4 + 16) = KeGetCurrentThread();
        if ( v82 && !v36 )
          *(_QWORD *)(a4 + 24) = v111;
        v37 = a4 + 312;
        if ( a4 != -312 )
        {
          while ( 1 )
          {
            v38 = *(_QWORD *)(v37 - 8);
            if ( v38 == v106 )
              break;
            v37 = *(_QWORD *)v37;
            if ( !v37 )
              goto LABEL_40;
          }
          v39 = *(unsigned int *)(v37 + 12);
          if ( (_DWORD)v39 != v102 )
          {
            v35 = 1;
            *(_WORD *)(v37 + 8) = 0;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v39, a4, v38, v39, v102);
            }
          }
        }
LABEL_40:
        v82 = gAleDebugEnabled == 1;
        v40 = 0LL;
        *(_QWORD *)(a4 + 16) = 0LL;
        v115 = 0LL;
        if ( v82 )
        {
          v40 = *(_QWORD *)(a4 + 24);
          v115 = v40;
          *(_QWORD *)(a4 + 24) = 0LL;
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        if ( gAleDebugEnabled == 1 && v40 )
          WfpPoolFree(&v115);
      }
      else
      {
        v79 = *(unsigned int *)(a4 + 332);
        v41 = v102;
        if ( v102 == (_DWORD)v79
          || (v35 = 1, WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control)
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
        {
LABEL_45:
          if ( (*(_DWORD *)(a4 + 52) & 0x8000) != 0 )
          {
            if ( v41 )
            {
              updated = AleEdgeIFsUpdateOriginalProfileId(a4, v41);
              v34 = v106;
              if ( updated )
                _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFF7FFF);
            }
          }
          if ( v35 )
            v23 |= 8u;
          if ( (*(_DWORD *)(a4 + 48) & 0x100000) == 0 && (*(_DWORD *)(a4 + 52) & 0x800) != 0 )
          {
            v23 |= 0x80u;
            _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFFF7FF);
          }
          if ( gCachePerInterfaceProfileCrossing && v35 )
          {
LABEL_57:
            if ( (*(_DWORD *)(a4 + 52) & 0x800000) != 0 )
            {
              v23 |= 0x4000u;
              _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFF7FFFFF);
            }
            if ( v23 )
            {
              v67 = v105;
              v43 = 0;
            }
            else
            {
              v43 = 1;
              if ( v28 == 1 )
              {
                LOWORD(v23) = v112;
                goto LABEL_62;
              }
              v23 = v116;
              v67 = v116;
            }
            v99 = v23;
            LOWORD(v23) = v112;
            v68 = AleInspectTcpDatagram((PKSPIN_LOCK)a4, 0LL, v6, a6, v67, v99, v28, v102, v43);
            if ( v68 != 1 )
            {
              if ( !v68 )
                goto LABEL_245;
              v85 = v68 - 2;
              if ( !v85 )
              {
                v8 = 3;
                goto LABEL_63;
              }
              if ( v85 == 1 )
                v8 = 2;
              else
LABEL_245:
                v8 = 1;
LABEL_63:
              if ( v8 )
                goto LABEL_82;
              v21 = v107;
              v22 = &v113;
              goto LABEL_65;
            }
LABEL_62:
            v8 = 0;
            goto LABEL_63;
          }
          v42 = 0;
          v82 = (*(_BYTE *)(a4 + 328) & 1) == 0;
          memset(&v153, 0, sizeof(v153));
          if ( v82 )
          {
LABEL_155:
            v23 |= 4u;
            goto LABEL_57;
          }
          if ( *(_DWORD *)(a4 + 336) == v105 && *(_QWORD *)(a4 + 304) == v34 )
          {
            if ( *(_BYTE *)(a4 + 321) )
            {
              v28 = *(_BYTE *)(a4 + 321);
              if ( *(_DWORD *)(a4 + 336) == v105 )
                goto LABEL_57;
            }
          }
          AleAcquireEndpointLockEx((PKSPIN_LOCK)a4, &v153);
          if ( *(_DWORD *)(a4 + 336) == v105 )
          {
            if ( *(_QWORD *)(a4 + 304) == v106 )
            {
              v81 = *(_BYTE *)(a4 + 321);
              v82 = v81 == 0;
              if ( v81 )
                v28 = *(_BYTE *)(a4 + 321);
            }
            else
            {
              v83 = *(_QWORD **)(a4 + 312);
              if ( !v83 )
                goto LABEL_154;
              while ( *(v83 - 1) != v106 )
              {
                v83 = (_QWORD *)*v83;
                if ( !v83 )
                {
                  AleReleaseEndpointLock(a4, &v153);
                  goto LABEL_155;
                }
              }
              v84 = *(_BYTE *)(a4 + 321);
              v82 = v84 == 0;
              if ( v84 )
                v28 = *(_BYTE *)(a4 + 321);
            }
            v42 = !v82;
          }
LABEL_154:
          AleReleaseEndpointLock(a4, &v153);
          if ( v42 )
            goto LABEL_57;
          goto LABEL_155;
        }
        WPP_SF_qIDDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, v79, a4, 0LL, v79, v102);
      }
      v34 = v106;
    }
    v41 = v102;
    goto LABEL_45;
  }
LABEL_65:
  if ( v21 )
    v44 = 71LL;
  else
    v44 = 70LL;
  if ( (unsigned __int8)KfdIsLayerEmpty(v44) )
    goto LABEL_68;
  v8 = 0;
  v86 = WfpTlShimInspectStreamPacket(
          a4,
          (unsigned __int16)v23,
          (unsigned __int16)*v27,
          (unsigned __int16)v27[1],
          0,
          v6,
          a6);
  if ( !v86 )
  {
LABEL_247:
    v8 = 1;
    goto LABEL_82;
  }
  v87 = v86 - 1;
  if ( v87 )
  {
    v88 = v87 - 1;
    if ( v88 )
    {
      if ( v88 == 1 )
        v8 = 2;
      else
        v8 = 1;
      goto LABEL_82;
    }
LABEL_293:
    v8 = 3;
    goto LABEL_82;
  }
LABEL_68:
  if ( v21 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
      goto LABEL_273;
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_273;
  }
  if ( *(_BYTE *)(v6 + 44) )
  {
    if ( v21 )
    {
      if ( !(unsigned int)KfdIsLayerEmpty(67LL) )
        goto LABEL_273;
    }
    else if ( !(unsigned int)KfdIsLayerEmpty(66LL) )
    {
      goto LABEL_273;
    }
  }
  if ( gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
LABEL_273:
    if ( a4 )
    {
      v8 = WfpTlShimInspectSendTcpDatagram(a4, v6, a6, (__int64)v22);
      v46 = 0LL;
      goto LABEL_74;
    }
LABEL_125:
    v59 = *(_QWORD *)v6;
    v60 = *(_QWORD *)(v6 + 8);
    v61 = *(_QWORD **)(a2 + 32);
    v62 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(v61[6] + 20LL) == 131 )
    {
      v97 = 2LL;
      if ( v21 )
        LOWORD(v97) = 23;
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v97, v108, a2) == 259 )
        goto LABEL_293;
    }
    v63 = v108;
    if ( v108 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
    {
      if ( v21 && v21 != 4 )
      {
        if ( v21 == 41 )
        {
          v98 = 23;
          if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty() )
          {
            v63 = v108;
            goto LABEL_130;
          }
LABEL_303:
          v64 = ProcessAleForTcpFastPath(
                  a4,
                  v107,
                  v98,
                  v59,
                  v60,
                  *v114,
                  v114[1],
                  1,
                  1,
                  0,
                  a6,
                  (__int64)v61,
                  v62,
                  *(_QWORD *)(a2 + 24),
                  *(_QWORD *)(a2 + 48),
                  0LL,
                  0,
                  *(_BYTE *)(a2 + 44),
                  0LL);
LABEL_131:
          switch ( v64 )
          {
            case 1:
              v8 = 0;
              break;
            case 0:
              goto LABEL_151;
            case 2:
              v8 = 3;
              break;
            case 3:
              v8 = 2;
              break;
            default:
LABEL_151:
              v8 = 1;
              *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
              goto LABEL_82;
          }
          *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
          goto LABEL_82;
        }
LABEL_305:
        LOWORD(v110) = 0;
        goto LABEL_130;
      }
      v98 = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
        goto LABEL_303;
      v21 = v107;
      v63 = v108;
    }
    if ( v21 )
    {
      if ( v21 == 41 )
        goto LABEL_130;
      if ( v21 != 4 )
        goto LABEL_305;
    }
    LOWORD(v110) = 2;
LABEL_130:
    v64 = WfpProcessOutTransportStackIndication(
            v63,
            v110,
            *v114,
            v114[1],
            a2,
            v59,
            v60,
            *(_BYTE *)(a2 + 16),
            v61,
            v62,
            *(_BYTE *)(a2 + 44),
            *(_QWORD *)(a2 + 24),
            *(NET_BUFFER_LIST **)(a2 + 48),
            v114,
            a6,
            a4,
            *(_QWORD *)(a2 + 56),
            *(_DWORD *)(a2 + 64),
            *(_QWORD *)(a2 + 72),
            *(_DWORD *)(a2 + 80),
            *(_QWORD *)(a2 + 88),
            *(_DWORD *)(a2 + 96),
            0);
    goto LABEL_131;
  }
  v46 = 0LL;
  if ( *(_BYTE *)(v6 + 44) )
  {
    v65 = *(_QWORD *)(v6 + 48);
    v66 = 0;
    if ( !a4 || (*(_DWORD *)(a4 + 48) & 0x200000) != 0 )
    {
      v6 = a2;
    }
    else
    {
      v45 = &TlShimNblEventNotifyFn;
      if ( (*(_DWORD *)(a4 + 52) & 0x2000) == 0 )
        goto LABEL_260;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a4 + 448) + 496LL));
      v89 = 16;
      if ( v21 )
        v89 = 18;
      v90 = FwppNetBufferListAssociateContext(1LL, v65, v89);
      v46 = 0LL;
      if ( !v90 || (v66 = v90) == 0 )
      {
LABEL_260:
        if ( (*(_DWORD *)(a4 + 48) & 0x2000000) != 0
          && ((*(_DWORD *)(a4 + 52) & 0x2000) == 0 || *(_DWORD *)(a4 + 40) == 17) )
        {
          if ( !*(_QWORD *)(a4 + 536) )
            WfpAleQueryOrInsertEndpointHandle(a4);
          v91 = 16;
          if ( v21 )
            v91 = 18;
          v92 = FwppNetBufferListAssociateContext(1LL, v65, v91);
          if ( v92 )
            v66 = v92;
          v46 = 0LL;
        }
      }
      if ( (*(_DWORD *)(a4 + 56) & 2) != 0 )
      {
        WfpAleQueryOrInsertEndpointHandle(a4);
        v93 = 16;
        if ( v21 )
          v93 = 18;
        v94 = FwppNetBufferListAssociateContext(1LL, v65, v93);
        if ( v94 )
          v66 = v94;
        v46 = 0LL;
      }
      v6 = a2;
      if ( v66 )
      {
        v8 = 1;
        *(_DWORD *)(*(_QWORD *)(a2 + 48) + 136LL) &= ~0x800000u;
LABEL_81:
        v49 = *(_DWORD *)(a4 + 52);
        if ( (v49 & 0x200000) != 0 && (v49 & 0x400000) == 0 )
        {
          v96 = FamilyToLayerIdOutboundTransport((unsigned __int16)v23, v45, v46);
          WfpTagAppIdToNblForRio(v96, a4, *(_QWORD *)(v6 + 48));
          _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x400000u);
          _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFDFFFFF);
        }
        goto LABEL_82;
      }
    }
  }
LABEL_74:
  *(_DWORD *)(*(_QWORD *)(v6 + 48) + 136LL) &= ~0x800000u;
  if ( !v8 )
  {
    v47 = *(_QWORD *)(v6 + 32);
    if ( *(_DWORD *)(*(_QWORD *)(v47 + 48) + 20LL) == 131 && a4 )
      WfpAleCheckAndMarkTcpFlowEdgeTraversed(v47, a4);
    v48 = v46;
    v160 = 0;
    v8 = 1;
    v121 = 0;
    v122 = 0;
    v158 = 0LL;
    if ( a4 )
      v48 = a4;
    v159 = 0LL;
    if ( (unsigned int)KfdIsLayerEmpty(79LL) )
    {
      v8 = 0;
    }
    else
    {
      v121 = 0;
      v122 = 0;
      v125 = 0LL;
      v130 = 0;
      v132 = 0LL;
      v133 = 0LL;
      v134 = 0LL;
      v135 = 0;
      v123 = *(_QWORD *)(v6 + 48);
      v120 = 79;
      v128 = *v27;
      v129 = v27[1];
      v124 = v48;
      v126 = v6;
      v131 = v108;
      if ( v21 )
        v127 = 23;
      else
        v127 = 2;
      if ( v48 )
      {
        if ( (*(_DWORD *)(v48 + 40) == 6 && (*(_DWORD *)(v48 + 48) & 0x10) == 0 || (v48 = *(_QWORD *)(v48 + 496)) != 0)
          && *(_DWORD *)(v48 + 680) == 1 )
        {
          HIDWORD(v133) = 2;
        }
      }
      v56 = KfdClassify2(&v120, &v158);
      if ( !v56 )
      {
        if ( (_DWORD)v158 == 4097 )
          v8 = (2 * (BYTE12(v159) & 1)) | 1;
        else
          v8 = 0;
      }
      v45 = 0LL;
      memset(&v155, 0, sizeof(v155));
      if ( v56 < 0 || (_DWORD)v158 == 4097 )
      {
        WfpAcquireSpinLock(&gWfpAudit, &v155);
        memset(&dword_1C0216348, 0, 0x340uLL);
        dword_1C0216348 = 1;
        qword_1C0216460 = v159 & 0xFFFFFFFFFFFFLL;
        qword_1C0216450 = v120;
        word_1C02164A0 = 16;
        dword_1C0216468 = 5152;
        byte_1C0216608 = 1;
        if ( v120 == 78 )
        {
          MarshalInTransportLayerAuditV2(&v120, &dword_1C0216348);
        }
        else if ( v120 == 79 )
        {
          MarshalOutTransportLayerAuditV2(&v120, &dword_1C0216348);
        }
        KfdAuditEvent(&dword_1C0216348);
        KfdDiagnoseEvent(&dword_1C0216348);
        if ( gWfpPerProContext )
        {
          v95 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
          if ( *v95 == 4 )
            *v95 = 0;
        }
        KeReleaseInStackQueuedSpinLock(&v155);
      }
    }
  }
  if ( a4 )
    goto LABEL_81;
LABEL_82:
  if ( v101 )
  {
    v50 = *(int **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    v51 = *v50;
    if ( *v50 == 1 )
    {
      memset(&v157, 0, sizeof(v157));
      KeQueryDpcWatchdogInformation(&v157);
      v52 = v157.DpcTimeCount;
      v53 = v50 + 26;
      v54 = v50 + 24;
    }
    else if ( v51 == 2 )
    {
      v53 = v50 + 22;
      v54 = v50 + 20;
      v52 = MEMORY[0xFFFFF78000000008];
    }
    else
    {
      if ( v51 != 3 )
        return v8;
      --v50[26];
      v52 = MEMORY[0xFFFFF78000000008];
      if ( !v50[26] )
        *v50 = 0;
      v53 = v50 + 8;
      v54 = v50 + 6;
    }
    *v53 += v52 - *v54;
  }
  return v8;
}
