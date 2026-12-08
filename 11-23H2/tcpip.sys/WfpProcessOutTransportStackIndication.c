/*
 * XREFs of WfpProcessOutTransportStackIndication
 * Callers:
 *     IppInspectLocalDatagramsOut
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     IN6_IS_ADDR_LOOPBACK
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     IPsecGetSAForTLShimEpoch
 *     IpSecTlPacketsOutProcessing
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     PplpRetrieveListIndex
 *     ProcessALEForTransportPacket
 *     ProcessOutboundTransportLayerClassify
 *     TlShimDirectClassify
 *     TlShimLookupLayerCache
 *     TlShimOptionalReauthorizeConnection
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpAcquireSpinLock
 *     WfpAleCheckAndMarkTcpFlowEdgeTraversed
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleReferenceEndpoint
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpFreeTemporaryAleEndpoint
 *     WfpGetConnectionContext
 *     WfpGetEpochContext
 *     WfpHashtableInsert
 *     WfpIndicateSendControl
 *     WfpPoolFree
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReleaseFastWriteLock
 *     WfpReportInetAction
 *     WfpRestructureHashtable
 *     WfpTagAppIdToNblForRio
 *     WfpTlShimInspectStreamPacket
 *     WPP_SF_Dd
 *     WPP_SF_qdddd
 */

