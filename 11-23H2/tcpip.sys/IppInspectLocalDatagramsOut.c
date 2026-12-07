/*
 * XREFs of IppInspectLocalDatagramsOut
 * Callers:
 *     IppSendDatagramsCommon
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsUpdateOriginalProfileId
 *     AleInspectTcpDatagram
 *     AleReleaseEndpointLock
 *     EQoSDereferenceQoSFlow
 *     EQoSDereferenceQoSProfile
 *     EQoSPolicyFindExactMatch
 *     EQoSReferenceQoSFlow
 *     IN6_IS_ADDR_ISATAP
 *     InitializeEndpointContextFromParentContext
 *     IppDereferenceInterface
 *     IppInspectQueryRealNextHopInterfaceInternal
 *     IppResolveNeighbor
 *     IpSecTlPacketsOutProcessing
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     QimAttachEQoSProfileToQimContext
 *     QimCaptureSecurityInfoFromAleEndpoint
 *     QimClearEQoSProfileFromQimContext
 *     QimInitializePolicyMatchingRequest
 *     QimUDPFindExactMatch
 *     QimUpdateUDPEndpointOnPolicyChange
 *     TlShimDiscoverPhysicalNexthopInterface
 *     TlShimOptionalReauthorizeConnection
 *     WfpAcquireSpinLock
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed
 *     WfpGetEpochContext
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpProcessOutTransportStackIndication
 *     WfpQueryForSingleProfile
 *     WfpQueryRealNextHopInterface
 *     WfpReportInetAction
 *     WfpStringCchCopyA
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectFastLoopbackSendDatagram
 *     WfpTlShimInspectSendTcpDatagram
 *     WfpTlShimInspectStreamPacket
 *     WPP_SF_qIDDd
 */

