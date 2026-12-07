/*
 * XREFs of WfpProcessInTransportStackIndication
 * Callers:
 *     InetInspectReceiveDatagram
 *     IppInspectLocalDatagramsIn
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 *     InitializeEndpointContextFromParentContext
 *     IPsecFillPkt5Tuple
 *     IPSecFireDiagEvent
 *     IPsecGetSAForTLShimEpoch
 *     IPSecIsInboundContextTunnel
 *     IPSecPacketIsContextRcvPass1
 *     IpSecTlPacketsInProcessing
 *     MarshalInTransportLayerAuditV2
 *     MarshalOutTransportLayerAuditV2
 *     memset
 *     PplpLazyInitializeLookasideList
 *     PplpRetrieveListIndex
 *     ProcessAleForTcpFastPath
 *     ProcessALEForTransportPacket
 *     ProcessIcmpErrorClassify
 *     ProcessInboundTransportLayerClassify
 *     TlShimDirectClassify
 *     TlShimLookupLayerCache
 *     TlShimPurgeLayerCache
 *     TlShimReleaseLayerCache
 *     WfpAcquireFastReadLock
 *     WfpAcquireFastWriteLock
 *     WfpAcquireSpinLock
 *     WfpAleGetEpochContext
 *     WfpAleInitializeEpochContext
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMatchStatefulEndpoint
 *     WfpAlepFreePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleReferenceEndpoint
 *     WfpAleReleasePeerInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromPacketInbound
 *     WfpHashtableInsert
 *     WfpPoolFree
 *     WfpPreprocessInboundTransportIndication
 *     WfpReleaseFastWriteLock
 *     WfpReportError
 *     WfpReportInetAction
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpTlShimInspectStreamPacket
 *     WfpUpdateConnectionContext
 *     WPP_SF_Dd
 *     WPP_SF_qdddd
 *     WPP_SF_sDD
 */