__int64 __fastcall WfpProcessOutTransportStackIndication(
        int a1,
        ADDRESS_FAMILY a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        void *a6,
        IN6_ADDR *a7,
        unsigned __int8 a8,
        __int64 *a9,
        int a10,
        unsigned __int8 a11,
        volatile signed __int32 *a12,
        NET_BUFFER_LIST *a13,
        void *a14,
        int a15,
        KSPIN_LOCK *a16,
        __int64 a17,
        int a18,
        __int64 a19,
        int a20,
        KSPIN_LOCK *a21,
        int a22,
        char a23)
{
  KSPIN_LOCK *v23; // r13
  unsigned int v24; // edi
  KSPIN_LOCK *v25; // r12
  __int64 v26; // r15
  PKSPIN_LOCK v27; // rsi
  KSPIN_LOCK *v28; // r14
  _QWORD *v29; // rcx
  int v30; // ebx
  __int64 v31; // rdi
  __int64 v32; // rbx
  int v33; // edx
  _DWORD *v34; // rax
  __int64 v35; // r11
  KSPIN_LOCK v36; // rax
  IN6_ADDR *v37; // rdi
  unsigned int v38; // r8d
  ADDRESS_FAMILY v39; // r15
  int v40; // ecx
  int v41; // edx
  int v42; // r13d
  int v43; // r12d
  NET_BUFFER_LIST *v44; // rsi
  unsigned __int16 v45; // cx
  int v46; // eax
  int v47; // ebx
  int v48; // r15d
  int v49; // edi
  int v50; // r15d
  NET_BUFFER_LIST *v51; // rbx
  int v52; // r14d
  _QWORD *v53; // rax
  int v54; // ecx
  PKSPIN_LOCK v55; // rcx
  char v56; // r9
  signed __int32 v57; // edx
  unsigned __int32 v58; // ecx
  UCHAR v60; // r9
  IN6_ADDR *v61; // rcx
  PKSPIN_LOCK v62; // rax
  int v63; // eax
  __int64 v64; // rcx
  char v65; // di
  KIRQL v66; // r14
  _DWORD *v67; // r15
  _DWORD *v68; // rdi
  __int64 v69; // r14
  int v70; // eax
  _DWORD ***v71; // rax
  __int16 v72; // r12
  PKSPIN_LOCK v73; // rax
  int v74; // eax
  int v75; // r13d
  __int64 v76; // rax
  PVOID *v77; // rbx
  __int64 v78; // rcx
  char v79; // r9
  int v80; // ecx
  int OutgoingPhysicalInterfaceForTunnel; // eax
  PVOID v82; // rcx
  int v83; // r15d
  KSPIN_LOCK *v84; // rbx
  NET_BUFFER_LIST *v85; // rsi
  __int64 v86; // rdx
  __int64 v87; // r8
  __int64 v88; // rdx
  __int64 SAForTLShimEpoch; // r15
  unsigned __int16 v90; // ax
  unsigned __int16 v91; // r12
  PNDIS_RW_LOCK_EX *v92; // rcx
  int v93; // r13d
  int v94; // r15d
  int IsLayerEmpty; // eax
  int v96; // eax
  int v97; // eax
  volatile signed __int32 *v98; // r15
  _LOOKASIDE_LIST_EX *v99; // rax
  _DWORD *v100; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _LOOKASIDE_LIST_EX *v102; // rax
  _DWORD *v103; // rcx
  __int64 v104; // rdx
  __int64 v105; // r13
  _DWORD **v106; // rax
  volatile signed __int32 *v107; // r9
  __int64 inserted; // rax
  __int64 v109; // [rsp+20h] [rbp-130h]
  __int64 v110; // [rsp+28h] [rbp-128h]
  __int64 v111; // [rsp+30h] [rbp-120h]
  __int64 v112; // [rsp+38h] [rbp-118h]
  __int64 v113; // [rsp+48h] [rbp-108h]
  int v114; // [rsp+88h] [rbp-C8h]
  __int64 v115; // [rsp+98h] [rbp-B8h]
  unsigned int v116; // [rsp+D0h] [rbp-80h] BYREF
  ADDRESS_FAMILY v117; // [rsp+D4h] [rbp-7Ch]
  __int16 v118; // [rsp+D6h] [rbp-7Ah]
  __int16 v119; // [rsp+D8h] [rbp-78h]
  __int16 v120[2]; // [rsp+DCh] [rbp-74h]
  KSPIN_LOCK *v121; // [rsp+E0h] [rbp-70h]
  char v122; // [rsp+E8h] [rbp-68h]
  KIRQL v123; // [rsp+ECh] [rbp-64h]
  int v124; // [rsp+F0h] [rbp-60h]
  KSPIN_LOCK *v125; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v126; // [rsp+100h] [rbp-50h] BYREF
  unsigned __int16 v127; // [rsp+108h] [rbp-48h] BYREF
  __int64 *v128; // [rsp+110h] [rbp-40h]
  int v129; // [rsp+118h] [rbp-38h] BYREF
  KSPIN_LOCK *v130; // [rsp+120h] [rbp-30h] BYREF
  HANDLE injectionContext; // [rsp+128h] [rbp-28h] BYREF
  KSPIN_LOCK *v132; // [rsp+130h] [rbp-20h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+138h] [rbp-18h]
  _LOCK_STATE_EX v134; // [rsp+140h] [rbp-10h] BYREF
  volatile signed __int32 *v135; // [rsp+148h] [rbp-8h] BYREF
  __int64 v136; // [rsp+150h] [rbp+0h] BYREF
  IN6_ADDR *a; // [rsp+158h] [rbp+8h]
  PKSPIN_LOCK SpinLock; // [rsp+160h] [rbp+10h] BYREF
  __int64 v139; // [rsp+168h] [rbp+18h] BYREF
  PVOID Entry; // [rsp+170h] [rbp+20h] BYREF
  int v141; // [rsp+178h] [rbp+28h] BYREF
  _DWORD v142[2]; // [rsp+17Ch] [rbp+2Ch] BYREF
  int v143; // [rsp+184h] [rbp+34h] BYREF
  int v144; // [rsp+188h] [rbp+38h]
  PVOID v145; // [rsp+190h] [rbp+40h] BYREF
  PVOID Context; // [rsp+198h] [rbp+48h] BYREF
  KSPIN_LOCK *v147; // [rsp+1A0h] [rbp+50h] BYREF
  __int64 v148; // [rsp+1A8h] [rbp+58h] BYREF
  __int128 v149; // [rsp+1B0h] [rbp+60h] BYREF
  __int128 v150; // [rsp+1C0h] [rbp+70h]
  __int128 v151; // [rsp+1D0h] [rbp+80h]
  __int64 v152; // [rsp+1E0h] [rbp+90h]
  unsigned __int16 v153; // [rsp+1F0h] [rbp+A0h] BYREF
  int v154; // [rsp+1F2h] [rbp+A2h]
  __int16 v155; // [rsp+1F6h] [rbp+A6h]
  __int64 v156; // [rsp+1F8h] [rbp+A8h]
  PKSPIN_LOCK v157; // [rsp+200h] [rbp+B0h]
  __int64 v158; // [rsp+208h] [rbp+B8h]
  __int64 v159; // [rsp+210h] [rbp+C0h]
  ADDRESS_FAMILY v160; // [rsp+218h] [rbp+C8h]
  __int16 v161; // [rsp+21Ah] [rbp+CAh]
  __int16 v162; // [rsp+21Ch] [rbp+CCh]
  __int16 v163; // [rsp+21Eh] [rbp+CEh]
  int v164; // [rsp+220h] [rbp+D0h]
  __int64 v165; // [rsp+224h] [rbp+D4h]
  __int64 v166; // [rsp+22Ch] [rbp+DCh]
  __int64 v167; // [rsp+234h] [rbp+E4h]
  int v168; // [rsp+23Ch] [rbp+ECh]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+240h] [rbp+F0h] BYREF
  _KLOCK_QUEUE_HANDLE v170; // [rsp+258h] [rbp+108h] BYREF
  _KLOCK_QUEUE_HANDLE v171; // [rsp+270h] [rbp+120h] BYREF
  __m128i v172; // [rsp+288h] [rbp+138h] BYREF
  __int128 v173; // [rsp+298h] [rbp+148h] BYREF
  __int128 v174; // [rsp+2A8h] [rbp+158h]
  int v175; // [rsp+2B8h] [rbp+168h]

  v23 = a16;
  v24 = 1;
  v25 = a16;
  v26 = a17;
  v139 = a5;
  injectionContext = a6;
  a = a7;
  v128 = a9;
  v135 = a12;
  Context = a14;
  v148 = a19;
  v147 = a21;
  v124 = a1;
  v152 = 0LL;
  v117 = a2;
  v27 = 0LL;
  v118 = a4;
  v28 = 0LL;
  v119 = a3;
  netBufferList = a13;
  v125 = a16;
  v126 = a17;
  v116 = 1;
  v132 = 0LL;
  Entry = 0LL;
  v145 = 0LL;
  v123 = 0;
  v122 = 0;
  v136 = 0LL;
  v120[0] = 0;
  v144 = 1;
  v129 = 0;
  v121 = a16;
  v130 = a16;
  v149 = 0LL;
  v150 = 0LL;
  v151 = 0LL;
  if ( a13 )
  {
    v141 = 0;
    v142[0] = 0;
    v29 = (_QWORD *)WfpNblInfoGet((__int64)a13);
    if ( v29 )
    {
      if ( v29 != MmBadPointer )
      {
        v88 = v29[3];
        if ( v88 )
        {
          SAForTLShimEpoch = IPsecGetSAForTLShimEpoch((__int64)a13, v88, 1);
          if ( SAForTLShimEpoch )
          {
            *(_WORD *)&v134.OldIrql = 0;
            v134.Flags = 0;
            WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v134);
            v90 = *(_WORD *)(SAForTLShimEpoch + 1000);
            v91 = *(_WORD *)(SAForTLShimEpoch + 992);
            v92 = (PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984);
            v93 = *(_DWORD *)(SAForTLShimEpoch + 996);
            v94 = *(_DWORD *)(SAForTLShimEpoch + 1004);
            v127 = v90;
            WfpReleaseFastWriteLock(v92, &v134);
            if ( v93 && v94 && (unsigned int)KfdGetLayerCacheEpoch(v91, (__int64)&v141) )
            {
              if ( v93 == v141 )
              {
                if ( (unsigned int)KfdGetLayerCacheEpoch(v127, (__int64)v142) )
                {
                  if ( v94 == v142[0] )
                  {
                    v26 = v126;
                    v23 = v125;
                    v25 = v121;
                    goto LABEL_222;
                  }
                  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                    && WPP_GLOBAL_Control->Level >= 4u
                    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
                  {
                    WPP_SF_Dd(
                      WPP_GLOBAL_Control->Logger,
                      0xBu,
                      (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                      v94,
                      v142[0]);
                  }
                }
              }
              else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                     && WPP_GLOBAL_Control->Level >= 4u
                     && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
              {
                WPP_SF_Dd(
                  WPP_GLOBAL_Control->Logger,
                  0xAu,
                  (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                  v93,
                  v141);
              }
            }
            v23 = v125;
            v25 = v121;
          }
          v26 = v126;
        }
      }
    }
  }
  v30 = gIPSecRequireSecurityConnectionCount;
  if ( v117 == 2 )
  {
    if ( !(unsigned int)KfdIsLayerEmpty(16LL) )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(48LL) )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(44LL) )
    {
      goto LABEL_5;
    }
    IsLayerEmpty = KfdIsLayerEmpty(52LL);
    if ( !IsLayerEmpty
      || !(unsigned int)KfdIsLayerEmpty(24LL)
      || !(unsigned int)KfdIsLayerEmpty(70LL)
      || !(unsigned int)KfdIsLayerEmpty(32LL)
      || !(unsigned int)KfdIsLayerEmpty(66LL)
      || v30 )
    {
      goto LABEL_5;
    }
  }
  else
  {
    if ( !(unsigned int)KfdIsLayerEmpty(18LL) )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(50LL) )
    {
      goto LABEL_5;
    }
    if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
    {
      goto LABEL_5;
    }
    v96 = KfdIsLayerEmpty(54LL);
    if ( !v96
      || !(unsigned int)KfdIsLayerEmpty(26LL)
      || !(unsigned int)KfdIsLayerEmpty(71LL)
      || !(unsigned int)KfdIsLayerEmpty(34LL)
      || !(unsigned int)KfdIsLayerEmpty(67LL)
      || v30 )
    {
      goto LABEL_5;
    }
  }