__int64 __fastcall IppInspectLocalDatagramsOut(int a1, __int64 a2, int a3, __int64 a4, __int16 *a5, int a6)
{
  __int64 v7; // r13
  int v8; // r12d
  unsigned int v10; // esi
  __int16 *v11; // r15
  _BYTE *v12; // rcx
  __int64 v13; // rdx
  __int16 v14; // r12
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
  int v29; // r15d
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
  int v44; // r9d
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
  ULONG LowPart; // eax
  _DWORD *v62; // rcx
  _DWORD *v63; // rbx
  int v65; // ecx
  _BYTE *v66; // rdi
  unsigned int *v67; // r15
  __int64 v68; // rsi
  int v69; // r12d
  int v70; // r10d
  int v71; // edi
  __int64 v72; // r15
  __int64 v73; // rdx
  __int64 *v74; // rcx
  int v75; // eax
  int v76; // eax
  __int64 v77; // rcx
  int v78; // r12d
  bool v79; // sf
  __int64 v80; // rcx
  int v81; // eax
  __int64 v82; // rsi
  _BYTE *v83; // rdx
  int v84; // r8d
  int v85; // r10d
  const IN6_ADDR *v86; // rcx
  int v87; // eax
  __int64 v88; // rcx
  __int16 v89; // dx
  __int64 v90; // rdx
  __int64 v91; // rax
  __int64 v92; // r12
  __int64 v93; // rdx
  __int64 v94; // rdx
  void *v95; // r15
  __int64 v96; // rdx
  int v97; // ecx
  int v98; // eax
  __int64 v99; // r8
  KIRQL CurrentIrql; // al
  __int64 v101; // r8
  char v102; // cl
  bool v103; // zf
  _QWORD *v104; // rax
  char v105; // dl
  int v106; // ecx
  int v107; // ecx
  int v108; // ecx
  int v109; // ecx
  _DWORD **v110; // rax
  __int64 v111; // r13
  __int16 v112; // ax
  unsigned int v113; // r12d
  int v114; // eax
  int v115; // edi
  int v116; // [rsp+28h] [rbp-120h]
  __int64 v117; // [rsp+30h] [rbp-118h]
  __int64 v118; // [rsp+38h] [rbp-110h]
  int v119; // [rsp+48h] [rbp-100h]
  unsigned __int16 v120[2]; // [rsp+C8h] [rbp-80h] BYREF
  int v121; // [rsp+CCh] [rbp-7Ch]
  __int16 v122; // [rsp+D0h] [rbp-78h]
  char v123; // [rsp+D2h] [rbp-76h]
  int v124; // [rsp+D4h] [rbp-74h]
  __int16 v125; // [rsp+D8h] [rbp-70h]
  unsigned __int16 *v126; // [rsp+E0h] [rbp-68h] BYREF
  int v127; // [rsp+E8h] [rbp-60h]
  int v128; // [rsp+ECh] [rbp-5Ch] BYREF
  int v129; // [rsp+F0h] [rbp-58h]
  HANDLE NmrBindingHandle; // [rsp+F8h] [rbp-50h]
  int v131; // [rsp+100h] [rbp-48h]
  _BYTE *v132; // [rsp+108h] [rbp-40h] BYREF
  __int64 v133; // [rsp+110h] [rbp-38h] BYREF
  __int64 v134; // [rsp+118h] [rbp-30h] BYREF
  PVOID Context; // [rsp+120h] [rbp-28h] BYREF
  int v136; // [rsp+128h] [rbp-20h]
  __int64 v137; // [rsp+130h] [rbp-18h] BYREF
  __int64 v138; // [rsp+138h] [rbp-10h] BYREF
  __int64 v139; // [rsp+140h] [rbp-8h] BYREF
  void *v140; // [rsp+148h] [rbp+0h] BYREF
  __int64 v141; // [rsp+150h] [rbp+8h] BYREF
  unsigned __int16 v142; // [rsp+158h] [rbp+10h] BYREF
  int v143; // [rsp+15Ah] [rbp+12h]
  __int16 v144; // [rsp+15Eh] [rbp+16h]
  __int64 v145; // [rsp+160h] [rbp+18h]
  __int64 v146; // [rsp+168h] [rbp+20h]
  __int64 v147; // [rsp+170h] [rbp+28h]
  __int64 v148; // [rsp+178h] [rbp+30h]
  __int16 v149; // [rsp+180h] [rbp+38h]
  __int16 v150; // [rsp+182h] [rbp+3Ah]
  __int16 v151; // [rsp+184h] [rbp+3Ch]
  __int16 v152; // [rsp+186h] [rbp+3Eh]
  int v153; // [rsp+188h] [rbp+40h]
  __int64 v154; // [rsp+18Ch] [rbp+44h]
  __int64 v155; // [rsp+194h] [rbp+4Ch]
  __int64 v156; // [rsp+19Ch] [rbp+54h]
  int v157; // [rsp+1A4h] [rbp+5Ch]
  _KLOCK_QUEUE_HANDLE v158; // [rsp+1A8h] [rbp+60h] BYREF
  __int128 v159; // [rsp+1C0h] [rbp+78h] BYREF
  __int128 v160; // [rsp+1D0h] [rbp+88h]
  __int16 v161; // [rsp+1E8h] [rbp+A0h] BYREF
  __int64 v162; // [rsp+1EAh] [rbp+A2h]
  __int64 v163; // [rsp+1F2h] [rbp+AAh]
  __int16 v164; // [rsp+1FAh] [rbp+B2h]
  __int16 v165; // [rsp+1FCh] [rbp+B4h]
  __int16 v166; // [rsp+1FEh] [rbp+B6h]
  __int16 v167; // [rsp+200h] [rbp+B8h]
  __int16 v168; // [rsp+202h] [rbp+BAh]
  int v169; // [rsp+204h] [rbp+BCh]
  __int64 v170; // [rsp+208h] [rbp+C0h]
  __int64 v171; // [rsp+210h] [rbp+C8h]
  __int64 v172; // [rsp+218h] [rbp+D0h]
  __int64 v173; // [rsp+220h] [rbp+D8h]
  __int64 v174; // [rsp+228h] [rbp+E0h]
  _KLOCK_QUEUE_HANDLE v175; // [rsp+238h] [rbp+F0h] BYREF
  _KLOCK_QUEUE_HANDLE v176; // [rsp+250h] [rbp+108h] BYREF
  _KLOCK_QUEUE_HANDLE v177; // [rsp+268h] [rbp+120h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+138h] BYREF
  _KLOCK_QUEUE_HANDLE v179; // [rsp+298h] [rbp+150h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+2B0h] [rbp+168h] BYREF
  _KDPC_WATCHDOG_INFORMATION v181; // [rsp+2C8h] [rbp+180h] BYREF
  __int128 v182; // [rsp+2E0h] [rbp+198h] BYREF
  __int128 v183; // [rsp+2F0h] [rbp+1A8h]
  int v184; // [rsp+300h] [rbp+1B8h]

  v7 = *(_QWORD *)(a2 + 48);
  v8 = a1;
  v10 = 0;
  v11 = a5;
  v121 = a1;
  v12 = *(_BYTE **)a2;
  v129 = a3;
  v13 = (unsigned __int16)*a5;
  v120[0] = a5[1];
  v134 = *(_QWORD *)(a2 + 8);
  v131 = 23;
  v126 = (unsigned __int16 *)a5;
  v123 = 0;
  v122 = v13;
  v132 = v12;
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
        v138 = 0LL;
        v141 = 0LL;
        v15 = *(_DWORD *)(a4 + 648);
        v16 = 0LL;
        v162 = 0LL;
        v17 = 0LL;
        v163 = 0LL;
        v164 = 0;
        v168 = 0;
        v174 = 0LL;
        v139 = 0LL;
        memset(&v158, 0, sizeof(v158));
        v159 = 0LL;
        v160 = 0LL;
        if ( (v15 & 0x80u) == 0 || *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          goto LABEL_7;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &v158);
        while ( *(_DWORD *)(a4 + 640) )
        {
          ;
        }
        if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&v158);
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v138, &v141, &v139);
        QimInitializePolicyMatchingRequest((__int64)&v161, (__int64)v132, v139);
        v166 = v122;
        v167 = v120[0];
        v172 = v141;
        v161 = 127;
        v170 = v90;
        v173 = v138;
        v165 = v14;
        v171 = v134;
        v169 = 6;
        EQoSPolicyFindExactMatch((__int64)&v161, (__int64)&v159);
        v91 = *(_QWORD *)(a4 + 656);
        if ( v91 )
        {
          v16 = *(_QWORD *)(v91 + 8);
          v17 = *(_QWORD *)(v91 + 16);
        }
        v92 = *((_QWORD *)&v159 + 1);
        if ( !*((_QWORD *)&v159 + 1) )
        {
          if ( v91 )
          {
            QimClearEQoSProfileFromQimContext(a4 + 632);
          }
          goto LABEL_201;
        }
        if ( QimAttachEQoSProfileToQimContext(a4 + 632, *((__int64 *)&v159 + 1), v160) )
        {
LABEL_201:
          *(_DWORD *)(a4 + 652) = DWORD2(v160);
          KeReleaseInStackQueuedSpinLock(&v158);
          if ( !v16 )
          {
            goto LABEL_7;
          }
          EQoSDereferenceQoSProfile(v16, v93);
          if ( !v17 )
          {
            goto LABEL_7;
          }
          v80 = v17;
          goto LABEL_204;
        }
        *(_DWORD *)(a4 + 652) = DWORD2(v160);
        KeReleaseInStackQueuedSpinLock(&v158);
        EQoSDereferenceQoSProfile(v92, v94);
        v80 = v160;