__int64 __fastcall WfpProcessInTransportStackIndication(
        unsigned int a1,
        __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        void *a6,
        int **a7,
        int a8,
        char a9,
        int a10,
        unsigned int a11,
        int a12,
        __int64 a13,
        int a14,
        NET_BUFFER_LIST *a15,
        unsigned __int8 *a16,
        KSPIN_LOCK *a17)
{
  __int64 v18; // r13
  PKSPIN_LOCK v19; // r12
  unsigned int v20; // r15d
  char v21; // bl
  int LockArray_high; // eax
  char *v23; // rdi
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // rdi
  _QWORD *v27; // rcx
  int v28; // r8d
  _DWORD *v29; // rsi
  int v30; // esi
  int v31; // r14d
  unsigned __int16 v32; // ax
  unsigned __int64 v33; // rdx
  unsigned int v34; // ecx
  int v35; // eax
  _QWORD *v36; // rcx
  int v37; // edi
  int **v38; // r9
  __int64 v39; // rdi
  unsigned int v40; // r12d
  int v41; // r13d
  int v42; // ecx
  int v43; // r15d
  int ThreadObjectCompartmentId; // esi
  KIRQL v45; // r14
  _QWORD **v46; // rcx
  _QWORD *v47; // rax
  _QWORD *v48; // rdi
  KIRQL v49; // r14
  _QWORD *v50; // rax
  _QWORD *v51; // rsi
  int v52; // esi
  KIRQL v53; // r14
  _QWORD **v54; // rcx
  _QWORD *v55; // rax
  _QWORD *v56; // rdi
  KIRQL v57; // r14
  _QWORD *v58; // rax
  _QWORD *v59; // rsi
  bool v60; // cc
  unsigned int v61; // edx
  __int64 v62; // rcx
  __int64 v63; // rdi
  int v64; // eax
  unsigned int v65; // esi
  __int64 v66; // r9
  __int64 v67; // rax
  _DWORD *v68; // rdx
  __int64 v69; // rsi
  int v70; // r10d
  int v71; // r11d
  unsigned int v72; // r14d
  _DWORD *v73; // rsi
  int v74; // r15d
  __int16 v75; // cx
  int v76; // r15d
  __int64 v77; // rdx
  int v78; // r14d
  bool v79; // zf
  PKSPIN_LOCK v80; // rdi
  PKSPIN_LOCK v81; // rsi
  unsigned __int16 v82; // r14
  char v83; // r12
  bool v84; // r14
  int v85; // r15d
  int *v86; // rsi
  NET_BUFFER_LIST *v87; // r15
  NET_BUFFER_LIST *v88; // rdi
  unsigned __int16 v89; // si
  __int64 v90; // rax
  int v91; // edi
  int v92; // r14d
  PKSPIN_LOCK v93; // rsi
  __int64 v94; // r12
  int v95; // eax
  _LIST_ENTRY *v96; // rdx
  PKSPIN_LOCK v97; // rsi
  __int64 v98; // rdi
  __int64 v99; // rbx
  int v100; // edx
  _DWORD *v101; // rax
  int v102; // ebx
  unsigned __int16 v103; // cx
  NET_BUFFER_LIST *v104; // r12
  int Context; // esi
  int v106; // r14d
  int v107; // r15d
  _QWORD *v108; // rax
  __int64 v109; // rdx
  __int16 v110; // r15
  __int64 v111; // r13
  int v112; // ecx
  PKSPIN_LOCK v113; // rbx
  PKSPIN_LOCK v114; // rbx
  char v115; // r9
  signed __int32 v116; // edx
  unsigned __int32 v117; // ecx
  __int64 v118; // rcx
  __int64 v119; // rdx
  PVOID v120; // rsi
  char *v121; // rbx
  __int64 v123; // rdx
  __int64 v124; // rcx
  char v125; // r9
  signed __int32 v126; // edx
  unsigned __int32 v127; // ecx
  unsigned __int16 v128; // si
  unsigned __int8 *v129; // rdx
  __int16 v130; // ax
  int v131; // r8d
  int v132; // edi
  unsigned int v133; // ecx
  __int64 v134; // r14
  __int64 v135; // rsi
  int v136; // edx
  _DWORD *v137; // rcx
  PKSPIN_LOCK v138; // rsi
  _DWORD *v139; // r15
  _DWORD *v140; // rdi
  PKSPIN_LOCK v141; // r9
  __int64 v142; // rsi
  _DWORD *v143; // rdx
  __int64 v144; // r8
  __int64 v145; // rcx
  _LIST_ENTRY *v146; // rax
  char v147; // al
  unsigned __int16 v148; // si
  __int64 v149; // rax
  PVOID *v150; // rdi
  PKSPIN_LOCK v151; // rcx
  unsigned int ProfileIdFromPacketInbound; // eax
  int v153; // ecx
  __int64 v154; // rax
  _QWORD *v155; // rax
  __int64 v156; // rdx
  __int64 v157; // r8
  int v158; // r8d
  __int64 v159; // rcx
  unsigned int v160; // eax
  __int64 v161; // rcx
  __int64 SAForTLShimEpoch; // rax
  __int64 v163; // rsi
  unsigned __int16 v164; // r15
  int v165; // r14d
  PNDIS_RW_LOCK_EX *v166; // rcx
  unsigned __int16 v167; // r12
  int v168; // esi
  int IsLayerEmpty; // eax
  int v170; // eax
  _NET_BUFFER *v171; // rcx
  __int64 *p_Storage; // r8
  unsigned __int8 *DataBuffer; // rax
  signed __int32 v174; // eax
  signed __int32 v175; // ett
  NET_BUFFER_LIST *v176; // rdi
  int v177; // r8d
  int v178; // eax
  unsigned __int16 v179; // si
  __int64 v180; // rdi
  PKSPIN_LOCK v181; // rcx
  __int64 v182; // r14
  _LOOKASIDE_LIST_EX *v183; // rax
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _LOOKASIDE_LIST_EX *v185; // rax
  _DWORD **v186; // rax
  unsigned __int16 v187; // ax
  __int16 v188; // r14
  int v189; // edx
  int v190; // eax
  __int64 v191; // r13
  __int64 v192; // rax
  KSPIN_LOCK v193; // rcx
  KSPIN_LOCK v194; // rax
  __int64 AlignOffset; // [rsp+20h] [rbp-130h]
  __int64 v196; // [rsp+28h] [rbp-128h]
  __int64 v197; // [rsp+30h] [rbp-120h]
  __int64 v198; // [rsp+38h] [rbp-118h]
  int v200; // [rsp+D4h] [rbp-7Ch] BYREF
  __int16 v201; // [rsp+D8h] [rbp-78h]
  __int16 v202; // [rsp+E0h] [rbp-70h] BYREF
  unsigned __int16 v203; // [rsp+E8h] [rbp-68h]
  __int16 v204; // [rsp+F0h] [rbp-60h] BYREF
  int v205; // [rsp+F8h] [rbp-58h]
  int v206; // [rsp+FCh] [rbp-54h]
  __int64 v207; // [rsp+100h] [rbp-50h]
  PKSPIN_LOCK v208; // [rsp+108h] [rbp-48h] BYREF
  unsigned int v209; // [rsp+110h] [rbp-40h]
  int v210[2]; // [rsp+118h] [rbp-38h]
  int v211; // [rsp+120h] [rbp-30h]
  _DWORD *v212; // [rsp+128h] [rbp-28h]
  int v213; // [rsp+130h] [rbp-20h] BYREF
  int **v214; // [rsp+138h] [rbp-18h]
  __int64 v215; // [rsp+140h] [rbp-10h] BYREF
  int v216; // [rsp+148h] [rbp-8h]
  PKSPIN_LOCK SpinLock; // [rsp+150h] [rbp+0h]
  int v218; // [rsp+158h] [rbp+8h]
  NET_BUFFER_LIST *v219; // [rsp+160h] [rbp+10h] BYREF
  __int64 v220; // [rsp+168h] [rbp+18h]
  _LOCK_STATE_EX v221; // [rsp+170h] [rbp+20h] BYREF
  _LOCK_STATE_EX v222; // [rsp+174h] [rbp+24h] BYREF
  int v223; // [rsp+178h] [rbp+28h] BYREF
  void *Buf1; // [rsp+180h] [rbp+30h]
  __int64 v225; // [rsp+188h] [rbp+38h] BYREF
  PVOID v226; // [rsp+190h] [rbp+40h] BYREF
  __int64 v227; // [rsp+198h] [rbp+48h]
  int v228; // [rsp+1A0h] [rbp+50h] BYREF
  int v229; // [rsp+1A4h] [rbp+54h] BYREF
  int v230; // [rsp+1A8h] [rbp+58h]
  int v231; // [rsp+1ACh] [rbp+5Ch] BYREF
  int v232; // [rsp+1B0h] [rbp+60h] BYREF
  PVOID v233; // [rsp+1B8h] [rbp+68h] BYREF
  PKSPIN_LOCK v234; // [rsp+1C0h] [rbp+70h] BYREF
  _LIST_ENTRY *v235; // [rsp+1C8h] [rbp+78h]
  int v236; // [rsp+1D0h] [rbp+80h] BYREF
  volatile signed __int32 *v237; // [rsp+1D8h] [rbp+88h] BYREF
  KSPIN_LOCK *v238; // [rsp+1E0h] [rbp+90h] BYREF
  PVOID Entry; // [rsp+1E8h] [rbp+98h]
  int *v240; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v241; // [rsp+1F8h] [rbp+A8h] BYREF
  PKSPIN_LOCK v242; // [rsp+200h] [rbp+B0h] BYREF
  __int64 v243; // [rsp+208h] [rbp+B8h]
  void *v244; // [rsp+210h] [rbp+C0h] BYREF
  unsigned __int16 v245; // [rsp+220h] [rbp+D0h] BYREF
  int v246; // [rsp+222h] [rbp+D2h]
  __int16 v247; // [rsp+226h] [rbp+D6h]
  __int64 v248; // [rsp+228h] [rbp+D8h]
  PKSPIN_LOCK v249; // [rsp+230h] [rbp+E0h]
  __int64 v250; // [rsp+238h] [rbp+E8h]
  __int64 v251; // [rsp+240h] [rbp+F0h]
  __int16 v252; // [rsp+248h] [rbp+F8h]
  __int16 v253; // [rsp+24Ah] [rbp+FAh]
  __int16 v254; // [rsp+24Ch] [rbp+FCh]
  __int16 v255; // [rsp+24Eh] [rbp+FEh]
  unsigned int v256; // [rsp+250h] [rbp+100h]
  __int64 v257; // [rsp+254h] [rbp+104h]
  int v258; // [rsp+25Ch] [rbp+10Ch]
  int v259; // [rsp+260h] [rbp+110h]
  __int64 v260; // [rsp+264h] [rbp+114h]
  int v261; // [rsp+26Ch] [rbp+11Ch]
  _KLOCK_QUEUE_HANDLE v262; // [rsp+270h] [rbp+120h] BYREF
  _KLOCK_QUEUE_HANDLE v263; // [rsp+288h] [rbp+138h] BYREF
  _KLOCK_QUEUE_HANDLE v264; // [rsp+2A0h] [rbp+150h] BYREF
  _KLOCK_QUEUE_HANDLE v265; // [rsp+2B8h] [rbp+168h] BYREF
  _KLOCK_QUEUE_HANDLE v266; // [rsp+2D0h] [rbp+180h] BYREF
  _KLOCK_QUEUE_HANDLE v267; // [rsp+2E8h] [rbp+198h] BYREF
  _KLOCK_QUEUE_HANDLE v268; // [rsp+300h] [rbp+1B0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+318h] [rbp+1C8h] BYREF
  _KLOCK_QUEUE_HANDLE v270; // [rsp+330h] [rbp+1E0h] BYREF
  _KLOCK_QUEUE_HANDLE v271; // [rsp+348h] [rbp+1F8h] BYREF
  _LIST_ENTRY *v272; // [rsp+360h] [rbp+210h] BYREF
  __int128 v273; // [rsp+368h] [rbp+218h]
  __int128 v274; // [rsp+378h] [rbp+228h]
  __int128 v275; // [rsp+388h] [rbp+238h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY v276; // [rsp+398h] [rbp+248h] BYREF
  __int128 v277; // [rsp+3B0h] [rbp+260h]
  __int128 v278; // [rsp+3C0h] [rbp+270h]
  int v279[16]; // [rsp+3D0h] [rbp+280h] BYREF
  __int64 Storage; // [rsp+410h] [rbp+2C0h] BYREF
  __int64 v281; // [rsp+418h] [rbp+2C8h] BYREF
  __int128 v282; // [rsp+420h] [rbp+2D0h] BYREF
  __int128 v283; // [rsp+430h] [rbp+2E0h]
  int v284; // [rsp+440h] [rbp+2F0h]
  unsigned int v285; // [rsp+4E8h] [rbp+398h]

  v285 = a10 - a12;
  v18 = (__int64)a15;
  v19 = a17;
  v20 = a11;
  v21 = *(_BYTE *)(a13 + 17);
  v213 = a12;
  *(_QWORD *)v210 = a5;
  v201 = a2;
  v219 = 0LL;
  v208 = 0LL;
  v215 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v202 = a3;
  Buf1 = a6;
  v23 = (char *)gRemoteEndpointLookasideList + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
  v204 = a4;
  v214 = a7;
  v205 = a11;
  v220 = a13;
  LOBYTE(LockArray_high) = v23[176];
  v207 = (__int64)a15;
  SpinLock = a17;
  v243 = 0LL;
  v200 = 1;
  v216 = 0;
  v203 = 0;
  v230 = 1;
  v235 = 0LL;
  v211 = 0;
  v227 = 0LL;
  v225 = 0LL;
  if ( !(_BYTE)LockArray_high )
  {
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, (__int64)(v23 + 64));
  }
  Entry = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v23 + 64));
  if ( !Entry )
  {
    v25 = WfpReportSysErrorAsNtStatus(v24, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v25 )
    {
      WfpReportError(v25, "WfpAllocateFromPerProcessorLookasideList");
      LODWORD(v39) = 0;
      v158 = 7846;
      v200 = 0;
LABEL_345:
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v158);
      v104 = a15;
      goto LABEL_184;
    }
  }
  memset(Entry, 0, 0x278uLL);
  v26 = 0LL;
  v27 = (_QWORD *)WfpNblInfoGet((__int64)a15);
  if ( !v27 || v27 == MmBadPointer )
  {
    v28 = 0;
    v29 = 0LL;
  }
  else
  {
    v29 = (_DWORD *)v27[3];
    v28 = 0;
  }
  if ( a1 == 258 && v29 && (unsigned int)IPSecIsInboundContextTunnel(v29) )
  {
    if ( IPSecPacketIsContextRcvPass1((__int64)a15) )
    {
      v160 = v29[120];
      if ( v160 == 4 || v160 == 41 )
      {
        v30 = v29[120];
        a1 = v160;
        v28 = 0;
        goto LABEL_11;
      }
      v26 = WfpReportSysErrorAsNtStatus(v159, "IPsecRestoreTransProtoForInboundPkt", -1070202875);
    }
    v28 = 0;
  }
  if ( v26 )
  {
    memset(v279, 0, sizeof(v279));
    IPsecFillPkt5Tuple(v161, a2, v202, v204, *(__int64 *)v210, (unsigned int *)Buf1, (__int64)v279);
    IPSecFireDiagEvent(v279, 0LL, 0LL, 1, 0, v26, (__int64)a15);
    v28 = 0;
  }
  v30 = a1;