LABEL_222:
  if ( (!v23 || (v23[6] & 0x4000) == 0) && !a23 )
  {
    SpinLock = 0LL;
    if ( v124 == 6 && v23 && (v23[6] & 0x210) == 0x200 )
    {
      v27 = v23;
    }
    goto LABEL_48;
  }
LABEL_5:
  SpinLock = 0LL;
  if ( v23 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v31 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v32 = v31 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v31 + endpointHandleTable + 64), &LockHandle);
    v33 = 0;
    if ( *(int *)(v32 + 72) >= 0 )
    {
      v34 = (_DWORD *)(v32 + 128);
      do
      {
        while ( *v34 )
        {
          ;
        }
        ++v33;
        v34 += 16;
      }
      while ( v33 <= *(_DWORD *)(v32 + 72) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)v23 + 67,
            *(_QWORD *)(v31 + endpointHandleTable + 424),
            0LL) )
    {
      *(_QWORD *)(v31 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      v23[66] = v23[67];
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)(v31 + endpointHandleTable + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v23 + 64));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v31 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint((__int64)v23, 15);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v35 = (__int64)v130;
    v36 = v23[67];
    v121 = v130;
  }
  else
  {
    v36 = 0LL;
    v35 = 0LL;
  }
  v37 = a;
  *(_QWORD *)&v149 = v36;
  if ( !v26 )
  {
    v39 = v117;
    DWORD2(v149) = a18;
    goto LABEL_25;
  }
  v38 = *(_DWORD *)(v26 + 8);
  v39 = v117;
  DWORD2(v149) = v38;
  if ( v38 )
  {
    if ( v117 == 23 )
    {
      v60 = a->u.Byte[0];
      if ( a->u.Byte[0] == 0xFF )
      {
        v41 = a->u.Byte[1] & 0xF;
      }
      else
      {
        v61 = a;
        v172 = 0LL;
        if ( ((unsigned __int8)a & 1) != 0 )
        {
          v61 = (IN6_ADDR *)&v172;
          v172 = *(__m128i *)a;
          v60 = _mm_cvtsi128_si32(v172);
        }
        if ( v60 == 0xFE && (v61->u.Byte[1] & 0xC0) == 0x80 || IN6_IS_ADDR_LOOPBACK(v61) )
        {
          v41 = 2;
        }
        else if ( v79 == -2 && (*(_BYTE *)(v78 + 1) & 0xC0) == 0xC0 )
        {
          v41 = 5;
        }
        else
        {
          v41 = 14;
        }
      }
      if ( (v37->u.Word[0]
         || v37->u.Word[1]
         || v37->u.Word[2]
         || v37->u.Word[3]
         || v37->u.Word[4]
         || v37->u.Word[5]
         || v37->u.Word[6]
         || v37->u.Word[7] != 256)
        && v41 != 14 )
      {
        goto LABEL_23;
      }
      goto LABEL_22;
    }
    v40 = *(_DWORD *)a->u.Byte;
    v142[1] = v40;
    if ( v40 != -1 )
    {
      if ( (v40 & 0xF0) == 0xE0 )
      {
        if ( (v40 & 0xFFFFFF) != 0xE0 )
        {
          if ( (_WORD)v40 == 0xFFEF )
          {
            v41 = 4;
          }
          else
          {
            v41 = 14;
            if ( (_BYTE)v40 == 0xEF )
            {
              v41 = 5;
            }
          }
LABEL_21:
          if ( v41 != 14 && (_BYTE)v40 != 127 )
          {
LABEL_23:
            if ( v38 >> 28 == v41 )
            {
              DWORD2(v149) = v38 & 0xFFFFFFF;
            }
            goto LABEL_25;
          }
LABEL_22:
          v38 = 0;
          DWORD2(v149) = 0;
          goto LABEL_23;
        }
      }
      else if ( (_WORD)v40 != 0xFEA9 && (_BYTE)v40 != 127 )
      {
        v41 = 14;
        goto LABEL_21;
      }
    }
    v41 = 2;
    goto LABEL_21;
  }