LABEL_204:
        EQoSDereferenceQoSFlow(v80, v13);
        goto LABEL_7;
      }
      if ( a3 != 17 )
      {
        goto LABEL_8;
      }
      v72 = 0LL;
      if ( (*(_DWORD *)(a4 + 648) & 0x80u) == 0 )
      {
LABEL_7:
        v11 = (__int16 *)v126;
LABEL_8:
        v8 = v121;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
      {
        QimUpdateUDPEndpointOnPolicyChange(a4, v14, (__int64)v12, 0LL, v116, v13);
      }
      if ( !*(_QWORD *)(a4 + 656) && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        v80 = *(_QWORD *)(v7 + 168);
        *(_QWORD *)(v7 + 168) = 0LL;
        if ( v80 )
        {
          goto LABEL_204;
        }
        goto LABEL_7;
      }
      LOBYTE(v125) = KfRaiseIrql(2u);
      memset(&v176, 0, sizeof(v176));
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 640));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a4 + 632)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 632), &v176);
        _InterlockedIncrement((volatile signed __int32 *)(a4 + 640));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v176);
      }
      v74 = *(__int64 **)(a4 + 656);
      if ( !v74 && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        goto LABEL_125;
      }
      v75 = *(_DWORD *)(a4 + 648);
      if ( (v75 & 0x10) == 0 )
      {
        if ( (v75 & 8) != 0 )
        {
          v72 = v74[2];
          v134 = 0LL;
          if ( v72 )
          {
            while ( 1 )
            {
              v76 = dword_1C021EE80;
              if ( (dword_1C021EE80 & 1) != 0 )
              {
                break;
              }
              if ( v76 == _InterlockedCompareExchange(&dword_1C021EE80, dword_1C021EE80 + 2, dword_1C021EE80) )
              {
                v77 = *(_QWORD *)(qword_1C021EE78 + 8);
                v134 = v72;
                v78 = (*(__int64 (__fastcall **)(__int64 *))(v77 + 40))(&v134);
                if ( _InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE) == 3 )
                {
                  memset(&v177, 0, sizeof(v177));
                  NmrBindingHandle = *(HANDLE *)(qword_1C021EE78 + 24);
                  *(_QWORD *)(qword_1C021EE78 + 24) = 0LL;
                  KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, &v177);
                  while ( dword_1C021EE90 )
                  {
                    ;
                  }
                  qword_1C021EE78 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&v177);
                  NmrClientDetachProviderComplete(NmrBindingHandle);
                }
                v79 = v78 < 0;
                goto LABEL_124;
              }
            }