LABEL_11:
  if ( (int)v26 < 0 )
  {
    LODWORD(v39) = v28;
    v200 = v28;
    v158 = 7867;
    goto LABEL_345;
  }
  if ( gPortDbg && (gDbgLocalPort == v202 || gDbgRemotePort == v204) )
  {
    __debugbreak();
  }
  v31 = v28;
  v206 = v28;
  if ( *(_DWORD *)(*(_QWORD *)v210 + 24LL) == 3 && v30 == 17 )
  {
    v32 = __ROL2__(v202, 8);
    v33 = (unsigned __int64)v32 >> 5;
    v34 = v32 & 0x1F;
    v35 = ExemptUDPPortRangeMap[v33];
    if ( _bittest(&v35, v34) )
    {
      v31 = 1;
      v206 = 1;
      goto LABEL_389;
    }
  }
  if ( a15 )
  {
    v228 = v28;
    v232 = v28;
    v206 = v28;
    v36 = (_QWORD *)WfpNblInfoGet((__int64)a15);
    if ( !v36 || v36 == MmBadPointer )
    {
      goto LABEL_18;
    }
    v123 = v36[3];
    if ( v123 )
    {
      SAForTLShimEpoch = IPsecGetSAForTLShimEpoch((__int64)a15, v123, 0);
      v163 = SAForTLShimEpoch;
      if ( SAForTLShimEpoch )
      {
        *(_WORD *)&v222.OldIrql = 0;
        v222.Flags = 0;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v222);
        v164 = *(_WORD *)(v163 + 992);
        v165 = *(_DWORD *)(v163 + 996);
        v166 = (PNDIS_RW_LOCK_EX *)(v163 + 984);
        v167 = *(_WORD *)(v163 + 1000);
        v168 = *(_DWORD *)(v163 + 1004);
        WfpReleaseFastWriteLock(v166, &v222);
        if ( v165 && v168 && (unsigned int)KfdGetLayerCacheEpoch(v164, (__int64)&v228) )
        {
          if ( v165 != v228 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              LODWORD(AlignOffset) = v228;
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v165,
                AlignOffset);
            }
LABEL_367:
            v20 = v205;
            v19 = SpinLock;
            v30 = a1;
LABEL_18:
            v31 = 0;
            v206 = 0;
            goto LABEL_19;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(v167, (__int64)&v232) )
          {
            if ( v168 == v232 )
            {
              v20 = v205;
              v31 = 1;
              v19 = SpinLock;
              v30 = a1;
              v206 = 1;
              goto LABEL_389;
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              LODWORD(AlignOffset) = v232;
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v168,
                AlignOffset);
            }
            goto LABEL_367;
          }
        }
        v31 = v206;
        v20 = v205;
        v19 = SpinLock;
      }
      v30 = a1;
    }
  }
LABEL_19:
  v37 = gIPSecRequireSecurityConnectionCount;
  if ( v201 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
    {
      if ( (unsigned int)KfdIsLayerEmpty(78LL) )
      {
        if ( (unsigned int)KfdIsLayerEmpty(44LL) )
        {
          IsLayerEmpty = KfdIsLayerEmpty(52LL);
          if ( IsLayerEmpty
            && (unsigned int)KfdIsLayerEmpty(24LL)
            && (unsigned int)KfdIsLayerEmpty(70LL)
            && (a15->Flags & 0x400000) == 0
            && !v37 )
          {
            v31 = 1;
            v206 = 1;
          }
        }
      }
    }
LABEL_21:
    if ( !v31 )
    {
      goto LABEL_22;
    }
    goto LABEL_389;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(14LL) )
  {
    goto LABEL_21;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(78LL) )
  {
    goto LABEL_21;
  }
  if ( !(unsigned int)KfdIsLayerEmpty(46LL) )
  {
    goto LABEL_21;
  }
  v170 = KfdIsLayerEmpty(54LL);
  if ( !v170
    || !(unsigned int)KfdIsLayerEmpty(26LL)
    || !(unsigned int)KfdIsLayerEmpty(71LL)
    || (a15->Flags & 0x400000) != 0
    || v37 )
  {
    goto LABEL_21;
  }
  v31 = 1;
  v206 = 1;
LABEL_389:
  if ( (*(_BYTE *)(v220 + 16) & 0x10) == 0 )
  {
    goto LABEL_315;
  }