LABEL_25:
  *(_QWORD *)&v150 = v148;
  DWORD2(v150) = a20;
  *(_QWORD *)&v151 = v147;
  DWORD2(v151) = a22;
  v132 = 0LL;
  if ( v124 != 6 || v23 && (v23[6] & 0x10) != 0 )
  {
    v42 = a10;
    v43 = a15;
    v143 = 0;
    v44 = netBufferList;
    v24 = ProcessALEForTransportPacket(
            (__int64 *)&v130,
            v124,
            v39,
            v119,
            v118,
            &v136,
            &v143,
            (__int64)injectionContext,
            (char *)v37,
            0LL,
            v128,
            v135,
            netBufferList,
            (unsigned __int8 *)Context,
            0,
            a11,
            a8,
            0,
            a15,
            a10,
            0,
            0LL,
            (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v149,
            0,
            (__int64 *)&SpinLock,
            (__int64 *)&v132);
    if ( v24 == 1 )
    {
      if ( v124 != 58 && v124 != 1 )
      {
        goto LABEL_32;
      }
      v24 = WfpIndicateSendControl(
              v39,
              v143,
              (__int64)injectionContext,
              (__int64)v128,
              (unsigned int *)a->u.Byte,
              a11,
              BYTE4(v136),
              BYTE5(v136),
              a15,
              *(_DWORD *)(*((_QWORD *)injectionContext + 1) + 8LL),
              a10,
              (__int64)v135,
              (__int64)v44,
              (__int64)&v149);
    }
    if ( v24 != 1 )
    {
      WfpReportInetAction(v24, "ProcessAleForNonTcpOut", 4806);
    }
LABEL_32:
    v35 = (__int64)v130;
    v28 = v132;
    v121 = v130;
    v116 = v24;
    if ( v124 != 6 )
    {
      goto LABEL_33;
    }
    goto LABEL_246;
  }
  v84 = v125;
  v43 = a15;
  v42 = a10;
  if ( v125 )
  {
    if ( (v125[6] & 0x800) != 0 )
    {
      v24 = 0;
      WfpReportInetAction(0, "ProcessAleForTcpFastPath", 9431);
      v85 = netBufferList;
    }
    else
    {
      v147 = 0LL;
      WfpGetEpochContext((__int64)v125, v39, 6, 0LL, (__int64 *)&v147);
      v28 = v147;
      v115 = v125[56];
      v85 = netBufferList;
      v132 = v147;
      v24 = TlShimOptionalReauthorizeConnection(
              v125,
              v39,
              (__int64)v125,
              0,
              (__int64)v147,
              6,
              v119,
              v118,
              0LL,
              (__int64)injectionContext,
              (unsigned int *)v37->u.Byte,
              (__int64)v135,
              (__int64)netBufferList,
              (int **)v128,
              a10,
              0,
              0,
              a15,
              &v149,
              v115);
    }
    v35 = (__int64)v121;
  }
  else
  {
    v85 = netBufferList;
    v24 = 1;
  }
  if ( v85 )
  {
    v85->Flags &= ~0x800000u;
  }
  if ( v84 )
  {
    if ( v24 == 1 )
    {
      WfpAleCheckAndMarkTcpFlowEdgeTraversed((__int64)v128, (__int64)v84);
      goto LABEL_245;
    }
  }
  else if ( v24 == 1 )
  {
    goto LABEL_183;
  }
  WfpReportInetAction(v24, "ProcessAleForTcpFastPath", 9519);
  v35 = (__int64)v121;
LABEL_183:
  v116 = v24;
  if ( v84 )
  {
    goto LABEL_244;
  }
  LODWORD(v126) = 0;
  LODWORD(v125) = 0;
  LOBYTE(v127) = 0;
  WfpGetConnectionContext(
    (__int64 *)&v130,
    6,
    v39,
    (__int64)injectionContext,
    v119,
    v118,
    (char *)a,
    a11,
    v85,
    (unsigned __int8 *)Context,
    a8,
    1,
    0,
    (__int64 *)&SpinLock,
    (__int64)&v126,
    &v125,
    &v136,
    &v127);
  v35 = (__int64)v130;
  v121 = v130;
  if ( v130 )
  {
    v28 = v130 + 45;
    v132 = v130 + 45;
LABEL_244:
    if ( v24 != 1 )
    {
LABEL_246:
      if ( !v35 || (*(_DWORD *)(v35 + 48) & 0x10) == 0 )
      {
        goto LABEL_185;
      }
LABEL_33:
      v27 = SpinLock;
      goto LABEL_34;
    }
LABEL_245:
    v97 = WfpTlShimInspectStreamPacket((__int64)v84, v39, v119, v118, 0LL, v139, a15);
    v35 = (__int64)v121;
    v24 = v97;
    v116 = v97;
    goto LABEL_246;
  }
LABEL_185:
  v27 = (PKSPIN_LOCK)v35;
LABEL_34:
  if ( v24 != 1 )
  {
LABEL_47:
    v25 = v121;
    goto LABEL_48;
  }
  v45 = 18;
  v46 = 18;
  if ( v39 == 2 )
  {
    LOWORD(v46) = 16;
  }
  *(_DWORD *)v120 = v46;
  if ( v35 && v27 && (*(_DWORD *)(v35 + 52) & 0x200000) != 0 && (*((_DWORD *)v27 + 13) & 0x400000) == 0 )
  {
    if ( v39 == 2 )
    {
      v45 = 16;
    }
    WfpTagAppIdToNblForRio(v45, v35, (__int64)netBufferList);
    _InterlockedOr((volatile signed __int32 *)v27 + 13, 0x400000u);
    _InterlockedAnd((volatile signed __int32 *)v121 + 13, 0xFFDFFFFF);
    v24 = v116;
    v28 = v132;
    v121 = v130;
  }
  Context = 0LL;
  v47 = 0;
  if ( *(_DWORD *)(v128[6] + 20) == 131 )
  {
    if ( v135 )
    {
      OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                             (__int64)v128,
                                             (__int64)injectionContext,
                                             0LL,
                                             (__int64)v135,
                                             (volatile signed __int32 **)&Context,
                                             0LL);
      v82 = Context;
      v83 = OutgoingPhysicalInterfaceForTunnel;
      if ( Context )
      {
        v47 = *((_DWORD *)Context + 14);
        IppDereferenceInterface(Context);
      }
      if ( v83 == -1073741802 || v83 == -1073741267 )
      {
        IppResolveNeighbor((__int64)v135, 0LL, 1, 0);
      }
      if ( !v47 && *(_DWORD *)(v128[6] + 24) == 14 )
      {
        v47 = WfpQueryForSingleProfile((__int64)v82);
      }
    }
  }
  else
  {
    v47 = *((_DWORD *)v128 + 14);
  }
  if ( v27 )
  {
    if ( v27[43] )
    {
      v135 = TlShimLookupLayerCache((__int64)v27, v120[0], v47);
      v98 = v135;
      if ( v135 )
      {
        KfdGetLayerCacheEpoch((unsigned __int16)v120[0], (__int64)v28);
        if ( *(_DWORD *)v28 == *((_DWORD *)v98 + 11) )
        {
          if ( TlShimDirectClassify(v27, v117, (__int64)v98, v124, v119, v118, 0LL, v139, v43, 0, 0, (int *)&v116) )
          {
            TlShimReleaseLayerCache((__int64 *)&v135);
            v24 = v116;
            goto LABEL_47;
          }
          TlShimPurgeLayerCache((__int64)v27, (__int64)v98);
          TlShimReleaseLayerCache((__int64 *)&v135);
          v24 = v116;
        }
        else
        {
          TlShimPurgeLayerCache((__int64)v27, (__int64)v98);
          TlShimReleaseLayerCache((__int64 *)&v135);
        }
      }
    }
  }
  v48 = *(_DWORD *)v120;
  if ( (unsigned int)KfdIsLayerEmpty((unsigned __int16)v120[0]) )
  {
    *(_DWORD *)v120 = v48;
    goto LABEL_47;
  }
  if ( v28 && !(unsigned __int8)KfdCheckClassifyNeededAndUpdateEpoch((unsigned __int16)v48, (__int64)v28) )
  {
    goto LABEL_47;
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v65 = 1;
    v123 = WfpRaiseIrqlToDispatchLevel();
    v122 = 1;
    v66 = v123;
  }
  else
  {
    v65 = 0;
    v66 = 0;
  }
  LODWORD(v64) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v64 + 32) )
  {
    v67 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v64 + 3);
    v68 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v64 + 2);
    Entry = v67;
    v145 = v68;
    *((_BYTE *)gPerProcessorContext + 72 * v64 + 32) = 1;