LABEL_224:
            v72 = 0LL;
          }
        }
        else if ( (v75 & 0x20) != 0 )
        {
          if ( v74 )
          {
            v95 = (void *)*v74;
            NmrBindingHandle = v95;
            if ( v95 )
            {
              if ( (int)EQoSReferenceQoSFlow((__int64)v95, v73) < 0 )
              {
                v95 = 0LL;
              }
              NmrBindingHandle = v95;
            }
          }
          else
          {
            NmrBindingHandle = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
          v72 = QimUDPFindExactMatch(a4, v14, (__int64)v132, v134, v116, v122, v120[0]);
          if ( NmrBindingHandle )
          {
            if ( v72 )
            {
              EQoSDereferenceQoSFlow((__int64)NmrBindingHandle, v96);
            }
            else
            {
              v72 = (__int64)NmrBindingHandle;
            }
          }
LABEL_126:
          KeLowerIrql(v125);
          v80 = *(_QWORD *)(v7 + 168);
          *(_QWORD *)(v7 + 168) = v72;
          if ( v80 )
          {
            goto LABEL_204;
          }
          goto LABEL_7;
        }
LABEL_125:
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
        goto LABEL_126;
      }
      v72 = *v74;
      v79 = (int)EQoSReferenceQoSFlow(*v74, v73) < 0;
LABEL_124:
      if ( !v79 )
      {
        goto LABEL_125;
      }
      goto LABEL_224;
    }
  }
LABEL_9:
  if ( KeGetCurrentIrql() != 2 )
  {
    goto LABEL_14;
  }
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
    v97 = v20 - 2;
    if ( v97 )
    {
      if ( v97 != 1 )
      {
        goto LABEL_13;
      }
      ++v19[26];
      v22 = v19 + 2;
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
    else
    {
      DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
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
    DpcTimeCount = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  *((_QWORD *)v22 + 2) = DpcTimeCount;
LABEL_13:
  v123 = 1;
LABEL_14:
  if ( !*(_BYTE *)(a2 + 84) )
  {
    v53 = v121;
    goto LABEL_100;
  }
  v23 = 2;
  LODWORD(v133) = 0;
  v24 = 0LL;
  if ( v8 )
  {
    LOWORD(v23) = 23;
  }
  v127 = v23;
  if ( a4 )
  {
    v25 = *(_DWORD *)(a4 + 48) & 0x100000;
    if ( v8 )
    {
      v26 = 50LL;
      if ( !v25 )
      {
        v26 = 46LL;
      }
    }
    else
    {
      v26 = v25 ? 48LL : 44LL;
    }
    if ( !(unsigned __int8)KfdIsLayerEmpty(v26) )
    {
      v27 = 0;
      v103 = (*(_DWORD *)(a4 + 48) & 0x40000800) == 0;
      v122 = v11[1];
      v125 = *v11;
      v136 = 0;
      if ( !v103 )
      {
        goto LABEL_184;
      }
      if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 32) + 48LL) + 20LL) == 131
        && (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v23, 6, a2) == 259 )
      {
        v10 = 3;
        goto LABEL_84;
      }
      if ( (*(_DWORD *)(a4 + 48) & 0x1000) == 0 )
      {
        InitializeEndpointContextFromParentContext(a4);
      }
      v28 = *(_QWORD *)(a2 + 32);
      v29 = 0;
      v30 = *(_QWORD *)(v28 + 48);
      if ( *(_DWORD *)(v30 + 20) != 131 )
      {
        v31 = *(_DWORD *)(v28 + 56);
        v124 = v31;
        goto LABEL_28;
      }
      v82 = *(_QWORD *)(a2 + 24);
      v31 = 0;
      v83 = *(_BYTE **)a2;
      Context = 0LL;
      v124 = 0;
      if ( !v82 )
      {
        goto LABEL_28;
      }
      if ( v83 )
      {
        v84 = *(_DWORD *)(*((_QWORD *)v83 + 1) + 8LL);
      }
      else
      {
        v84 = 0;
      }
      v85 = *(_DWORD *)(v30 + 24);
      v86 = (const IN6_ADDR *)**((_QWORD **)v83 + 2);
      switch ( v85 )
      {
        case 14:
          goto LABEL_238;
        case 13:
          if ( !IN6_IS_ADDR_ISATAP(v86) )
          {
            goto LABEL_238;
          }
          break;
        case 11:
          if ( v86->u.Word[0] != in6addr_6to4prefix.u.Word[0] )
          {
            goto LABEL_238;
          }
          break;
        default:
LABEL_146:
          if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 24LL) == 14 )
          {
            v31 = WfpQueryForSingleProfile((__int64)v86);
            v124 = v31;
          }
          goto LABEL_28;
      }
      LOBYTE(v120[0]) = 0;
      v98 = WfpQueryRealNextHopInterface(v85, (__int64)v86, v84, &Context, v120);
      if ( v98 == -1073741275 )
      {
        v29 = -1073741790;
        goto LABEL_239;
      }
      if ( !v98 )
      {
        if ( !LOBYTE(v120[0]) )
        {
          goto LABEL_239;
        }
        IppDereferenceInterface(Context);
      }