LABEL_22:
  v38 = v214;
  LODWORD(v39) = 0;
  v209 = 0;
  if ( v214[6][5] == 131 )
  {
    if ( !a15 )
    {
      goto LABEL_73;
    }
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v214, v33, (__int64)a15);
LABEL_322:
    v209 = ProfileIdFromPacketInbound;
    goto LABEL_73;
  }
  if ( !a15 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v214 + 14);
    goto LABEL_322;
  }
  v40 = 0;
  v209 = 0;
  v41 = 0;
  v42 = 0;
  v43 = *(_DWORD *)(v207 + 272);
  if ( !v43 )
  {
    goto LABEL_70;
  }
  ThreadObjectCompartmentId = **v214;
  if ( !ThreadObjectCompartmentId )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v45 = KfRaiseIrql(2u);
  memset(&v263, 0, sizeof(v263));
  _InterlockedIncrement(&dword_1C0219760);
  if ( !KeTestSpinLock(&::SpinLock) )
  {
    _InterlockedDecrement(&dword_1C0219760);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v263);
    _InterlockedIncrement(&dword_1C0219760);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v263);
  }
  v46 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
  v47 = *v46;
  if ( *v46 == v46 )
  {
LABEL_392:
    _InterlockedDecrement(&dword_1C0219760);
    KeLowerIrql(v45);
    goto LABEL_46;
  }
  while ( 1 )
  {
    v48 = v47 - 6;
    if ( *((_DWORD *)v47 - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
    v47 = (_QWORD *)*v47;
    if ( v47 == v46 )
    {
      goto LABEL_392;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v48 + 8);
  _InterlockedDecrement(&dword_1C0219760);
  KeLowerIrql(v45);
  if ( v48 )
  {
    v49 = KfRaiseIrql(2u);
    memset(&v264, 0, sizeof(v264));
    _InterlockedIncrement((volatile signed __int32 *)v48 + 38);
    if ( !KeTestSpinLock(v48 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v48 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v48 + 18, &v264);
      _InterlockedIncrement((volatile signed __int32 *)v48 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v264);
    }
    v50 = (_QWORD *)v48[20];
    if ( v50 == v48 + 20 )
    {
LABEL_393:
      v51 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v51 = v50 - 22;
        if ( *((_DWORD *)v50 - 42) == v43 )
        {
          break;
        }
        v50 = (_QWORD *)*v50;
        if ( v50 == v48 + 20 )
        {
          goto LABEL_393;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v51 + 38);
    }
    _InterlockedDecrement((volatile signed __int32 *)v48 + 38);
    KeLowerIrql(v49);
    if ( *((int *)v48 + 8) <= 0 )
    {
      goto LABEL_394;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v48 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem((PIO_WORKITEM)v48[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v48);
    }
    if ( v51 )
    {
      v41 = 1;
      v209 = *((_DWORD *)v51 + 14);
      if ( *((int *)v51 + 38) > 0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v51 + 38, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem((PIO_WORKITEM)v51[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v51);
        }
        goto LABEL_46;
      }
LABEL_394:
      KeBugCheck(0x1Cu);
    }
  }
LABEL_46:
  v52 = **v214;
  if ( !v52 )
  {
    v52 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v53 = KfRaiseIrql(2u);
  memset(&v265, 0, sizeof(v265));
  _InterlockedIncrement(&dword_1C0213D90);
  if ( !KeTestSpinLock(&qword_1C0213D88) )
  {
    _InterlockedDecrement(&dword_1C0213D90);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v265);
    _InterlockedIncrement(&dword_1C0213D90);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v265);
  }
  v54 = (_QWORD **)(qword_1C0213D80 + 16LL * (v52 & (unsigned int)(dword_1C0213D7C - 1)));
  v55 = *v54;
  if ( *v54 == v54 )
  {
LABEL_396:
    _InterlockedDecrement(&dword_1C0213D90);
    KeLowerIrql(v53);
    goto LABEL_397;
  }
  while ( 1 )
  {
    v56 = v55 - 6;
    if ( *((_DWORD *)v55 - 12) == v52 )
    {
      break;
    }
    v55 = (_QWORD *)*v55;
    if ( v55 == v54 )
    {
      goto LABEL_396;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v56 + 8);
  _InterlockedDecrement(&dword_1C0213D90);
  KeLowerIrql(v53);
  if ( !v56 )
  {
    goto LABEL_397;
  }
  v57 = KfRaiseIrql(2u);
  memset(&v266, 0, sizeof(v266));
  _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
  if ( !KeTestSpinLock(v56 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v56 + 18, &v266);
    _InterlockedIncrement((volatile signed __int32 *)v56 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v266);
  }
  v58 = (_QWORD *)v56[20];
  if ( v58 == v56 + 20 )
  {
LABEL_398:
    v59 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v59 = v58 - 22;
      if ( *((_DWORD *)v58 - 42) == v43 )
      {
        break;
      }
      v58 = (_QWORD *)*v58;
      if ( v58 == v56 + 20 )
      {
        goto LABEL_398;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v59 + 38);
  }
  _InterlockedDecrement((volatile signed __int32 *)v56 + 38);
  KeLowerIrql(v57);
  if ( *((int *)v56 + 8) <= 0 )
  {
LABEL_399:
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v56 + 8, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem((PIO_WORKITEM)v56[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v56);
  }
  if ( !v59 )
  {
LABEL_397:
    v42 = 0;
    goto LABEL_67;
  }
  v60 = *((_DWORD *)v59 + 38) <= 0;
  v42 = 1;
  v40 = *((_DWORD *)v59 + 14);
  v218 = 1;
  if ( v60 )
  {
    goto LABEL_399;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v59 + 38, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem((PIO_WORKITEM)v59[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v59);
    v42 = v218;
  }
LABEL_67:
  if ( v41 )
  {
    if ( v42 )
    {
      goto LABEL_69;
    }
    v31 = v206;
    LODWORD(v39) = 0;
    v30 = a1;
  }
  else
  {
    if ( !v42 )
    {
LABEL_69:
      v61 = v209;
      LODWORD(v39) = 0;
      v31 = v206;
      v30 = a1;
      v38 = v214;
      if ( v209 < v40 )
      {
LABEL_71:
        v209 = v61;
        if ( !v41 )
        {
          v209 = v61;
          if ( !v42 )
          {
            v209 = *((_DWORD *)v38 + 14);
          }
        }
        goto LABEL_72;
      }
LABEL_70:
      v61 = v40;
      goto LABEL_71;
    }
    v31 = v206;
    LODWORD(v39) = 0;
    v30 = a1;
    v209 = v40;
  }
LABEL_72:
  v18 = v207;
  v20 = v205;
  v19 = SpinLock;
LABEL_73:
  if ( v19 && (v19[6] & 0x10) != 0 )
  {
    v154 = WfpPreprocessInboundTransportIndication(v18, v30, v20, v285, &v213, &v202, &v204);
    v227 = v154;
    v62 = v154;
    if ( !v154 )
    {
      v200 = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 7917);
      goto LABEL_183;
    }
    v18 = v154;
    v207 = v154;
  }
  else
  {
    v62 = v227;
  }
  v63 = *(_QWORD *)v210;
  v64 = *(_DWORD *)(*(_QWORD *)v210 + 24LL);
  if ( v64 != 1 && v64 != 2 && !v62 )
  {
    v65 = v285 + v213;
    NetioRetreatNetBufferList(v18, v285 + v213, 0LL);
    LOBYTE(v66) = 1;
    v67 = NetioAllocateAndReferenceCloneNetBufferListEx(v18, (__int64)WfpShimCloneNblComplete, 0LL, v66);
    v227 = v67;
    v39 = v67;
    if ( !v67 )
    {
      goto LABEL_85;
    }
    NetioAdvanceNetBufferList(v67, v65);
    v68 = (_DWORD *)(v39 + 136);
    if ( (*(_DWORD *)(v18 + 136) & 0x2000000) != 0 )
    {
      *v68 |= 0x2000000u;
    }
    if ( (*(_DWORD *)(v18 + 136) & 0x100000) != 0 )
    {
      *v68 |= 0x100000u;
    }
    if ( (*(_DWORD *)(v18 + 136) & 0x1000000) != 0 )
    {
      *v68 |= 0x1000000u;
      NetioAdvanceNetBufferList(v18, v65);
    }
    else
    {
LABEL_85:
      NetioAdvanceNetBufferList(v18, v65);
      v227 = v39;
      if ( !v39 )
      {
        v200 = 0;
        WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 7942);
        goto LABEL_183;
      }
    }
    v18 = v39;
    v207 = v39;
    v63 = *(_QWORD *)v210;
  }
  v69 = v220;
  if ( (*(_BYTE *)(v220 + 16) & 0x10) != 0 && v19 && (v19[6] & 0x10) != 0 )
  {
    ProcessIcmpErrorClassify(v201, (__int64)v19, v220, v18, v285, v213, (unsigned int *)&v200);
    goto LABEL_315;
  }
  if ( v31 )
  {
LABEL_315:
    LODWORD(v39) = v200;
    goto LABEL_183;
  }
  if ( v19 && (v19[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext((__int64)v19) )
  {
    LODWORD(v39) = 0;
    v200 = 0;
    WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 7972);
    goto LABEL_183;
  }
  v70 = a1;
  v71 = 418049;
  v72 = *(_DWORD *)(v69 + 40);
  v73 = v19 + 6;
  v74 = *(_DWORD *)(v63 + 24);
  if ( a1 == 6 )
  {
    v212 = v19 + 6;
    if ( !v19 || (*v73 & 0x10) == 0 )
    {
      goto LABEL_99;
    }
  }
  v212 = v19 + 6;
  if ( v19 && (*(_DWORD *)(v18 + 136) & 0x100000) != 0 && (*(_BYTE *)v73 & 0x10) != 0 )
  {
    v216 = 1;
  }
  v75 = v201;
  if ( v201 == 2 )
  {
    if ( a1 != 1 )
    {
      goto LABEL_97;
    }
  }
  else if ( a1 != 58 || v201 != 23 )
  {
    goto LABEL_97;
  }
  if ( a16 )
  {
    v129 = a16;
    Storage = 0LL;
    v130 = v201;
    v281 = 0LL;
    v131 = 0;
    LODWORD(v215) = 0;
    v132 = 1;
    goto LABEL_267;
  }
  NetioRetreatNetBufferList(v18, 8LL, 0LL);
  v131 = 1;
  v171 = *(_NET_BUFFER **)(v18 + 8);
  v70 = a1;
  Storage = 0LL;
  v132 = 1;
  v281 = 0LL;
  LODWORD(v215) = 0;
  if ( v201 == 2 )
  {
    if ( v171->DataLength >= 8 )
    {
      p_Storage = &Storage;
      goto LABEL_421;
    }
LABEL_423:
    v73 = v212;
    goto LABEL_271;
  }
  if ( v171->DataLength < 8 )
  {
    goto LABEL_423;
  }
  p_Storage = &v281;
LABEL_421:
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(v171, 8u, p_Storage, 4u, 0);
  v131 = 1;
  v70 = a1;
  v73 = v212;
  v132 = 1;
  v129 = DataBuffer;
  if ( !DataBuffer )
  {
    goto LABEL_271;
  }
  v130 = v201;
  v71 = 418049;
LABEL_267:
  v133 = *v129;
  a1 = v70;
  if ( v130 == 2 )
  {
    if ( (((_BYTE)v133 - 3) & 0xF6) == 0 )
    {
      goto LABEL_270;
    }
    v132 = 0;
    if ( (unsigned __int8)v133 > 0x12u || !_bittest(&v71, v133) )
    {
      goto LABEL_270;
    }
  }
  else
  {
    if ( (unsigned __int8)(v133 - 1) <= 3u )
    {
      goto LABEL_270;
    }
    v132 = 0;
    if ( (unsigned __int8)(v133 + 0x80) > 1u )
    {
      goto LABEL_270;
    }
  }
  LODWORD(v215) = *((_DWORD *)v129 + 1);
LABEL_270:
  BYTE4(v215) = v133;
  BYTE5(v215) = v129[1];
LABEL_271:
  if ( v131 )
  {
    NetioAdvanceNetBufferList(v18, 8LL);
    v70 = a1;
  }
  v79 = v132 == 0;
  v63 = *(_QWORD *)v210;
  if ( !v79 )
  {
    v76 = 1;
    v216 = 1;
    goto LABEL_100;
  }
  v75 = v201;
LABEL_97:
  if ( v19 )
  {
    WfpAleMatchStatefulEndpoint(
      (__int64)v19,
      v75,
      v70,
      v63,
      v202,
      (char *)Buf1,
      v204,
      a9,
      &v215,
      v74,
      0,
      v72,
      0LL,
      (volatile signed __int32 *)&v225);
    v70 = a1;
    v212 = v73;
LABEL_99:
    v76 = v216;
    goto LABEL_100;
  }
  v76 = 1;
  v212 = v73;
  v216 = 1;
LABEL_100:
  v243 = v225;
  WfpUpdateConnectionContext(
    v201,
    v70,
    v63,
    v202,
    (unsigned __int8 *)Buf1,
    v204,
    (__int64)v19,
    &v225,
    (PKSPIN_LOCK)Entry,
    (__int64 *)&v208);
  if ( v19 )
  {
    if ( *((_DWORD *)v19 + 10) != 6 || (*v73 & 0x10) != 0 )
    {
      if ( v225 )
      {
        v219 = (NET_BUFFER_LIST *)(v225 + 360);
      }
    }
    else
    {
      if ( (*v73 & 0x1000) != 0 )
      {
        v176 = (NET_BUFFER_LIST *)(v19 + 45);
      }
      else
      {
        memset(&v267, 0, sizeof(v267));
        AleAcquireEndpointLockEx(v19, &v267, (__int64)"WfpGetEpochContext");
        _m_prefetchw(v73);
        v174 = *v73;
        do
        {
          v175 = v174;
          v174 = _InterlockedCompareExchange(v73, v174 | 0x1000, v174);
        }
        while ( v175 != v174 );
        v176 = (NET_BUFFER_LIST *)(v19 + 45);
        if ( (v174 & 0x1000) == 0 )
        {
          WfpAleInitializeEpochContext(v201, a1, 0, 0, 0, (__int64)(v19 + 45));
        }
        AleReleaseEndpointLock((__int64)v19, &v267);
      }
      v219 = v176;
    }
  }
  v78 = 14;
  if ( v201 == 2 )
  {
    LOWORD(v78) = 12;
  }
  v79 = (*(_DWORD *)(v18 + 136) & 0x2000000) == 0;
  v205 = v78;
  if ( !v79 )
  {
    v230 = 0;
    if ( (v21 & 8) != 0 )
    {
      v177 = 8042;
LABEL_435:
      v200 = 0;
      LODWORD(v39) = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v177);
      v203 = v78;
      goto LABEL_183;
    }
  }
  v80 = v208;
  if ( v208 && (v208[6] & 0x40000000) != 0 || v19 && (*v73 & 0x40000000) != 0 )
  {
    v177 = 8051;
    goto LABEL_435;
  }
  if ( !v76 )
  {
    v234 = 0LL;
    v229 = 0;
    if ( a1 != 6 )
    {
      goto LABEL_113;
    }
    if ( v208 )
    {
      if ( (v208[6] & 0x10) == 0 )
      {
        WfpAleGetEpochContext((__int64)v208, v77, (__int64 *)&v234);
        v81 = v234;
        v80 = v208;
        if ( !v234 )
        {
          goto LABEL_245;
        }
        goto LABEL_116;
      }
LABEL_113:
      if ( *((_BYTE *)v208 + 618) )
      {
        goto LABEL_245;
      }
      if ( *((_DWORD *)v208 + 10) == 6 )
      {
        v178 = *((_DWORD *)v208 + 12);
        if ( (v178 & 0x10) == 0 && (v178 & 0x1000) == 0 )
        {
          goto LABEL_245;
        }
      }
      v81 = v208 + 45;
      v234 = v208 + 45;
      if ( v208 == (PKSPIN_LOCK)-360LL )
      {
        goto LABEL_245;
      }
LABEL_116:
      v82 = *((_WORD *)v81 + 28);
      if ( ((v82 - 44) & 0xFFF9) == 0 )
      {
        KfdGetLayerCacheEpoch(v82, (__int64)&v229);
        if ( (unsigned int)KfdIsLayerEmpty(v82) || v229 == *((_DWORD *)v81 + 12) )
        {
          v80 = v208;
          goto LABEL_120;
        }
        v80 = v208;
      }
LABEL_245:
      v83 = 1;
      v211 = 1;
      goto LABEL_121;
    }
  }
LABEL_120:
  v83 = 0;
  if ( v76 )
  {
    goto LABEL_136;
  }
LABEL_121:
  if ( !v80 )
  {
    goto LABEL_133;
  }
  if ( (*((_DWORD *)v80 + 13) & 0x80000) != 0 )
  {
    v211 |= 0x200u;
    v83 = 1;
    _InterlockedAnd((volatile signed __int32 *)v80 + 13, 0xFFF7FFFF);
    v80 = v208;
  }
  if ( !v80 || (v80[6] & 0x100000) != 0 )
  {
    goto LABEL_133;
  }
  v223 = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(LOWORD(v219->NdisReserved[1]), (__int64)&v223) )
  {
    goto LABEL_132;
  }
  v84 = 0;
  v85 = v223;
  memset(&v262, 0, sizeof(v262));
  v86 = v214[2];
  if ( (v80[41] & 1) == 0 )
  {
LABEL_248:
    v211 |= 2u;
    v83 = 1;
    goto LABEL_132;
  }
  if ( *((_DWORD *)v80 + 84) == v223 && (int *)v80[38] == v86 && *((_BYTE *)v80 + 320) && *((_DWORD *)v80 + 84) == v223 )
  {
    goto LABEL_132;
  }
  AleAcquireEndpointLockEx(v80, &v262, (__int64)"AleEdgeIFsLookupCachedAction");
  if ( *((_DWORD *)v80 + 84) == v85 )
  {
    if ( (int *)v80[38] != v86 )
    {
      v155 = (_QWORD *)v80[39];
      if ( !v155 )
      {
        goto LABEL_247;
      }
      while ( (int *)*(v155 - 1) != v86 )
      {
        v155 = (_QWORD *)*v155;
        if ( !v155 )
        {
          AleReleaseEndpointLock((__int64)v80, &v262);
          goto LABEL_248;
        }
      }
    }
    v84 = *((_BYTE *)v80 + 320) != 0;
  }
LABEL_247:
  AleReleaseEndpointLock((__int64)v80, &v262);
  if ( !v84 )
  {
    goto LABEL_248;
  }
LABEL_132:
  v80 = v208;
LABEL_133:
  if ( v225 && (*(_BYTE *)(v225 + 492) & 4) != 0 )
  {
    v211 |= 0x100u;
    v83 = 1;
  }
LABEL_136:
  if ( !v80
    || !v80[43]
    || (v179 = v205, v237 = TlShimLookupLayerCache((__int64)v80, v205, v209), (v180 = (__int64)v237) == 0) )
  {
LABEL_138:
    v87 = (NET_BUFFER_LIST *)v207;
    v88 = v219;
    if ( (*(_DWORD *)(v207 + 136) & 0x2000000) != 0
      || (v89 = v205, v90 = KfdIsLayerEmpty((unsigned __int16)v205), (_DWORD)v90) )
    {
      v87->Flags |= 0x2000000u;
      goto LABEL_144;
    }
    if ( v88 )
    {
      v90 = KfdCheckClassifyNeededAndUpdateEpoch(v89, (__int64)&v88->Context);
      v91 = (unsigned __int8)v90;
      if ( !(_BYTE)v90 )
      {
        goto LABEL_142;
      }
    }
    else
    {
      v91 = 1;
    }
    if ( !SpinLock )
    {
      v92 = 0;
      v235 = 0LL;
LABEL_143:
      v87->Flags |= 0x2000000u;
      if ( !v91 )
      {
        goto LABEL_144;
      }
      LODWORD(v90) = HIDWORD(KeGetPcr()[1].LockArray);
      v226 = 0LL;
      v233 = 0LL;
      if ( !*((_BYTE *)gPerProcessorContext + 72 * v90 + 32) )
      {
        v139 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v90 + 3);
        v140 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v90 + 2);
        v226 = v139;
        v233 = v140;
        *((_BYTE *)gPerProcessorContext + 72 * v90 + 32) = 1;
        goto LABEL_285;
      }
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v226) )
      {
        if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v233) )
        {
          v139 = v226;
          v140 = v233;
LABEL_285:
          memset(v140, 0, 0x290uLL);
          v141 = SpinLock;
          v142 = v225;
          v143 = v212;
          *v140 = 4;
          v140[10] = v285;
          *v140 |= 0x400u;
          v140[11] = v213;
          if ( v141 )
          {
            if ( v142 || *((_DWORD *)v141 + 10) == 6 && (*v143 & 0x10) == 0 )
            {
              *v140 |= 0x40u;
              v140[1] |= 1u;
            }
            if ( *((_DWORD *)v141 + 170) == 1 )
            {
              v140[1] |= 0x80000u;
            }
          }
          *v140 |= 0x880u;
          v144 = *(_QWORD *)v210;
          LOBYTE(v92) = a9 != 0;
          v145 = v220;
          v140[20] = ***(_DWORD ***)(*(_QWORD *)v210 + 8LL);
          v140[70] = *(_DWORD *)(v145 + 20);
          *((_QWORD *)v140 + 50) = *(_QWORD *)(*(_QWORD *)(v145 + 56) + 16LL);
          if ( v83 == 1 )
          {
            v92 |= 0x100u;
            *v140 |= 0x400000u;
          }
          if ( v141 && (*v143 & 0x10) != 0 )
          {
            v92 |= 0x10u;
          }
          v146 = v235;
          if ( v235 )
          {
            *v140 |= 0x8000u;
            *((_QWORD *)v140 + 14) = v146;
          }
          if ( v201 == 2 )
          {
            if ( a1 != 1 )
            {
              goto LABEL_301;
            }
            if ( BYTE4(v215) > 0x12u )
            {
              goto LABEL_301;
            }
            v153 = 418049;
            if ( !_bittest(&v153, BYTE4(v215)) )
            {
              goto LABEL_301;
            }
          }
          else if ( a1 != 58 || v201 != 23 || (unsigned __int8)(BYTE4(v215) + 0x80) > 1u )
          {
            goto LABEL_301;
          }
          *v140 |= 0x8000000u;
          v140[50] = v215;
LABEL_301:
          if ( v141 )
          {
            v241 = 0LL;
            if ( !v142 || (v147 = *(_BYTE *)(v142 + 618), v147 != 2) && v147 != 1 )
            {
              if ( !KfdAleAcquireFlowHandleForFlow((__int64)v141, v142, (__int64)&v241) )
              {
                *v140 |= 2u;
                v151 = SpinLock;
                *((_QWORD *)v140 + 4) = v241;
                KfdAleReleaseFlowHandleForFlow((__int64)v151);
              }
              v144 = *(_QWORD *)v210;
            }
            if ( v142 )
            {
              if ( *(_BYTE *)(v142 + 493) == 1 )
              {
                v140[1] |= 0x40u;
              }
              if ( *(_BYTE *)(v142 + 493) == 2 )
              {
                v140[1] |= 0x80u;
              }
            }
          }
          v104 = (NET_BUFFER_LIST *)v207;
          v148 = v205;
          v149 = ProcessInboundTransportLayerClassify(
                   v205,
                   (__int64)v208,
                   a1,
                   v202,
                   v204,
                   (__int64)&v215,
                   v144,
                   (unsigned int *)Buf1,
                   v209,
                   *((_DWORD *)v214 + 2),
                   a8,
                   v214[6][5],
                   v214[6][6],
                   v139,
                   (__int64)v140,
                   v207,
                   (__int64)v219,
                   v92);
          v200 = v149;
          LODWORD(v149) = HIDWORD(KeGetPcr()[1].LockArray);
          v150 = (PVOID *)((char *)gPerProcessorContext + 72 * v149);
          KfdReleaseTerminatingFilters(*((_QWORD *)v233 + 78));
          if ( v226 == v150[3] )
          {
            *((_BYTE *)v150 + 32) = 0;
          }
          else
          {
            ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                (__int64)gMetadataLookasideList,
                                                HIDWORD(KeGetPcr()[1].LockArray));
            ExFreeToLookasideListEx(ListIndex, v233);
            v185 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                           (__int64)gIncomingValuesLookasideList,
                                           HIDWORD(KeGetPcr()[1].LockArray));
            ExFreeToLookasideListEx(v185, v226);
          }
          LODWORD(v39) = v200;
          if ( v200 != 1 )
          {
            v203 = v148;
            *(_BYTE *)(v220 + 17) = v21 | 8;
            goto LABEL_184;
          }
          v87 = v104;
          goto LABEL_144;
        }
        v183 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                       (__int64)gIncomingValuesLookasideList,
                                       HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v183, v226);
      }
      v200 = 0;
      LODWORD(v39) = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8185);
      v104 = v87;
      v203 = v205;
      goto LABEL_184;
    }
    memset(&v268, 0, sizeof(v268));
    v134 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v135 = v134 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v134 + endpointHandleTable + 64), &v268);
    v136 = 0;
    if ( *(int *)(v135 + 72) >= 0 )
    {
      v137 = (_DWORD *)(v135 + 128);
      do
      {
        while ( *v137 )
        {
          ;
        }
        ++v136;
        v137 += 16;
      }
      while ( v136 <= *(_DWORD *)(v135 + 72) );
    }
    v138 = SpinLock;
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 67,
            *(_QWORD *)(v134 + endpointHandleTable + 424),
            0LL) )
    {
      *(_QWORD *)(v134 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      v138[66] = v138[67];
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)(v134 + endpointHandleTable + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v138 + 64));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v134 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint((__int64)v138, 15);
    }
    KeReleaseInStackQueuedSpinLock(&v268);
    v90 = v138[67];
    v235 = (_LIST_ENTRY *)v90;