LABEL_112:
    memset(v68, 0, 0x290uLL);
    v69 = (__int64)v130;
    *v68 = 64;
    v70 = v68[1] | 1;
    v68[1] = v70;
    if ( v69 && *(_DWORD *)(v69 + 680) == 1 )
    {
      v68[1] = v70 | 0x80000;
    }
    *v68 |= 0x400u;
    v71 = (_DWORD ***)injectionContext;
    v68[11] = v43;
    *v68 |= 0x880u;
    v68[20] = **v71[1];
    *v68 |= 0x8000u;
    *((_QWORD *)v68 + 14) = v149;
    if ( v152 )
    {
      *v68 |= 0x4000000u;
      *((_QWORD *)v68 + 24) = v152;
    }
    if ( DWORD2(v149) )
    {
      *v68 |= 0x20000u;
      v68[30] = DWORD2(v149);
    }
    if ( (_QWORD)v150 )
    {
      *v68 |= 0x10000u;
      *((_QWORD *)v68 + 16) = v150;
      v68[34] = DWORD2(v150);
    }
    if ( (_QWORD)v151 )
    {
      *v68 |= 0x800000u;
      *((_QWORD *)v68 + 18) = v151;
      v68[38] = DWORD2(v151);
    }
    v72 = v117;
    if ( v117 == 2 )
    {
      if ( v124 != 1 || BYTE4(v136) > 0x12u || (v80 = 418049, !_bittest(&v80, BYTE4(v136))) )
      {
LABEL_127:
        if ( !v69 )
        {
          goto LABEL_132;
        }
        v148 = 0LL;
        if ( !KfdAleAcquireFlowHandleForFlow(v69, (__int64)SpinLock, (__int64)&v148) )
        {
          *v68 |= 2u;
          *((_QWORD *)v68 + 4) = v148;
          KfdAleReleaseFlowHandleForFlow(v69);
        }
        v73 = SpinLock;
        if ( SpinLock )
        {
          if ( *((_BYTE *)SpinLock + 493) == 1 )
          {
            v68[1] |= 0x40u;
            v73 = SpinLock;
          }
          if ( v73 && *((_BYTE *)v73 + 493) == 2 )
          {
            v68[1] |= 0x80u;
          }
        }
        if ( (*(_DWORD *)(v69 + 48) & 0x10) != 0 )
        {
          v74 = 16;
        }
        else
        {
LABEL_132:
          v74 = v129;
        }
        v114 = v42;
        v75 = *(_DWORD *)v120;
        v76 = ProcessOutboundTransportLayerClassify(
                v27,
                v67,
                (__int64)v68,
                (__int64)v132,
                v120[0],
                v124,
                v72,
                v119,
                v118,
                (__int64)injectionContext,
                (unsigned int *)a->u.Byte,
                a8,
                (__int64)&v136,
                (__int64)netBufferList,
                a11,
                v47,
                *((_DWORD *)v128 + 2),
                v114,
                *(_DWORD *)(v128[6] + 20),
                *(_DWORD *)(v128[6] + 24),
                v74);
        v116 = v76;
        LODWORD(v76) = HIDWORD(KeGetPcr()[1].LockArray);
        v77 = (PVOID *)((char *)gPerProcessorContext + 72 * v76);
        KfdReleaseTerminatingFilters(*((_QWORD *)v145 + 78));
        if ( Entry == v77[3] )
        {
          *((_BYTE *)v77 + 32) = 0;
        }
        else
        {
          ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                              (__int64)gMetadataLookasideList,
                                              HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(ListIndex, v145);
          v102 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                         (__int64)gIncomingValuesLookasideList,
                                         HIDWORD(KeGetPcr()[1].LockArray));
          ExFreeToLookasideListEx(v102, Entry);
        }
        if ( v122 )
        {
          if ( gWfpPerProContext )
          {
            v103 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
            if ( *v103 == 4 || *v103 == 5 )
            {
              *v103 = 0;
            }
          }
          KeLowerIrql(v123);
        }
        v24 = v116;
        v144 = 0;
        *(_DWORD *)v120 = v75;
        v25 = v130;
        v28 = v132;
        goto LABEL_48;
      }
    }
    else if ( v124 != 58 || v117 != 23 || (unsigned __int8)(BYTE4(v136) + 0x80) > 1u )
    {
      goto LABEL_127;
    }
    *v68 |= 0x8000000u;
    v68[50] = v136;
    goto LABEL_127;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v145) )
    {
      v67 = Entry;
      v68 = v145;
      goto LABEL_112;
    }
    v99 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                  (__int64)gIncomingValuesLookasideList,
                                  HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v99, Entry);
  }
  if ( v65 )
  {
    if ( gWfpPerProContext )
    {
      v100 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v100 == 4 || *v100 == 5 )
      {
        *v100 = 0;
      }
    }
    KeLowerIrql(v66);
  }
  v24 = 0;
  v116 = 0;
  WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 5882);
  v25 = v130;
  v28 = v132;
  *(_DWORD *)v120 = v48;