LABEL_238:
      CurrentIrql = KeGetCurrentIrql();
      v137 = 0LL;
      v29 = IppInspectQueryRealNextHopInterfaceInternal(
              v82,
              0LL,
              (volatile signed __int32 **)&Context,
              &v137,
              CurrentIrql < 2u);
LABEL_239:
      v86 = (const IN6_ADDR *)Context;
      if ( Context )
      {
        v31 = *((_DWORD *)Context + 14);
        v124 = v31;
        IppDereferenceInterface(Context);
      }
      if ( v29 == -1073741802 || v29 == -1073741267 )
      {
        LOBYTE(v99) = 1;
        IppResolveNeighbor(v82, 0LL, v99, 0LL);
      }
      if ( !v31 )
      {
        goto LABEL_146;
      }
LABEL_28:
      v32 = *(unsigned __int16 *)(a4 + 416);
      LODWORD(v133) = v31;
      v33 = 0;
      v128 = 0;
      KfdGetLayerCacheEpoch(v32, (__int64)&v128);
      v34 = *(_DWORD *)(a4 + 408) != v128;
      v35 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 16LL);
      if ( (*(_DWORD *)(a4 + 52) & 0x80000) != 0 )
      {
        v33 = 512;
        _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFF7FFFF);
      }
      v36 = v33 | 1;
      LockHandle.LockQueue = 0LL;
      if ( !v34 )
      {
        v36 = v33;
      }
      v37 = 0;
      *(_QWORD *)&LockHandle.OldIrql = 0LL;
      if ( (*(_BYTE *)(a4 + 328) & 1) != 0 )
      {
        if ( gCachePerInterfaceProfileCrossing )
        {
          v38 = 0LL;
          v132 = 0LL;
          if ( gAleDebugEnabled )
          {
            v38 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v132);
            if ( !v38 )
            {
              WfpStringCchCopyA((__int64)"AleEdgeIFsIsProfileCrossing", 0x1CuLL, v132);
            }
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
          while ( *(_DWORD *)(a4 + 8) )
          {
            ;
          }
          v103 = gAleDebugEnabled == 1;
          *(_QWORD *)(a4 + 16) = KeGetCurrentThread();
          if ( v103 && !v38 )
          {
            *(_QWORD *)(a4 + 24) = v132;
          }
          v39 = a4 + 312;
          if ( a4 != -312 )
          {
            while ( 1 )
            {
              v40 = *(_QWORD *)(v39 - 8);
              if ( v40 == v35 )
              {
                break;
              }
              v39 = *(_QWORD *)v39;
              if ( !v39 )
              {
                goto LABEL_41;
              }
            }
            v41 = *(unsigned int *)(v39 + 12);
            v42 = v124;
            if ( (_DWORD)v41 != v124 )
            {
              v37 = 1;
              *(_WORD *)(v39 + 8) = 0;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 5u
                && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
              {
                LODWORD(v118) = v42;
                LODWORD(v117) = v41;
                WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v41, a4, v40, v117, v118);
              }
            }
          }
LABEL_41:
          v103 = gAleDebugEnabled == 1;
          v43 = 0LL;
          *(_QWORD *)(a4 + 16) = 0LL;
          v140 = 0LL;
          if ( v103 )
          {
            v43 = *(void **)(a4 + 24);
            v140 = v43;
            *(_QWORD *)(a4 + 24) = 0LL;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( gAleDebugEnabled == 1 && v43 )
          {
            WfpPoolFree(&v140);
          }
        }
        else
        {
          v101 = *(unsigned int *)(a4 + 332);
          v44 = v124;
          if ( v124 == (_DWORD)v101
            || (v37 = 1, WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control)
            || WPP_GLOBAL_Control->Level < 5u
            || (WPP_GLOBAL_Control->Flags[0] & 0x10000) == 0 )
          {
LABEL_45:
            if ( (*(_DWORD *)(a4 + 52) & 0x8000) != 0 && v44 && AleEdgeIFsUpdateOriginalProfileId(a4, v44) )
            {
              _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFFF7FFF);
            }
            if ( v37 )
            {
              v36 |= 8u;
            }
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
                v48 = v128;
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
                v36 = v136;
                v48 = v136;
              }
              LOWORD(v23) = v127;
              v119 = v36;
              v47 = a6;
              v49 = AleInspectTcpDatagram((_DWORD *)a4, v127, v125, v122, 0LL, a2, a6, v48, v119, v27, v124, v46);
              if ( v49 != 1 )
              {
                if ( !v49 )
                {
                  goto LABEL_282;
                }
                v106 = v49 - 2;
                if ( !v106 )
                {
                  v10 = 3;
                  goto LABEL_65;
                }
                if ( v106 == 1 )
                {
                  v10 = 2;
                }
                else
                {
LABEL_282:
                  v10 = 1;
                }
LABEL_65:
                if ( v10 )
                {
                  goto LABEL_84;
                }
                v8 = v121;
                v24 = &v133;
                goto LABEL_67;
              }
LABEL_64:
              LOWORD(v23) = v127;
              v10 = 0;
              goto LABEL_65;
            }
            v45 = 0;
            v103 = (*(_BYTE *)(a4 + 328) & 1) == 0;
            memset(&v175, 0, sizeof(v175));
            if ( v103 )
            {
LABEL_176:
              v36 |= 4u;
              goto LABEL_57;
            }
            if ( *(_DWORD *)(a4 + 336) == v128 && *(_QWORD *)(a4 + 304) == v35 )
            {
              if ( *(_BYTE *)(a4 + 321) )
              {
                v27 = *(_BYTE *)(a4 + 321);
                if ( *(_DWORD *)(a4 + 336) == v128 )
                {
                  goto LABEL_57;
                }
              }
            }
            AleAcquireEndpointLockEx((PKSPIN_LOCK)a4, &v175, (__int64)"AleEdgeIFsLookupCachedAction");
            if ( *(_DWORD *)(a4 + 336) == v128 )
            {
              if ( *(_QWORD *)(a4 + 304) == v35 )
              {
                v102 = *(_BYTE *)(a4 + 321);
                v103 = v102 == 0;
                if ( v102 )
                {
                  v27 = *(_BYTE *)(a4 + 321);
                }
              }
              else
              {
                v104 = *(_QWORD **)(a4 + 312);
                if ( !v104 )
                {
                  goto LABEL_175;
                }
                while ( *(v104 - 1) != v35 )
                {
                  v104 = (_QWORD *)*v104;
                  if ( !v104 )
                  {
                    AleReleaseEndpointLock(a4, &v175);
                    goto LABEL_176;
                  }
                }
                v105 = *(_BYTE *)(a4 + 321);
                v103 = v105 == 0;
                if ( v105 )
                {
                  v27 = *(_BYTE *)(a4 + 321);
                }
              }
              v45 = !v103;
            }