LABEL_142:
    v92 = 0;
    goto LABEL_143;
  }
  KfdGetLayerCacheEpoch(v179, (__int64)&v219->Context);
  v181 = v208;
  if ( LODWORD(v219->Context) != *(_DWORD *)(v180 + 44) )
  {
LABEL_453:
    TlShimPurgeLayerCache((__int64)v181, v180);
    TlShimReleaseLayerCache((__int64 *)&v237);
    goto LABEL_138;
  }
  v182 = v220;
  if ( !TlShimDirectClassify(v208, v201, v180, a1, v202, v204, v220, 0LL, v213, v83, 0, &v200) )
  {
    v181 = v208;
    goto LABEL_453;
  }
  v87 = (NET_BUFFER_LIST *)v207;
  *(_DWORD *)(v207 + 136) |= 0x2000000u;
  TlShimReleaseLayerCache((__int64 *)&v237);
  LODWORD(v39) = v200;
  if ( v200 != 1 )
  {
    v203 = v179;
    *(_BYTE *)(v182 + 17) = v21 | 8;
    v104 = v87;
    goto LABEL_184;
  }
LABEL_144:
  v93 = v208;
  v284 = 0;
  v246 = 0;
  v247 = 0;
  LODWORD(v39) = 0;
  v282 = 0LL;
  v283 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    LODWORD(v39) = 1;
    v200 = 1;
  }
  else
  {
    v246 = 0;
    v247 = 0;
    v251 = 0LL;
    v255 = 0;
    v257 = 0LL;
    v258 = 0;
    v260 = 0LL;
    v261 = 0;
    v94 = v220;
    v249 = v93;
    v259 = 1;
    v250 = v220;
    v248 = *(_QWORD *)(v220 + 8);
    v252 = v201;
    v253 = v202;
    v254 = v204;
    v256 = a1;
    v245 = 78;
    if ( v93 )
    {
      if ( (*((_DWORD *)v93 + 10) == 6 && (v93[6] & 0x10) == 0 || (v93 = (PKSPIN_LOCK)v93[62]) != 0LL)
        && *((_DWORD *)v93 + 170) == 1 )
      {
        v259 = 3;
      }
    }
    v95 = KfdClassify2((__int64)&v245, (__int64)&v282);
    if ( !v95 )
    {
      if ( (_DWORD)v282 == 4097 )
      {
        LODWORD(v39) = 2 * (BYTE12(v283) & 1);
      }
      else
      {
        LODWORD(v39) = 1;
      }
    }
    memset(&v271, 0, sizeof(v271));
    if ( v95 < 0 || (_DWORD)v282 == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v271);
      memset(&dword_1C021F9A8, 0, 0x348uLL);
      dword_1C021F9A8 = 1;
      qword_1C021FAC0 = v283 & 0xFFFFFFFFFFFFLL;
      qword_1C021FAB0 = v245;
      word_1C021FB00 = 16;
      dword_1C021FAC8 = 5152;
      byte_1C021FC68 = 1;
      if ( v245 == 78 )
      {
        MarshalInTransportLayerAuditV2((__int64)&v245, (__int64)&dword_1C021F9A8);
      }
      else if ( v245 == 79 )
      {
        MarshalOutTransportLayerAuditV2((__int64)&v245, (__int64)&dword_1C021F9A8);
      }
      KfdAuditEvent((__int64)&dword_1C021F9A8);
      KfdDiagnoseEvent(&dword_1C021F9A8);
      if ( gWfpPerProContext )
      {
        v186 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v186 == 4 )
        {
          **v186 = 0;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v271);
    }
    if ( (_DWORD)v39 != 1 )
    {
      WfpReportInetAction(v39, "WfpProcessInTransportStackIndicationFast", 7784);
    }
    v200 = v39;
    if ( (_DWORD)v39 != 1 )
    {
      v187 = v205;
      *(_BYTE *)(v94 + 17) = v21 | 8;
      v203 = v187;
      goto LABEL_183;
    }
  }
  if ( v216 )
  {
    goto LABEL_181;
  }
  v96 = v235;
  v97 = SpinLock;
  if ( !v235 )
  {
    if ( SpinLock )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v98 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v99 = v98 + endpointHandleTable;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v98 + endpointHandleTable + 64), &LockHandle);
      v100 = 0;
      if ( *(int *)(v99 + 72) >= 0 )
      {
        v101 = (_DWORD *)(v99 + 128);
        do
        {
          while ( *v101 )
          {
            ;
          }
          ++v100;
          v101 += 16;
        }
        while ( v100 <= *(_DWORD *)(v99 + 72) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)v97 + 67,
              *(_QWORD *)(v98 + endpointHandleTable + 424),
              0LL) )
      {
        *(_QWORD *)(v98 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
        v97[66] = v97[67];
        WfpHashtableInsert(
          (_RTL_DYNAMIC_HASH_TABLE *)(v98 + endpointHandleTable + 384),
          (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v97 + 64));
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v98 + endpointHandleTable + 384));
        WfpAleReferenceEndpoint((__int64)v97, 15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v96 = (_LIST_ENTRY *)v97[67];
    }
    else
    {
      v96 = 0LL;
    }
  }
  if ( a1 == 6 && (!v97 || (*v212 & 0x10) == 0) )
  {
    v188 = v201;
    v272 = v96;
    v189 = 41;
    if ( v201 == 2 )
    {
      v189 = 0;
    }
    v273 = 0LL;
    v274 = 0LL;
    v275 = 0LL;
    v190 = ProcessAleForTcpFastPath(
             (__int64)v97,
             v189,
             v201,
             *(__int64 *)v210,
             (unsigned int *)Buf1,
             v202,
             v204,
             0,
             0,
             v285,
             v213,
             v214,
             a8,
             0LL,
             v87,
             &v272,
             v211,
             a9,
             &v219);
    v200 = v190;
    LODWORD(v39) = v190;
    if ( v97 && v190 == 1 )
    {
      LODWORD(v39) = WfpTlShimInspectStreamPacket((__int64)v97, v188, v202, v204, v220, 0LL, v213);
      v200 = v39;
    }
    if ( (_DWORD)v39 != 1 )
    {
      goto LABEL_486;
    }
    goto LABEL_181;
  }
  v242 = v97;
  *(_OWORD *)&v276.Linkage.Blink = 0LL;
  v236 = 0;
  v277 = 0LL;
  v278 = 0LL;
  if ( *((_BYTE *)v208 + 618) == 2 )
  {
    v238 = 0LL;
  }
  else
  {
    v238 = v208;
  }
  v276.Linkage.Flink = v96;
  v102 = ProcessALEForTransportPacket(
           (__int64 *)&v242,
           a1,
           v201,
           v202,
           v204,
           &v215,
           &v236,
           *(__int64 *)v210,
           (char *)Buf1,
           v220,
           0LL,
           0LL,
           v87,
           a16,
           1,
           a9,
           1u,
           v285,
           v213,
           a8,
           *((_DWORD *)v208 + 74),
           v208,
           &v276,
           v211,
           (__int64 *)&v238,
           (__int64 *)&v219);
  LODWORD(v39) = v102;
  if ( v238 )
  {
    v208 = v238;
  }
  if ( v102 == 1 )
  {
    if ( (v242[6] & 0x10) == 0 && (v208[25] & 1) == 0 )
    {
      v87->Flags |= 0x100000u;
      v200 = 1;
      goto LABEL_181;
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 2u
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v196) = v102;
    LODWORD(AlignOffset) = 7164;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "ProcessAleForNonTcpIn",
      AlignOffset,
      v196);
    v200 = v102;