LABEL_48:
  if ( v24 != 1 )
  {
    goto LABEL_54;
  }
  if ( v28 )
  {
    v49 = *(_DWORD *)v28;
    v50 = *((_DWORD *)v28 + 12);
    v51 = netBufferList;
    v52 = *((unsigned __int16 *)v28 + 28);
    v53 = (_QWORD *)WfpNblInfoGet((__int64)netBufferList);
    if ( v53 )
    {
      if ( v53 != MmBadPointer )
      {
        v104 = v53[3];
        if ( v104 )
        {
          v105 = IPsecGetSAForTLShimEpoch((__int64)v51, v104, 1);
          if ( v105 )
          {
            LOWORD(v129) = 0;
            BYTE2(v129) = 0;
            WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v105 + 984), (_LOCK_STATE_EX *)&v129);
            *(_WORD *)(v105 + 1000) = v120[0];
            *(_WORD *)(v105 + 992) = v52;
            *(_DWORD *)(v105 + 996) = v50;
            *(_DWORD *)(v105 + 1004) = v49;
            WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v105 + 984), (_LOCK_STATE_EX *)&v129);
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              LODWORD(v112) = v49;
              LODWORD(v111) = (unsigned __int16)v120[0];
              LODWORD(v110) = v50;
              LODWORD(v109) = v52;
              WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, v86, v87, v105, v109, v110, v111, v112);
            }
          }
        }
      }
    }
  }
  v175 = 0;
  v154 = 0;
  v155 = 0;
  v24 = 0;
  v173 = 0LL;
  v174 = 0LL;
  if ( !(unsigned int)KfdIsLayerEmpty(79LL) )
  {
    v159 = v139;
    v154 = 0;
    v155 = 0;
    v156 = *(_QWORD *)(v139 + 48);
    v160 = v117;
    v161 = v119;
    v162 = v118;
    v164 = v124;
    v158 = 0LL;
    v163 = 0;
    v165 = 0LL;
    v166 = 0LL;
    v167 = 0LL;
    v168 = 0;
    v157 = v27;
    v153 = 79;
    if ( v27 )
    {
      if ( *((_DWORD *)v27 + 10) == 6 && (v27[6] & 0x10) == 0 )
      {
        v62 = v27;
LABEL_99:
        if ( *((_DWORD *)v62 + 170) == 1 )
        {
          HIDWORD(v166) |= 2u;
        }
        goto LABEL_101;
      }
      v62 = (PKSPIN_LOCK)v27[62];
      if ( v62 )
      {
        goto LABEL_99;
      }
    }
LABEL_101:
    v63 = KfdClassify2((__int64)&v153, (__int64)&v173);
    if ( !v63 )
    {
      if ( (_DWORD)v173 == 4097 )
      {
        v24 = 2 * (BYTE12(v174) & 1);
      }
      else
      {
        v24 = 1;
      }
    }
    memset(&v170, 0, sizeof(v170));
    if ( v63 < 0 || (_DWORD)v173 == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v170);
      memset(&dword_1C021F9A8, 0, 0x348uLL);
      dword_1C021F9A8 = 1;
      qword_1C021FAC0 = v174 & 0xFFFFFFFFFFFFLL;
      qword_1C021FAB0 = v153;
      word_1C021FB00 = 16;
      dword_1C021FAC8 = 5152;
      byte_1C021FC68 = 1;
      if ( v153 == 78 )
      {
        MarshalInTransportLayerAuditV2((__int64)&v153, (__int64)&dword_1C021F9A8);
      }
      else if ( v153 == 79 )
      {
        MarshalOutTransportLayerAuditV2((__int64)&v153, (__int64)&dword_1C021F9A8);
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
      KeReleaseInStackQueuedSpinLock(&v170);
    }
    if ( v24 != 1 )
    {
      WfpReportInetAction(v24, "ProcessOutTransportStackIndicationFast", 5273);
    }
    goto LABEL_53;
  }
  v24 = 1;