LABEL_175:
            AleReleaseEndpointLock(a4, &v175);
            if ( v45 )
            {
              goto LABEL_57;
            }
            goto LABEL_176;
          }
          LODWORD(v118) = v124;
          LODWORD(v117) = *(_DWORD *)(a4 + 332);
          WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v101, a4, 0LL, v117, v118);
        }
      }
      v44 = v124;
      goto LABEL_45;
    }
  }
  v47 = a6;
LABEL_67:
  if ( v8 )
  {
    v50 = 71LL;
  }
  else
  {
    v50 = 70LL;
  }
  IsLayerEmpty = KfdIsLayerEmpty(v50);
  v52 = (__int16 *)v126;
  if ( !IsLayerEmpty )
  {
    v10 = 0;
    v107 = WfpTlShimInspectStreamPacket(a4, v23, *v126, v126[1], 0LL, a2, v47);
    if ( !v107 )
    {
      v10 = 1;
      goto LABEL_84;
    }
    v108 = v107 - 1;
    if ( v108 )
    {
      v109 = v108 - 1;
      if ( v109 )
      {
        if ( v109 == 1 )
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
  v53 = v121;
  v54 = 18;
  if ( v121 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
    {
      goto LABEL_97;
    }
  }
  else if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
  {
    goto LABEL_97;
  }
  if ( *(_BYTE *)(a2 + 44) && (!v53 ? (v88 = 66LL) : (v88 = 67LL), !(unsigned int)KfdIsLayerEmpty(v88))
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
LABEL_97:
    if ( a4 )
    {
      v10 = WfpTlShimInspectSendTcpDatagram(a4, v127, *v52, v52[1], (__int64 *)a2, a6, (unsigned int *)v24);
      goto LABEL_76;
    }
LABEL_100:
    v66 = *(_BYTE **)a2;
    v67 = *(unsigned int **)(a2 + 8);
    v68 = *(_QWORD *)(a2 + 32);
    v69 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v68 + 48) + 20LL) == 131 )
    {
      v89 = 2;
      if ( v53 )
      {
        v89 = 23;
      }
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v89, v129, a2) == 259 )
      {
        goto LABEL_183;
      }
    }
    v70 = v129;
    if ( v129 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
    {
      if ( v53 == 41 )
      {
        v127 = 23;
        if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty() )
        {
          v70 = v129;
          goto LABEL_105;
        }
LABEL_311:
        v111 = *(_QWORD *)(a2 + 48);
        v137 = *(_QWORD *)(a2 + 24);
        v112 = v126[1];
        v122 = *v126;
        v120[0] = v112;
        if ( a4 )
        {
          if ( (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
          {
            v113 = 0;
            WfpReportInetAction(0, "ProcessAleForTcpFastPath", 9431);
          }
          else
          {
            v126 = 0LL;
            WfpGetEpochContext(a4, v127, 6, 0LL, (__int64 *)&v126);
            v113 = TlShimOptionalReauthorizeConnection(
                     (KSPIN_LOCK *)a4,
                     (unsigned __int16)v127,
                     a4,
                     0,
                     (__int64)v126,
                     6,
                     v122,
                     v120[0],
                     0LL,
                     (__int64)v66,
                     v67,
                     v137,
                     v111,
                     (int **)v68,
                     v69,
                     0,
                     0,
                     a6,
                     0LL,
                     *(_QWORD *)(a4 + 448));
          }
          v112 = v120[0];
        }
        else
        {
          v113 = 1;
        }
        v114 = IpSecTlPacketsOutProcessing(v121, (__int64)v66, v67, 6u, v122, v112, v111, v113, a4);
        v71 = v114;
        if ( v111 )
        {
          *(_DWORD *)(v111 + 136) &= ~0x800000u;
        }
        if ( a4 )
        {
          if ( v114 == 1 )
          {
            WfpAleCheckAndMarkTcpFlowEdgeTraversed(v68, a4);
            goto LABEL_106;
          }
        }
        else if ( v114 == 1 )
        {
          goto LABEL_106;
        }
        WfpReportInetAction(v114, "ProcessAleForTcpFastPath", 9519);
LABEL_106:
        if ( v71 == 1 )
        {
          v10 = 0;
        }
        else
        {
          if ( !v71 )
          {
            goto LABEL_179;
          }
          v115 = v71 - 2;
          if ( !v115 )
          {
            v10 = 3;
            goto LABEL_108;
          }
          if ( v115 != 1 )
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
        LOWORD(v131) = 0;
        goto LABEL_105;
      }
      LOWORD(v127) = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
      {
        goto LABEL_311;
      }
      v70 = v129;
    }
    switch ( v53 )
    {
      case 0:
        goto LABEL_104;
      case 41:
        goto LABEL_105;
      case 4:
LABEL_104:
        LOWORD(v131) = 2;
LABEL_105:
        v71 = WfpProcessOutTransportStackIndication(
                v70,
                v131,
                *v126,
                v126[1],
                a2,
                v66,
                (IN6_ADDR *)v67,
                *(_BYTE *)(a2 + 16),
                (__int64 *)v68,
                v69,
                *(_BYTE *)(a2 + 44),
                *(volatile signed __int32 **)(a2 + 24),
                *(NET_BUFFER_LIST **)(a2 + 48),
                v126,
                a6,
                (KSPIN_LOCK *)a4,
                *(_QWORD *)(a2 + 56),
                *(_DWORD *)(a2 + 64),
                *(_QWORD *)(a2 + 72),
                *(_DWORD *)(a2 + 80),
                *(KSPIN_LOCK **)(a2 + 88),
                *(_DWORD *)(a2 + 96),
                0);
        goto LABEL_106;
    }
    goto LABEL_326;
  }
  if ( !*(_BYTE *)(a2 + 44) || !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, v127, *(_QWORD *)(a2 + 48)) )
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
          v81 = *(_DWORD *)(v55 + 24);
          if ( v81 == 14 || v81 == 1 )
          {
            _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x1000u);
          }
        }
      }
      v56 = 0LL;
      v184 = 0;
      v10 = 1;
      v143 = 0;
      v144 = 0;
      v182 = 0LL;
      if ( a4 )
      {
        v56 = a4;
      }
      v183 = 0LL;
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        v10 = 0;
      }
      else
      {
        v143 = 0;
        v144 = 0;
        v147 = 0LL;
        v152 = 0;
        v154 = 0LL;
        v155 = 0LL;
        v156 = 0LL;
        v157 = 0;
        v145 = *(_QWORD *)(a2 + 48);
        v142 = 79;
        v150 = *v52;
        v151 = v52[1];
        v146 = v56;
        v148 = a2;
        v153 = v129;
        if ( v53 )
        {
          v149 = 23;
        }
        else
        {
          v149 = 2;
        }
        if ( v56 )
        {
          if ( (*(_DWORD *)(v56 + 40) == 6 && (*(_DWORD *)(v56 + 48) & 0x10) == 0 || (v56 = *(_QWORD *)(v56 + 496)) != 0)
            && *(_DWORD *)(v56 + 680) == 1 )
          {
            HIDWORD(v155) = 2;
          }
        }
        v87 = KfdClassify2((__int64)&v142, (__int64)&v182);
        if ( !v87 )
        {
          if ( (_DWORD)v182 == 4097 )
          {
            v10 = (2 * (BYTE12(v183) & 1)) | 1;
          }
          else
          {
            v10 = 0;
          }
        }
        memset(&v179, 0, sizeof(v179));
        if ( v87 < 0 || (_DWORD)v182 == 4097 )
        {
          WfpAcquireSpinLock(&gWfpAudit, &v179);
          memset(&dword_1C021F9A8, 0, 0x348uLL);
          dword_1C021F9A8 = 1;
          qword_1C021FAB0 = v142;
          qword_1C021FAC0 = v183 & 0xFFFFFFFFFFFFLL;
          word_1C021FB00 = 16;
          dword_1C021FAC8 = 5152;
          byte_1C021FC68 = 1;
          if ( v142 == 78 )
          {
            MarshalInTransportLayerAuditV2((__int64)&v142, (__int64)&dword_1C021F9A8);
          }
          else if ( v142 == 79 )
          {
            MarshalOutTransportLayerAuditV2((__int64)&v142, (__int64)&dword_1C021F9A8);
          }
          KfdAuditEvent((__int64)&dword_1C021F9A8);
          KfdDiagnoseEvent(&dword_1C021F9A8);
          if ( gWfpPerProContext )
          {
            v110 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v110 == 4 )
            {
              **v110 = 0;
            }
          }
          KeReleaseInStackQueuedSpinLock(&v179);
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
      {
        v54 = 16;
      }
      WfpTagAppIdToNblForRio(v54, a4, *(_QWORD *)(a2 + 48));
      _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x400000u);
      _InterlockedAnd((volatile signed __int32 *)(a4 + 52), 0xFFDFFFFF);
    }
  }
LABEL_84:
  if ( v123 )
  {
    v58 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v59 = *v58;
    v60 = **v58;
    if ( v60 == 1 )
    {
      memset(&v181, 0, sizeof(v181));
      KeQueryDpcWatchdogInformation(&v181);
      LowPart = v181.DpcTimeCount;
      v62 = v59 + 26;
      v63 = v59 + 24;
    }
    else
    {
      v65 = v60 - 2;
      if ( v65 )
      {
        if ( v65 != 1 )
        {
          return v10;
        }
        --v59[26];
        LowPart = SharedUserData.InterruptTime.LowPart;
        if ( !v59[26] )
        {
          *v59 = 0;
        }
        v62 = v59 + 8;
        v63 = v59 + 6;
      }
      else
      {
        v62 = v59 + 22;
        v63 = v59 + 20;
        LowPart = SharedUserData.InterruptTime.LowPart;
      }
    }
    *v62 += LowPart - *v63;
  }
  return v10;
}
