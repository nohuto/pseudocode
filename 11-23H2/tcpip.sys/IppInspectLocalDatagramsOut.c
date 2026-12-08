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
  __int16 v13; // dx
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
  __int64 *v73; // rcx
  int v74; // eax
  int v75; // eax
  __int64 v76; // rcx
  int v77; // r12d
  bool v78; // sf
  __int64 v79; // rcx
  int v80; // eax
  __int64 v81; // rsi
  _BYTE *v82; // rdx
  int v83; // r8d
  int v84; // r10d
  const IN6_ADDR *v85; // rcx
  int v86; // eax
  __int64 v87; // rcx
  __int16 v88; // dx
  __int64 v89; // rdx
  __int64 v90; // rax
  __int64 v91; // r12
  void *v92; // r15
  int v93; // ecx
  int v94; // eax
  __int64 v95; // r8
  KIRQL CurrentIrql; // al
  __int64 v97; // r8
  char v98; // cl
  bool v99; // zf
  _QWORD *v100; // rax
  char v101; // dl
  int v102; // ecx
  int v103; // ecx
  int v104; // ecx
  int v105; // ecx
  _DWORD **v106; // rax
  __int64 v107; // r13
  __int16 v108; // ax
  unsigned int v109; // r12d
  int v110; // eax
  int v111; // edi
  int v112; // [rsp+28h] [rbp-120h]
  __int64 v113; // [rsp+30h] [rbp-118h]
  __int64 v114; // [rsp+38h] [rbp-110h]
  int v115; // [rsp+48h] [rbp-100h]
  __int16 v116[2]; // [rsp+C8h] [rbp-80h] BYREF
  int v117; // [rsp+CCh] [rbp-7Ch]
  __int16 v118; // [rsp+D0h] [rbp-78h]
  char v119; // [rsp+D2h] [rbp-76h]
  int v120; // [rsp+D4h] [rbp-74h]
  __int16 v121; // [rsp+D8h] [rbp-70h]
  unsigned __int16 *v122; // [rsp+E0h] [rbp-68h] BYREF
  int v123; // [rsp+E8h] [rbp-60h]
  int v124; // [rsp+ECh] [rbp-5Ch] BYREF
  int v125; // [rsp+F0h] [rbp-58h]
  HANDLE NmrBindingHandle; // [rsp+F8h] [rbp-50h]
  int v127; // [rsp+100h] [rbp-48h]
  _BYTE *v128; // [rsp+108h] [rbp-40h] BYREF
  __int64 v129; // [rsp+110h] [rbp-38h] BYREF
  __int64 v130; // [rsp+118h] [rbp-30h] BYREF
  PVOID Context; // [rsp+120h] [rbp-28h] BYREF
  int v132; // [rsp+128h] [rbp-20h]
  __int64 v133; // [rsp+130h] [rbp-18h] BYREF
  __int64 v134; // [rsp+138h] [rbp-10h] BYREF
  __int64 v135; // [rsp+140h] [rbp-8h] BYREF
  void *v136; // [rsp+148h] [rbp+0h] BYREF
  __int64 v137; // [rsp+150h] [rbp+8h] BYREF
  unsigned __int16 v138; // [rsp+158h] [rbp+10h] BYREF
  int v139; // [rsp+15Ah] [rbp+12h]
  __int16 v140; // [rsp+15Eh] [rbp+16h]
  __int64 v141; // [rsp+160h] [rbp+18h]
  __int64 v142; // [rsp+168h] [rbp+20h]
  __int64 v143; // [rsp+170h] [rbp+28h]
  __int64 v144; // [rsp+178h] [rbp+30h]
  __int16 v145; // [rsp+180h] [rbp+38h]
  __int16 v146; // [rsp+182h] [rbp+3Ah]
  __int16 v147; // [rsp+184h] [rbp+3Ch]
  __int16 v148; // [rsp+186h] [rbp+3Eh]
  int v149; // [rsp+188h] [rbp+40h]
  __int64 v150; // [rsp+18Ch] [rbp+44h]
  __int64 v151; // [rsp+194h] [rbp+4Ch]
  __int64 v152; // [rsp+19Ch] [rbp+54h]
  int v153; // [rsp+1A4h] [rbp+5Ch]
  _KLOCK_QUEUE_HANDLE v154; // [rsp+1A8h] [rbp+60h] BYREF
  __int128 v155; // [rsp+1C0h] [rbp+78h] BYREF
  __int128 v156; // [rsp+1D0h] [rbp+88h]
  __int16 v157; // [rsp+1E8h] [rbp+A0h] BYREF
  __int64 v158; // [rsp+1EAh] [rbp+A2h]
  __int64 v159; // [rsp+1F2h] [rbp+AAh]
  __int16 v160; // [rsp+1FAh] [rbp+B2h]
  __int16 v161; // [rsp+1FCh] [rbp+B4h]
  __int16 v162; // [rsp+1FEh] [rbp+B6h]
  __int16 v163; // [rsp+200h] [rbp+B8h]
  __int16 v164; // [rsp+202h] [rbp+BAh]
  int v165; // [rsp+204h] [rbp+BCh]
  __int64 v166; // [rsp+208h] [rbp+C0h]
  __int64 v167; // [rsp+210h] [rbp+C8h]
  __int64 v168; // [rsp+218h] [rbp+D0h]
  __int64 v169; // [rsp+220h] [rbp+D8h]
  __int64 v170; // [rsp+228h] [rbp+E0h]
  _KLOCK_QUEUE_HANDLE v171; // [rsp+238h] [rbp+F0h] BYREF
  _KLOCK_QUEUE_HANDLE v172; // [rsp+250h] [rbp+108h] BYREF
  _KLOCK_QUEUE_HANDLE v173; // [rsp+268h] [rbp+120h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+280h] [rbp+138h] BYREF
  _KLOCK_QUEUE_HANDLE v175; // [rsp+298h] [rbp+150h] BYREF
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+2B0h] [rbp+168h] BYREF
  _KDPC_WATCHDOG_INFORMATION v177; // [rsp+2C8h] [rbp+180h] BYREF
  __int128 v178; // [rsp+2E0h] [rbp+198h] BYREF
  __int128 v179; // [rsp+2F0h] [rbp+1A8h]
  int v180; // [rsp+300h] [rbp+1B8h]

  v7 = *(_QWORD *)(a2 + 48);
  v8 = a1;
  v10 = 0;
  v11 = a5;
  v117 = a1;
  v12 = *(_BYTE **)a2;
  v125 = a3;
  v13 = *a5;
  v116[0] = a5[1];
  v130 = *(_QWORD *)(a2 + 8);
  v127 = 23;
  v122 = (unsigned __int16 *)a5;
  v119 = 0;
  v118 = v13;
  v128 = v12;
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
        v134 = 0LL;
        v137 = 0LL;
        v15 = *(_DWORD *)(a4 + 648);
        v16 = 0LL;
        v158 = 0LL;
        v17 = 0LL;
        v159 = 0LL;
        v160 = 0;
        v164 = 0;
        v170 = 0LL;
        v135 = 0LL;
        memset(&v154, 0, sizeof(v154));
        v155 = 0LL;
        v156 = 0LL;
        if ( (v15 & 0x80u) == 0 || *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          goto LABEL_7;
        }
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a4 + 632), &v154);
        while ( *(_DWORD *)(a4 + 640) )
        {
          ;
        }
        if ( *(_DWORD *)(a4 + 652) == EQoSPolicyEpoch )
        {
          KeReleaseInStackQueuedSpinLock(&v154);
          goto LABEL_7;
        }
        QimCaptureSecurityInfoFromAleEndpoint(a4, &v134, &v137, &v135);
        QimInitializePolicyMatchingRequest((__int64)&v157, (__int64)v128, v135);
        v162 = v118;
        v163 = v116[0];
        v168 = v137;
        v157 = 127;
        v166 = v89;
        v169 = v134;
        v161 = v14;
        v167 = v130;
        v165 = 6;
        EQoSPolicyFindExactMatch((__int64)&v157, (__int64)&v155);
        v90 = *(_QWORD *)(a4 + 656);
        if ( v90 )
        {
          v16 = *(_QWORD *)(v90 + 8);
          v17 = *(_QWORD *)(v90 + 16);
        }
        v91 = *((_QWORD *)&v155 + 1);
        if ( !*((_QWORD *)&v155 + 1) )
        {
          if ( v90 )
          {
            QimClearEQoSProfileFromQimContext(a4 + 632);
          }
          goto LABEL_201;
        }
        if ( QimAttachEQoSProfileToQimContext(a4 + 632, *((__int64 *)&v155 + 1), v156) )
        {
LABEL_201:
          *(_DWORD *)(a4 + 652) = DWORD2(v156);
          KeReleaseInStackQueuedSpinLock(&v154);
          if ( !v16 )
          {
            goto LABEL_7;
          }
          EQoSDereferenceQoSProfile(v16);
          if ( !v17 )
          {
            goto LABEL_7;
          }
          v79 = v17;
          goto LABEL_204;
        }
        *(_DWORD *)(a4 + 652) = DWORD2(v156);
        KeReleaseInStackQueuedSpinLock(&v154);
        EQoSDereferenceQoSProfile(v91);
        v79 = v156;