LABEL_53:
  v116 = v24;
LABEL_54:
  if ( v144 )
  {
    v54 = 41;
    if ( v117 == 2 )
    {
      v54 = 0;
    }
    v24 = IpSecTlPacketsOutProcessing(
            v54,
            (__int64)injectionContext,
            (unsigned int *)a->u.Byte,
            v124,
            v119,
            v118,
            (__int64)netBufferList,
            v24,
            (__int64)v27);
    v116 = v24;
  }
  if ( !v27 )
  {
    goto LABEL_64;
  }
  if ( (v27[6] & 0x200000) == 0 && v24 == 1 )
  {
    if ( !a11 )
    {
      if ( (unsigned __int8)(a8 - 3) > 1u )
      {
        goto LABEL_63;
      }
LABEL_88:
      if ( (v27[6] & 0x2000000) != 0 && ((*((_DWORD *)v27 + 13) & 0x2000) == 0 || *((_DWORD *)v27 + 10) == 17) )
      {
        inserted = 0LL;
        if ( v25 )
        {
          inserted = v25[67];
          if ( !inserted )
          {
            inserted = WfpAleQueryOrInsertEndpointHandle((__int64)v25);
          }
        }
        LODWORD(v113) = 0;
        if ( FwppNetBufferListAssociateContext(
               1LL,
               (__int64)netBufferList,
               (unsigned __int16)v120[0],
               inserted,
               4LL,
               0LL,
               0LL,
               0LL,
               (__int64)TlShimNblEventNotifyFn,
               v113) )
        {
          v116 = 0;
          v24 = 0;
          WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6152);
        }
      }
      goto LABEL_63;
    }
    if ( (*((_DWORD *)v27 + 13) & 0x2000) == 0 )
    {
LABEL_165:
      if ( v24 != 1 )
      {
        goto LABEL_63;
      }
      goto LABEL_88;
    }
    v24 = 0;
    injectionContext = 0LL;
    memset(&v171, 0, sizeof(v171));
    AleAcquireEndpointLockEx(v27, &v171, (__int64)"WfpProcessOutTransportStackIndication");
    if ( *((_DWORD *)v27 + 10) != 6 || (v27[6] & 0x10) != 0 )
    {
      if ( ((FwpsQueryPacketInjectionState0(gNonTCPRedirectionInjectionHandle, netBufferList, &injectionContext) - 1) & 0xFFFFFFFD) != 0 )
      {
        goto LABEL_308;
      }
      v107 = (volatile signed __int32 *)injectionContext;
    }
    else
    {
      v107 = (volatile signed __int32 *)v27[56];
    }
    if ( v107 )
    {
      _InterlockedIncrement(v107 + 124);
      LODWORD(v113) = 0;
      if ( FwppNetBufferListAssociateContext(
             1LL,
             *(_QWORD *)(v139 + 48),
             (unsigned __int16)v120[0],
             (__int64)v107,
             5LL,
             0LL,
             0LL,
             0LL,
             (__int64)TlShimNblEventNotifyFn,
             v113) )
      {
        v116 = 0;
        WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6103);
      }
      else
      {
        v24 = v116;
      }
      v25 = v130;
      goto LABEL_309;
    }