LABEL_486:
    v203 = v205;
    goto LABEL_183;
  }
  v200 = v102;
  if ( v102 == 1 )
  {
LABEL_181:
    v103 = v205;
    v203 = v205;
    if ( !v208 )
    {
      goto LABEL_183;
    }
    v79 = (v208[6] & 0x100000) == 0;
    v203 = v205;
    if ( v79 )
    {
      goto LABEL_183;
    }
    _InterlockedOr((volatile signed __int32 *)v208 + 13, 0x400000u);
    v203 = v103;
    goto LABEL_315;
  }
  v203 = v205;
LABEL_183:
  v104 = (NET_BUFFER_LIST *)v207;
LABEL_184:
  if ( v219 )
  {
    if ( (_DWORD)v39 == 1 )
    {
      Context = (int)v219->Context;
      v106 = (int)v219->NdisReserved[0];
      v107 = LOWORD(v219->NdisReserved[1]);
      v108 = (_QWORD *)WfpNblInfoGet((__int64)v104);
      if ( v108 )
      {
        if ( v108 != MmBadPointer )
        {
          v109 = v108[3];
          if ( v109 )
          {
            v191 = IPsecGetSAForTLShimEpoch((__int64)v104, v109, 0);
            if ( v191 )
            {
              *(_WORD *)&v221.OldIrql = 0;
              v221.Flags = 0;
              WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v191 + 984), &v221);
              *(_WORD *)(v191 + 1000) = v203;
              *(_WORD *)(v191 + 992) = v107;
              *(_DWORD *)(v191 + 996) = v106;
              *(_DWORD *)(v191 + 1004) = Context;
              WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v191 + 984), &v221);
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 4u
                && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
              {
                LODWORD(v198) = Context;
                LODWORD(v197) = v203;
                LODWORD(v196) = v106;
                LODWORD(AlignOffset) = v107;
                WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, v156, v157, v191, AlignOffset, v196, v197, v198);
              }
            }
          }
        }
      }
    }
  }
  v110 = v201;
  v111 = *(_QWORD *)v210;
  if ( (_DWORD)v39 == 1 && v230 )
  {
    v112 = 41;
    if ( v201 == 2 )
    {
      v112 = 0;
    }
    LODWORD(v39) = IpSecTlPacketsInProcessing(
                     v112,
                     *(__int64 *)v210,
                     (unsigned int *)Buf1,
                     a1,
                     v202,
                     v204,
                     (__int64)v208,
                     a9,
                     v104);
    v200 = v39;
  }
  if ( v225 )
  {
    if ( *(_BYTE *)(v225 + 618) == 1 )
    {
      v124 = v243;
      if ( v243 )
      {
        if ( gAleDebugEnabled )
        {
          v192 = *(_QWORD *)(v243 + 152);
          if ( v192 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v192 + 16));
          }
        }
        *(_QWORD *)v210 = v124 + 128;
        v125 = *(_BYTE *)(v124 + 132);
        do
        {
          v127 = **(_DWORD **)v210 & 3 | (4 * (**(_DWORD **)v210 >> 2) - 4);
          if ( v125 && v127 < 4 )
          {
            v127 |= 2u;
          }
          v126 = **(_DWORD **)v210;
        }
        while ( v126 != _InterlockedCompareExchange(*(volatile signed __int32 **)v210, v127, v126) );
        if ( v127 < 4 && (v127 & 3) != 1 )
        {
          v244 = *(void **)(*(_QWORD *)v210 + 24LL);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v210 + 16LL))(*(_QWORD *)(*(_QWORD *)v210 + 8LL));
          if ( gAleDebugEnabled )
          {
            if ( v244 != (void *)0xBADBADFABADBADFALL )
            {
              WfpPoolFree(&v244);
            }
          }
        }
        LODWORD(v39) = v200;
      }
    }
  }
  v113 = v208;
  v231 = 0;
  if ( v208 && (a1 != 6 || (v208[6] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v208 + 618) == 1 )
    {
      v128 = 48;
      if ( v110 != 2 )
      {
        v128 = 50;
      }
      KfdGetLayerCacheEpoch(v128, (__int64)&v231);
      if ( *((_DWORD *)v113 + 50) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                SpinLock,
                v110,
                a1,
                v214,
                v111,
                v202,
                Buf1,
                v204,
                a9,
                (__int64)&v215,
                v128,
                v231,
                0,
                0LL,
                (__int64)v104,
                (__int64)v113,
                0,
                0,
                1,
                0,
                0LL,
                &v208,
                0LL) )
        {
          *((_BYTE *)v208 + 617) = 1;
        }
        if ( v113[31] )
        {
          memset(&v270, 0, sizeof(v270));
          AleAcquireEndpointLockEx(v113, &v270, (__int64)"OptionalUpdateNonTcpAleState");
          WfpAlepFreePeerTokenInformation((void ***)v113 + 31);
          AleReleaseEndpointLock((__int64)v113, &v270);
        }
      }
    }
    v114 = v208;
    if ( v208 )
    {
      if ( *((_BYTE *)v208 + 618) == 2 )
      {
        if ( v208[32] )
        {
          v193 = v208[32];
          if ( *(_BYTE *)(v193 + 72) )
          {
            WfpAleReleasePeerInformation((char *)v193);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v193 + 24), 0xFFFFFFFF) == 1 )
            {
              WfpAlepFreePeerInformation((_QWORD *)v193);
            }
            LODWORD(v39) = v200;
          }
          v114[32] = 0LL;
        }
        if ( v114[31] )
        {
          WfpAlepFreePeerTokenInformation((void ***)v114 + 31);
          v114[31] = 0LL;
        }
      }
      if ( !*((_BYTE *)v114 + 618) )
      {
        if ( gAleDebugEnabled )
        {
          v194 = v114[19];
          if ( v194 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v194 + 16));
          }
        }
        v214 = (int **)(v114 + 16);
        v115 = *((_BYTE *)v114 + 132);
        do
        {
          v117 = *(_DWORD *)v214 & 3 | (4 * (*(_DWORD *)v214 >> 2) - 4);
          if ( v115 && v117 < 4 )
          {
            v117 |= 2u;
          }
          v116 = *(_DWORD *)v214;
        }
        while ( v116 != _InterlockedCompareExchange((volatile signed __int32 *)v214, v117, v116) );
        if ( v117 < 4 && (v117 & 3) != 1 )
        {
          v240 = v214[3];
          ((void (__fastcall *)(int *))v214[2])(v214[1]);
          if ( gAleDebugEnabled )
          {
            if ( v240 != (int *)0xBADBADFABADBADFALL )
            {
              WfpPoolFree((void **)&v240);
            }
          }
        }
        LODWORD(v39) = v200;
      }
    }
    v208 = 0LL;
  }
  if ( v104 )
  {
    v104->Flags &= ~0x800000u;
  }
  v118 = v227;
  if ( v227 )
  {
    v119 = v220;
    if ( (*(_DWORD *)(v227 + 136) & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v220 + 8) + 136LL) |= 0x2000000u;
    }
    if ( (*(_DWORD *)(v118 + 136) & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v119 + 8) + 136LL) |= 0x100000u;
    }
    *(_DWORD *)(v118 + 136) &= ~0x800000u;
    LOBYTE(v119) = 1;
    NetioDereferenceNetBufferList(v118, v119);
    if ( (_DWORD)v39 == 2 )
    {
      v200 = 0;
      LODWORD(v39) = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8538);
    }
  }
  v120 = Entry;
  if ( Entry )
  {
    v121 = (char *)gRemoteEndpointLookasideList
         + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v121[176] )
    {
      PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, (__int64)(v121 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v121 + 64), v120);
    LODWORD(v39) = v200;
  }
  if ( (_DWORD)v39 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v196) = v39;
    LODWORD(AlignOffset) = 8547;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpProcessInTransportStackIndication",
      AlignOffset,
      v196);
  }
  return (unsigned int)v39;
}