LABEL_204:
        EQoSDereferenceQoSFlow(v79);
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
        v11 = (__int16 *)v122;
LABEL_8:
        v8 = v117;
        goto LABEL_9;
      }
      if ( *(_DWORD *)(a4 + 652) != EQoSPolicyEpoch )
      {
        QimUpdateUDPEndpointOnPolicyChange(a4, v14, (__int64)v12, 0LL, v112, v13);
      }
      if ( !*(_QWORD *)(a4 + 656) && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        v79 = *(_QWORD *)(v7 + 168);
        *(_QWORD *)(v7 + 168) = 0LL;
        if ( v79 )
        {
          goto LABEL_204;
        }
        goto LABEL_7;
      }
      LOBYTE(v121) = KfRaiseIrql(2u);
      memset(&v172, 0, sizeof(v172));
      _InterlockedIncrement((volatile signed __int32 *)(a4 + 640));
      if ( !KeTestSpinLock((PKSPIN_LOCK)(a4 + 632)) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
        KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a4 + 632), &v172);
        _InterlockedIncrement((volatile signed __int32 *)(a4 + 640));
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v172);
      }
      v73 = *(__int64 **)(a4 + 656);
      if ( !v73 && (*(_DWORD *)(a4 + 648) & 0x10) != 0 )
      {
        goto LABEL_125;
      }
      v74 = *(_DWORD *)(a4 + 648);
      if ( (v74 & 0x10) == 0 )
      {
        if ( (v74 & 8) != 0 )
        {
          v72 = v73[2];
          v130 = 0LL;
          if ( v72 )
          {
            while ( 1 )
            {
              v75 = dword_1C021EE80;
              if ( (dword_1C021EE80 & 1) != 0 )
              {
                break;
              }
              if ( v75 == _InterlockedCompareExchange(&dword_1C021EE80, dword_1C021EE80 + 2, dword_1C021EE80) )
              {
                v76 = *(_QWORD *)(qword_1C021EE78 + 8);
                v130 = v72;
                v77 = (*(__int64 (__fastcall **)(__int64 *))(v76 + 40))(&v130);
                if ( _InterlockedExchangeAdd(&dword_1C021EE80, 0xFFFFFFFE) == 3 )
                {
                  memset(&v173, 0, sizeof(v173));
                  NmrBindingHandle = *(HANDLE *)(qword_1C021EE78 + 24);
                  *(_QWORD *)(qword_1C021EE78 + 24) = 0LL;
                  KeAcquireInStackQueuedSpinLock(&qword_1C021EE88, &v173);
                  while ( dword_1C021EE90 )
                  {
                    ;
                  }
                  qword_1C021EE78 = 0LL;
                  KeReleaseInStackQueuedSpinLock(&v173);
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
            v92 = (void *)*v73;
            NmrBindingHandle = v92;
            if ( v92 )
            {
              if ( (int)EQoSReferenceQoSFlow((__int64)v92) < 0 )
              {
                v92 = 0LL;
              }
              NmrBindingHandle = v92;
            }
          }
          else
          {
            NmrBindingHandle = 0LL;
          }
          _InterlockedDecrement((volatile signed __int32 *)(a4 + 640));
          v72 = QimUDPFindExactMatch(a4, v14, (__int64)v128, v130, v112, v118, v116[0]);
          if ( NmrBindingHandle )
          {
            if ( v72 )
            {
              EQoSDereferenceQoSFlow((__int64)NmrBindingHandle);
            }
            else
            {
              v72 = (__int64)NmrBindingHandle;
            }
          }
LABEL_126:
          KeLowerIrql(v121);
          v79 = *(_QWORD *)(v7 + 168);
          *(_QWORD *)(v7 + 168) = v72;
          if ( v79 )
          {
            goto LABEL_204;
          }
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
    v93 = v20 - 2;
    if ( v93 )
    {
      if ( v93 != 1 )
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
  v119 = 1;
LABEL_14:
  if ( !*(_BYTE *)(a2 + 84) )
  {
    v53 = v117;
    goto LABEL_100;
  }
  v23 = 2;
  LODWORD(v129) = 0;
  v24 = 0LL;
  if ( v8 )
  {
    LOWORD(v23) = 23;
  }
  v123 = v23;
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
      v99 = (*(_DWORD *)(a4 + 48) & 0x40000800) == 0;
      v118 = v11[1];
      v121 = *v11;
      v132 = 0;
      if ( !v99 )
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
        v120 = v31;
        goto LABEL_28;
      }
      v81 = *(_QWORD *)(a2 + 24);
      v31 = 0;
      v82 = *(_BYTE **)a2;
      Context = 0LL;
      v120 = 0;
      if ( !v81 )
      {
        goto LABEL_28;
      }
      if ( v82 )
      {
        v83 = *(_DWORD *)(*((_QWORD *)v82 + 1) + 8LL);
      }
      else
      {
        v83 = 0;
      }
      v84 = *(_DWORD *)(v30 + 24);
      v85 = (const IN6_ADDR *)**((_QWORD **)v82 + 2);
      switch ( v84 )
      {
        case 14:
          goto LABEL_238;
        case 13:
          if ( !IN6_IS_ADDR_ISATAP(v85) )
          {
            goto LABEL_238;
          }
          break;
        case 11:
          if ( v85->u.Word[0] != in6addr_6to4prefix.u.Word[0] )
          {
            goto LABEL_238;
          }
          break;
        default:
LABEL_146:
          if ( *(_DWORD *)(*(_QWORD *)(v28 + 48) + 24LL) == 14 )
          {
            v31 = WfpQueryForSingleProfile((__int64)v85);
            v120 = v31;
          }
          goto LABEL_28;
      }
      LOBYTE(v116[0]) = 0;
      v94 = WfpQueryRealNextHopInterface(v84, (__int64)v85, v83, &Context, v116);
      if ( v94 == -1073741275 )
      {
        v29 = -1073741790;
        goto LABEL_239;
      }
      if ( !v94 )
      {
        if ( !LOBYTE(v116[0]) )
        {
          goto LABEL_239;
        }
        IppDereferenceInterface(Context);
      }
LABEL_238:
      CurrentIrql = KeGetCurrentIrql();
      v133 = 0LL;
      v29 = IppInspectQueryRealNextHopInterfaceInternal(
              v81,
              0LL,
              (volatile signed __int32 **)&Context,
              &v133,
              CurrentIrql < 2u);
LABEL_239:
      v85 = (const IN6_ADDR *)Context;
      if ( Context )
      {
        v31 = *((_DWORD *)Context + 14);
        v120 = v31;
        IppDereferenceInterface(Context);
      }
      if ( v29 == -1073741802 || v29 == -1073741267 )
      {
        LOBYTE(v95) = 1;
        IppResolveNeighbor(v81, 0LL, v95, 0LL);
      }
      if ( !v31 )
      {
        goto LABEL_146;
      }
LABEL_28:
      v32 = *(unsigned __int16 *)(a4 + 416);
      LODWORD(v129) = v31;
      v33 = 0;
      v124 = 0;
      KfdGetLayerCacheEpoch(v32, (__int64)&v124);
      v34 = *(_DWORD *)(a4 + 408) != v124;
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
          v128 = 0LL;
          if ( gAleDebugEnabled )
          {
            v38 = WfpPoolAllocNonPaged(0x1CuLL, 'LelA', &v128);
            if ( !v38 )
            {
              WfpStringCchCopyA((__int64)"AleEdgeIFsIsProfileCrossing", 0x1CuLL, v128);
            }
          }
          KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a4, &LockHandle);
          while ( *(_DWORD *)(a4 + 8) )
          {
            ;
          }
          v99 = gAleDebugEnabled == 1;
          *(_QWORD *)(a4 + 16) = KeGetCurrentThread();
          if ( v99 && !v38 )
          {
            *(_QWORD *)(a4 + 24) = v128;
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
            v42 = v120;
            if ( (_DWORD)v41 != v120 )
            {
              v37 = 1;
              *(_WORD *)(v39 + 8) = 0;
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 5u
                && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
              {
                LODWORD(v114) = v42;
                LODWORD(v113) = v41;
                WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xBu, v41, a4, v40, v113, v114);
              }
            }
          }
LABEL_41:
          v99 = gAleDebugEnabled == 1;
          v43 = 0LL;
          *(_QWORD *)(a4 + 16) = 0LL;
          v136 = 0LL;
          if ( v99 )
          {
            v43 = *(void **)(a4 + 24);
            v136 = v43;
            *(_QWORD *)(a4 + 24) = 0LL;
          }
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          if ( gAleDebugEnabled == 1 && v43 )
          {
            WfpPoolFree(&v136);
          }
        }
        else
        {
          v97 = *(unsigned int *)(a4 + 332);
          v44 = v120;
          if ( v120 == (_DWORD)v97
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
                v48 = v124;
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
                v36 = v132;
                v48 = v132;
              }
              LOWORD(v23) = v123;
              v115 = v36;
              v47 = a6;
              v49 = AleInspectTcpDatagram((_DWORD *)a4, v123, v121, v118, 0LL, a2, a6, v48, v115, v27, v120, v46);
              if ( v49 != 1 )
              {
                if ( !v49 )
                {
                  goto LABEL_282;
                }
                v102 = v49 - 2;
                if ( !v102 )
                {
                  v10 = 3;
                  goto LABEL_65;
                }
                if ( v102 == 1 )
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
                v8 = v117;
                v24 = &v129;
                goto LABEL_67;
              }
LABEL_64:
              LOWORD(v23) = v123;
              v10 = 0;
              goto LABEL_65;
            }
            v45 = 0;
            v99 = (*(_BYTE *)(a4 + 328) & 1) == 0;
            memset(&v171, 0, sizeof(v171));
            if ( v99 )
            {
LABEL_176:
              v36 |= 4u;
              goto LABEL_57;
            }
            if ( *(_DWORD *)(a4 + 336) == v124 && *(_QWORD *)(a4 + 304) == v35 )
            {
              if ( *(_BYTE *)(a4 + 321) )
              {
                v27 = *(_BYTE *)(a4 + 321);
                if ( *(_DWORD *)(a4 + 336) == v124 )
                {
                  goto LABEL_57;
                }
              }
            }
            AleAcquireEndpointLockEx((PKSPIN_LOCK)a4, &v171, (__int64)"AleEdgeIFsLookupCachedAction");
            if ( *(_DWORD *)(a4 + 336) == v124 )
            {
              if ( *(_QWORD *)(a4 + 304) == v35 )
              {
                v98 = *(_BYTE *)(a4 + 321);
                v99 = v98 == 0;
                if ( v98 )
                {
                  v27 = *(_BYTE *)(a4 + 321);
                }
              }
              else
              {
                v100 = *(_QWORD **)(a4 + 312);
                if ( !v100 )
                {
                  goto LABEL_175;
                }
                while ( *(v100 - 1) != v35 )
                {
                  v100 = (_QWORD *)*v100;
                  if ( !v100 )
                  {
                    AleReleaseEndpointLock(a4, &v171);
                    goto LABEL_176;
                  }
                }
                v101 = *(_BYTE *)(a4 + 321);
                v99 = v101 == 0;
                if ( v101 )
                {
                  v27 = *(_BYTE *)(a4 + 321);
                }
              }
              v45 = !v99;
            }
LABEL_175:
            AleReleaseEndpointLock(a4, &v171);
            if ( v45 )
            {
              goto LABEL_57;
            }
            goto LABEL_176;
          }
          LODWORD(v114) = v120;
          LODWORD(v113) = *(_DWORD *)(a4 + 332);
          WPP_SF_qIDDd(WPP_GLOBAL_Control->Logger, 0xAu, v97, a4, 0LL, v113, v114);
        }
      }
      v44 = v120;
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
  v52 = (__int16 *)v122;
  if ( !IsLayerEmpty )
  {
    v10 = 0;
    v103 = WfpTlShimInspectStreamPacket(a4, v23, *v122, v122[1], 0LL, a2, v47);
    if ( !v103 )
    {
      v10 = 1;
      goto LABEL_84;
    }
    v104 = v103 - 1;
    if ( v104 )
    {
      v105 = v104 - 1;
      if ( v105 )
      {
        if ( v105 == 1 )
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
  v53 = v117;
  v54 = 18;
  if ( v117 )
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
  if ( *(_BYTE *)(a2 + 44) && (!v53 ? (v87 = 66LL) : (v87 = 67LL), !(unsigned int)KfdIsLayerEmpty(v87))
    || gWfpIPSecDispatchTable && (int)gWfpIPSecDispatchTable() > 0 )
  {
LABEL_97:
    if ( a4 )
    {
      v10 = WfpTlShimInspectSendTcpDatagram(a4, v123, *v52, v52[1], (__int64 *)a2, a6, (unsigned int *)v24);
      goto LABEL_76;
    }
LABEL_100:
    v66 = *(_BYTE **)a2;
    v67 = *(unsigned int **)(a2 + 8);
    v68 = *(_QWORD *)(a2 + 32);
    v69 = *(_DWORD *)(a2 + 40);
    if ( a4 && *(_DWORD *)(*(_QWORD *)(v68 + 48) + 20LL) == 131 )
    {
      v88 = 2;
      if ( v53 )
      {
        v88 = 23;
      }
      if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a4, v88, v125, a2) == 259 )
      {
        goto LABEL_183;
      }
    }
    v70 = v125;
    if ( v125 == 6 && (!a4 || (*(_DWORD *)(a4 + 48) & 0x10) == 0) )
    {
      if ( v53 == 41 )
      {
        v123 = 23;
        if ( !(unsigned __int8)KfdIsV6OutTransportFastEmpty() )
        {
          v70 = v125;
          goto LABEL_105;
        }
LABEL_311:
        v107 = *(_QWORD *)(a2 + 48);
        v133 = *(_QWORD *)(a2 + 24);
        v108 = v122[1];
        v118 = *v122;
        v116[0] = v108;
        if ( a4 )
        {
          if ( (*(_DWORD *)(a4 + 48) & 0x800) != 0 )
          {
            v109 = 0;
            WfpReportInetAction(0, "ProcessAleForTcpFastPath", 9431);
          }
          else
          {
            v122 = 0LL;
            WfpGetEpochContext(a4, v123, 6, 0LL, (__int64 *)&v122);
            v109 = TlShimOptionalReauthorizeConnection(
                     (KSPIN_LOCK *)a4,
                     (unsigned __int16)v123,
                     a4,
                     0,
                     (__int64)v122,
                     6,
                     v118,
                     v116[0],
                     0LL,
                     (__int64)v66,
                     v67,
                     v133,
                     v107,
                     (int **)v68,
                     v69,
                     0,
                     0,
                     a6,
                     0LL,
                     *(_QWORD *)(a4 + 448));
          }
          v108 = v116[0];
        }
        else
        {
          v109 = 1;
        }
        v110 = IpSecTlPacketsOutProcessing(v117, (__int64)v66, v67, 6u, v118, v108, v107, v109, a4);
        v71 = v110;
        if ( v107 )
        {
          *(_DWORD *)(v107 + 136) &= ~0x800000u;
        }
        if ( a4 )
        {
          if ( v110 == 1 )
          {
            WfpAleCheckAndMarkTcpFlowEdgeTraversed(v68, a4);
            goto LABEL_106;
          }
        }
        else if ( v110 == 1 )
        {
          goto LABEL_106;
        }
        WfpReportInetAction(v110, "ProcessAleForTcpFastPath", 9519);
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
          v111 = v71 - 2;
          if ( !v111 )
          {
            v10 = 3;
            goto LABEL_108;
          }
          if ( v111 != 1 )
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
        LOWORD(v127) = 0;
        goto LABEL_105;
      }
      LOWORD(v123) = 2;
      if ( (unsigned __int8)KfdIsV4OutTransportFastEmpty() )
      {
        goto LABEL_311;
      }
      v70 = v125;
    }
    switch ( v53 )
    {
      case 0:
        goto LABEL_104;
      case 41:
        goto LABEL_105;
      case 4:
LABEL_104:
        LOWORD(v127) = 2;
LABEL_105:
        v71 = WfpProcessOutTransportStackIndication(
                v70,
                v127,
                *v122,
                v122[1],
                a2,
                v66,
                (IN6_ADDR *)v67,
                *(_BYTE *)(a2 + 16),
                (__int64 *)v68,
                v69,
                *(_BYTE *)(a2 + 44),
                *(volatile signed __int32 **)(a2 + 24),
                *(NET_BUFFER_LIST **)(a2 + 48),
                v122,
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
  if ( !*(_BYTE *)(a2 + 44) || !(unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a4, v123, *(_QWORD *)(a2 + 48)) )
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
          {
            _InterlockedOr((volatile signed __int32 *)(a4 + 52), 0x1000u);
          }
        }
      }
      v56 = 0LL;
      v180 = 0;
      v10 = 1;
      v139 = 0;
      v140 = 0;
      v178 = 0LL;
      if ( a4 )
      {
        v56 = a4;
      }
      v179 = 0LL;
      if ( (unsigned int)KfdIsLayerEmpty(79LL) )
      {
        v10 = 0;
      }
      else
      {
        v139 = 0;
        v140 = 0;
        v143 = 0LL;
        v148 = 0;
        v150 = 0LL;
        v151 = 0LL;
        v152 = 0LL;
        v153 = 0;
        v141 = *(_QWORD *)(a2 + 48);
        v138 = 79;
        v146 = *v52;
        v147 = v52[1];
        v142 = v56;
        v144 = a2;
        v149 = v125;
        if ( v53 )
        {
          v145 = 23;
        }
        else
        {
          v145 = 2;
        }
        if ( v56 )
        {
          if ( (*(_DWORD *)(v56 + 40) == 6 && (*(_DWORD *)(v56 + 48) & 0x10) == 0 || (v56 = *(_QWORD *)(v56 + 496)) != 0)
            && *(_DWORD *)(v56 + 680) == 1 )
          {
            HIDWORD(v151) = 2;
          }
        }
        v86 = KfdClassify2((__int64)&v138, (__int64)&v178);
        if ( !v86 )
        {
          if ( (_DWORD)v178 == 4097 )
          {
            v10 = (2 * (BYTE12(v179) & 1)) | 1;
          }
          else
          {
            v10 = 0;
          }
        }
        memset(&v175, 0, sizeof(v175));
        if ( v86 < 0 || (_DWORD)v178 == 4097 )
        {
          WfpAcquireSpinLock(&gWfpAudit, &v175);
          memset(&dword_1C021F9A8, 0, 0x348uLL);
          dword_1C021F9A8 = 1;
          qword_1C021FAB0 = v138;
          qword_1C021FAC0 = v179 & 0xFFFFFFFFFFFFLL;
          word_1C021FB00 = 16;
          dword_1C021FAC8 = 5152;
          byte_1C021FC68 = 1;
          if ( v138 == 78 )
          {
            MarshalInTransportLayerAuditV2((__int64)&v138, (__int64)&dword_1C021F9A8);
          }
          else if ( v138 == 79 )
          {
            MarshalOutTransportLayerAuditV2((__int64)&v138, (__int64)&dword_1C021F9A8);
          }
          KfdAuditEvent((__int64)&dword_1C021F9A8);
          KfdDiagnoseEvent(&dword_1C021F9A8);
          if ( gWfpPerProContext )
          {
            v106 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( **v106 == 4 )
            {
              **v106 = 0;
            }
          }
          KeReleaseInStackQueuedSpinLock(&v175);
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
  if ( v119 )
  {
    v58 = (int **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    v59 = *v58;
    v60 = **v58;
    if ( v60 == 1 )
    {
      memset(&v177, 0, sizeof(v177));
      KeQueryDpcWatchdogInformation(&v177);
      LowPart = v177.DpcTimeCount;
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