LABEL_308:
    v116 = 0;
    WfpReportInetAction(0, "WfpProcessOutTransportStackIndication", 6081);
LABEL_309:
    AleReleaseEndpointLock((__int64)v27, &v171);
    goto LABEL_165;
  }
LABEL_63:
  if ( (v27[6] & 0x10000000) != 0 )
  {
    WfpFreeTemporaryAleEndpoint((__int64)v27);
    goto LABEL_71;
  }
LABEL_64:
  v55 = SpinLock;
  if ( SpinLock )
  {
    if ( gAleDebugEnabled && SpinLock[19] != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(SpinLock[19] + 16));
    }
    v128 = (__int64 *)(v55 + 16);
    v56 = *((_BYTE *)v55 + 132);
    do
    {
      v58 = *(_DWORD *)v128 & 3 | (4 * (*(_DWORD *)v128 >> 2) - 4);
      if ( v56 && v58 < 4 )
      {
        v58 |= 2u;
      }
      v57 = *(_DWORD *)v128;
    }
    while ( v57 != _InterlockedCompareExchange((volatile signed __int32 *)v128, v58, v57) );
    if ( v58 < 4 && (v58 & 3) != 1 )
    {
      v139 = v128[3];
      ((void (__fastcall *)(__int64))v128[2])(v128[1]);
      if ( gAleDebugEnabled )
      {
        if ( v139 != 0xBADBADFABADBADFAuLL )
        {
          WfpPoolFree((void **)&v139);
        }
      }
    }
    v24 = v116;
  }
LABEL_71:
  if ( v24 != 1 )
  {
    WfpReportInetAction(v24, "WfpProcessOutTransportStackIndication", 6213);
  }
  return v24;
}
