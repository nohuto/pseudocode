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
        KSPIN_LOCK *a17,
        __int64 a18)
{
  NET_BUFFER_LIST *v19; // r13
  KSPIN_LOCK *v20; // r12
  unsigned int v21; // r15d
  char v22; // bl
  int LockArray_high; // eax
  char *v24; // rdi
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdi
  _QWORD *v28; // rcx
  int v29; // r8d
  _DWORD *v30; // rsi
  unsigned int v31; // esi
  int v32; // r14d
  unsigned __int16 v33; // ax
  unsigned __int64 v34; // rdx
  unsigned int v35; // ecx
  int v36; // eax
  _QWORD *v37; // rcx
  int v38; // edi
  int **v39; // r9
  NET_BUFFER_LIST *v40; // rdi
  unsigned int v41; // r12d
  int v42; // r13d
  int v43; // ecx
  int v44; // r15d
  int ThreadObjectCompartmentId; // esi
  KIRQL v46; // r14
  _QWORD **v47; // rcx
  _QWORD *v48; // rax
  _QWORD *v49; // rdi
  KIRQL v50; // r14
  _QWORD *v51; // rax
  _QWORD *v52; // rsi
  int v53; // esi
  KIRQL v54; // r14
  _QWORD **v55; // rcx
  _QWORD *v56; // rax
  _QWORD *v57; // rdi
  KIRQL v58; // r14
  _QWORD *v59; // rax
  _QWORD *v60; // rsi
  bool v61; // cc
  unsigned int v62; // edx
  NET_BUFFER_LIST *v63; // rcx
  __int64 v64; // rdi
  int v65; // eax
  unsigned int v66; // esi
  __int64 v67; // r9
  __int64 v68; // rax
  ULONG *p_Flags; // rdx
  __int64 v70; // rsi
  unsigned int v71; // r10d
  int v72; // r11d
  unsigned int v73; // r14d
  _DWORD *v74; // rsi
  int v75; // r15d
  __int16 v76; // cx
  int v77; // r15d
  __int64 v78; // rdx
  int v79; // r14d
  bool v80; // zf
  PKSPIN_LOCK v81; // rdi
  PKSPIN_LOCK v82; // rsi
  unsigned __int16 v83; // r14
  char v84; // r12
  bool v85; // r14
  int v86; // r15d
  int *v87; // rsi
  NET_BUFFER_LIST *v88; // r15
  NET_BUFFER_LIST *v89; // rdi
  unsigned __int16 v90; // si
  __int64 v91; // rax
  int v92; // edi
  int v93; // r14d
  PKSPIN_LOCK v94; // rsi
  __int64 v95; // r12
  int v96; // eax
  _LIST_ENTRY *v97; // rdx
  PKSPIN_LOCK v98; // rsi
  __int64 v99; // rdi
  __int64 v100; // rbx
  int v101; // edx
  _DWORD *v102; // rax
  int v103; // ebx
  unsigned __int16 v104; // cx
  NET_BUFFER_LIST *v105; // r12
  int Context; // esi
  int v107; // r14d
  int v108; // r15d
  _QWORD *v109; // rax
  __int64 v110; // rdx
  __int16 v111; // r15
  __int64 v112; // r13
  int v113; // ecx
  PKSPIN_LOCK v114; // rbx
  PKSPIN_LOCK v115; // rbx
  char v116; // r9
  signed __int32 v117; // edx
  unsigned __int32 v118; // ecx
  __int64 v119; // rcx
  __int64 v120; // rdx
  PVOID v121; // rsi
  char *v122; // rbx
  __int64 v124; // rdx
  __int64 v125; // rcx
  char v126; // r9
  signed __int32 v127; // edx
  unsigned __int32 v128; // ecx
  unsigned __int16 v129; // si
  unsigned __int8 *v130; // rdx
  __int16 v131; // ax
  int v132; // r8d
  int v133; // edi
  unsigned int v134; // ecx
  __int64 v135; // r14
  __int64 v136; // rsi
  int v137; // edx
  _DWORD *v138; // rcx
  PKSPIN_LOCK v139; // rsi
  _DWORD *v140; // r15
  _DWORD *v141; // rdi
  PKSPIN_LOCK v142; // r9
  __int64 v143; // rsi
  _DWORD *v144; // rdx
  __int64 v145; // r8
  __int64 v146; // rcx
  _LIST_ENTRY *v147; // rax
  char v148; // al
  unsigned __int16 v149; // si
  __int64 v150; // rax
  PVOID *v151; // rdi
  PKSPIN_LOCK v152; // rcx
  unsigned int ProfileIdFromPacketInbound; // eax
  int v154; // ecx
  NET_BUFFER_LIST *v155; // rax
  _QWORD *v156; // rax
  __int64 v157; // rdx
  __int64 v158; // r8
  int v159; // r8d
  __int64 v160; // rcx
  unsigned int v161; // eax
  __int64 v162; // rcx
  __int64 SAForTLShimEpoch; // rax
  __int64 v164; // rsi
  unsigned __int16 v165; // r15
  int v166; // r14d
  PNDIS_RW_LOCK_EX *v167; // rcx
  unsigned __int16 v168; // r12
  int v169; // esi
  int IsLayerEmpty; // eax
  int v171; // eax
  _NET_BUFFER *FirstNetBuffer; // rcx
  __int64 *p_Storage; // r8
  unsigned __int8 *DataBuffer; // rax
  signed __int32 v175; // eax
  signed __int32 v176; // ett
  NET_BUFFER_LIST *v177; // rdi
  int v178; // r8d
  int v179; // eax
  unsigned __int16 v180; // si
  __int64 v181; // rdi
  PKSPIN_LOCK v182; // rcx
  __int64 v183; // r14
  _LOOKASIDE_LIST_EX *v184; // rax
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _LOOKASIDE_LIST_EX *v186; // rax
  _DWORD **v187; // rax
  unsigned __int16 v188; // ax
  __int16 v189; // r14
  int v190; // edx
  int v191; // eax
  __int64 v192; // r13
  __int64 v193; // rax
  KSPIN_LOCK v194; // rcx
  KSPIN_LOCK v195; // rax
  __int64 AlignOffset; // [rsp+20h] [rbp-130h]
  __int64 v197; // [rsp+28h] [rbp-128h]
  __int64 v198; // [rsp+30h] [rbp-120h]
  __int64 v199; // [rsp+38h] [rbp-118h]
  int v201; // [rsp+D4h] [rbp-7Ch] BYREF
  __int16 v202; // [rsp+D8h] [rbp-78h]
  __int16 v203; // [rsp+E0h] [rbp-70h] BYREF
  unsigned __int16 v204; // [rsp+E8h] [rbp-68h]
  __int16 v205; // [rsp+F0h] [rbp-60h] BYREF
  unsigned int v206; // [rsp+F8h] [rbp-58h]
  int v207; // [rsp+FCh] [rbp-54h]
  NET_BUFFER_LIST *v208; // [rsp+100h] [rbp-50h]
  PKSPIN_LOCK v209; // [rsp+108h] [rbp-48h] BYREF
  unsigned int v210; // [rsp+110h] [rbp-40h]
  int v211[2]; // [rsp+118h] [rbp-38h]
  int v212; // [rsp+120h] [rbp-30h]
  _DWORD *v213; // [rsp+128h] [rbp-28h]
  int v214; // [rsp+130h] [rbp-20h] BYREF
  int **v215; // [rsp+138h] [rbp-18h]
  __int64 v216; // [rsp+140h] [rbp-10h] BYREF
  int v217; // [rsp+148h] [rbp-8h]
  PKSPIN_LOCK SpinLock; // [rsp+150h] [rbp+0h]
  int v219; // [rsp+158h] [rbp+8h]
  NET_BUFFER_LIST *v220; // [rsp+160h] [rbp+10h] BYREF
  __int64 v221; // [rsp+168h] [rbp+18h]
  _LOCK_STATE_EX v222; // [rsp+170h] [rbp+20h] BYREF
  _LOCK_STATE_EX v223; // [rsp+174h] [rbp+24h] BYREF
  int v224; // [rsp+178h] [rbp+28h] BYREF
  void *Buf1; // [rsp+180h] [rbp+30h]
  __int64 v226; // [rsp+188h] [rbp+38h] BYREF
  PVOID v227; // [rsp+190h] [rbp+40h] BYREF
  __int64 v228; // [rsp+198h] [rbp+48h]
  int v229; // [rsp+1A0h] [rbp+50h] BYREF
  int v230; // [rsp+1A4h] [rbp+54h] BYREF
  int v231; // [rsp+1A8h] [rbp+58h]
  int v232; // [rsp+1ACh] [rbp+5Ch] BYREF
  int v233; // [rsp+1B0h] [rbp+60h] BYREF
  PVOID v234; // [rsp+1B8h] [rbp+68h] BYREF
  PKSPIN_LOCK v235; // [rsp+1C0h] [rbp+70h] BYREF
  _LIST_ENTRY *v236; // [rsp+1C8h] [rbp+78h]
  int v237; // [rsp+1D0h] [rbp+80h] BYREF
  volatile signed __int32 *v238; // [rsp+1D8h] [rbp+88h] BYREF
  KSPIN_LOCK *v239; // [rsp+1E0h] [rbp+90h] BYREF
  PVOID Entry; // [rsp+1E8h] [rbp+98h]
  int *v241; // [rsp+1F0h] [rbp+A0h] BYREF
  __int64 v242; // [rsp+1F8h] [rbp+A8h] BYREF
  PKSPIN_LOCK v243; // [rsp+200h] [rbp+B0h] BYREF
  __int64 v244; // [rsp+208h] [rbp+B8h]
  void *v245; // [rsp+210h] [rbp+C0h] BYREF
  unsigned __int16 v246; // [rsp+220h] [rbp+D0h] BYREF
  int v247; // [rsp+222h] [rbp+D2h]
  __int16 v248; // [rsp+226h] [rbp+D6h]
  __int64 v249; // [rsp+228h] [rbp+D8h]
  PKSPIN_LOCK v250; // [rsp+230h] [rbp+E0h]
  __int64 v251; // [rsp+238h] [rbp+E8h]
  __int64 v252; // [rsp+240h] [rbp+F0h]
  __int16 v253; // [rsp+248h] [rbp+F8h]
  __int16 v254; // [rsp+24Ah] [rbp+FAh]
  __int16 v255; // [rsp+24Ch] [rbp+FCh]
  __int16 v256; // [rsp+24Eh] [rbp+FEh]
  unsigned int v257; // [rsp+250h] [rbp+100h]
  __int64 v258; // [rsp+254h] [rbp+104h]
  int v259; // [rsp+25Ch] [rbp+10Ch]
  int v260; // [rsp+260h] [rbp+110h]
  __int64 v261; // [rsp+264h] [rbp+114h]
  int v262; // [rsp+26Ch] [rbp+11Ch]
  _KLOCK_QUEUE_HANDLE v263; // [rsp+270h] [rbp+120h] BYREF
  _KLOCK_QUEUE_HANDLE v264; // [rsp+288h] [rbp+138h] BYREF
  _KLOCK_QUEUE_HANDLE v265; // [rsp+2A0h] [rbp+150h] BYREF
  _KLOCK_QUEUE_HANDLE v266; // [rsp+2B8h] [rbp+168h] BYREF
  _KLOCK_QUEUE_HANDLE v267; // [rsp+2D0h] [rbp+180h] BYREF
  _KLOCK_QUEUE_HANDLE v268; // [rsp+2E8h] [rbp+198h] BYREF
  _KLOCK_QUEUE_HANDLE v269; // [rsp+300h] [rbp+1B0h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+318h] [rbp+1C8h] BYREF
  _KLOCK_QUEUE_HANDLE v271; // [rsp+330h] [rbp+1E0h] BYREF
  _KLOCK_QUEUE_HANDLE v272; // [rsp+348h] [rbp+1F8h] BYREF
  _LIST_ENTRY *v273; // [rsp+360h] [rbp+210h] BYREF
  __int128 v274; // [rsp+368h] [rbp+218h]
  __int128 v275; // [rsp+378h] [rbp+228h]
  __int128 v276; // [rsp+388h] [rbp+238h]
  _RTL_DYNAMIC_HASH_TABLE_ENTRY v277; // [rsp+398h] [rbp+248h] BYREF
  __int128 v278; // [rsp+3B0h] [rbp+260h]
  __int128 v279; // [rsp+3C0h] [rbp+270h]
  int v280[16]; // [rsp+3D0h] [rbp+280h] BYREF
  __int64 Storage; // [rsp+410h] [rbp+2C0h] BYREF
  __int64 v282; // [rsp+418h] [rbp+2C8h] BYREF
  __int128 v283; // [rsp+420h] [rbp+2D0h] BYREF
  __int128 v284; // [rsp+430h] [rbp+2E0h]
  int v285; // [rsp+440h] [rbp+2F0h]
  int v286; // [rsp+4E8h] [rbp+398h]

  v286 = a10 - a12;
  v19 = a15;
  v20 = a17;
  v21 = a11;
  v22 = *(_BYTE *)(a13 + 17);
  v214 = a12;
  *(_QWORD *)v211 = a5;
  v202 = a2;
  v220 = 0LL;
  v209 = 0LL;
  v216 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v203 = a3;
  Buf1 = a6;
  v24 = (char *)gRemoteEndpointLookasideList + 128 * (unsigned __int64)(unsigned int)(LockArray_high + 1);
  v205 = a4;
  v215 = a7;
  v206 = a11;
  v221 = a13;
  LOBYTE(LockArray_high) = v24[176];
  v208 = a15;
  SpinLock = a17;
  v244 = 0LL;
  v201 = 1;
  v217 = 0;
  v204 = 0;
  v231 = 1;
  v236 = 0LL;
  v212 = 0;
  v228 = 0LL;
  v226 = 0LL;
  if ( !(_BYTE)LockArray_high )
  {
    PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, (__int64)(v24 + 64));
  }
  Entry = ExAllocateFromLookasideListEx((PLOOKASIDE_LIST_EX)(v24 + 64));
  if ( !Entry )
  {
    v26 = WfpReportSysErrorAsNtStatus(v25, "WfpAllocateFromPerProcessorLookasideList", -1073741801);
    if ( v26 )
    {
      WfpReportError(v26, "WfpAllocateFromPerProcessorLookasideList");
      LODWORD(v40) = 0;
      v159 = 7846;
      v201 = 0;
LABEL_345:
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v159);
      v105 = a15;
      goto LABEL_184;
    }
  }
  memset(Entry, 0, 0x278uLL);
  v27 = 0LL;
  v28 = (_QWORD *)WfpNblInfoGet((__int64)a15);
  if ( !v28 || v28 == MmBadPointer )
  {
    v29 = 0;
    v30 = 0LL;
  }
  else
  {
    v30 = (_DWORD *)v28[3];
    v29 = 0;
  }
  if ( a1 == 258 && v30 && (unsigned int)IPSecIsInboundContextTunnel(v30) )
  {
    if ( IPSecPacketIsContextRcvPass1((__int64)a15) )
    {
      v161 = v30[120];
      if ( v161 == 4 || v161 == 41 )
      {
        v31 = v30[120];
        a1 = v161;
        v29 = 0;
        goto LABEL_11;
      }
      v27 = WfpReportSysErrorAsNtStatus(v160, "IPsecRestoreTransProtoForInboundPkt", -1070202875);
    }
    v29 = 0;
  }
  if ( v27 )
  {
    memset(v280, 0, sizeof(v280));
    IPsecFillPkt5Tuple(v162, a2, v203, v205, *(__int64 *)v211, (unsigned int *)Buf1, (__int64)v280);
    IPSecFireDiagEvent(v280, 0LL, 0LL, 1, 0, v27, (__int64)a15);
    v29 = 0;
  }
  v31 = a1;
LABEL_11:
  if ( (int)v27 < 0 )
  {
    LODWORD(v40) = v29;
    v201 = v29;
    v159 = 7867;
    goto LABEL_345;
  }
  if ( gPortDbg && (gDbgLocalPort == v203 || gDbgRemotePort == v205) )
  {
    __debugbreak();
  }
  v32 = v29;
  v207 = v29;
  if ( *(_DWORD *)(*(_QWORD *)v211 + 24LL) == 3 && v31 == 17 )
  {
    v33 = __ROL2__(v203, 8);
    v34 = (unsigned __int64)v33 >> 5;
    v35 = v33 & 0x1F;
    v36 = ExemptUDPPortRangeMap[v34];
    if ( _bittest(&v36, v35) )
    {
      v32 = 1;
      v207 = 1;
      goto LABEL_389;
    }
  }
  if ( a15 )
  {
    v229 = v29;
    v233 = v29;
    v207 = v29;
    v37 = (_QWORD *)WfpNblInfoGet((__int64)a15);
    if ( !v37 || v37 == MmBadPointer )
    {
      goto LABEL_18;
    }
    v124 = v37[3];
    if ( v124 )
    {
      SAForTLShimEpoch = IPsecGetSAForTLShimEpoch((__int64)a15, v124, 0);
      v164 = SAForTLShimEpoch;
      if ( SAForTLShimEpoch )
      {
        *(_WORD *)&v223.OldIrql = 0;
        v223.Flags = 0;
        WfpAcquireFastReadLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), &v223);
        v165 = *(_WORD *)(v164 + 992);
        v166 = *(_DWORD *)(v164 + 996);
        v167 = (PNDIS_RW_LOCK_EX *)(v164 + 984);
        v168 = *(_WORD *)(v164 + 1000);
        v169 = *(_DWORD *)(v164 + 1004);
        WfpReleaseFastWriteLock(v167, &v223);
        if ( v166 && v169 && (unsigned int)KfdGetLayerCacheEpoch(v165, (__int64)&v229) )
        {
          if ( v166 != v229 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              LODWORD(AlignOffset) = v229;
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xAu,
                (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v166,
                AlignOffset);
            }
LABEL_367:
            v21 = v206;
            v20 = SpinLock;
            v31 = a1;
LABEL_18:
            v32 = 0;
            v207 = 0;
            goto LABEL_19;
          }
          if ( (unsigned int)KfdGetLayerCacheEpoch(v168, (__int64)&v233) )
          {
            if ( v169 == v233 )
            {
              v21 = v206;
              v32 = 1;
              v20 = SpinLock;
              v31 = a1;
              v207 = 1;
              goto LABEL_389;
            }
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
            {
              LODWORD(AlignOffset) = v233;
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xBu,
                (__int64)&WPP_de495b24fa4e33a114596ad62bd6ac27_Traceguids,
                v169,
                AlignOffset);
            }
            goto LABEL_367;
          }
        }
        v32 = v207;
        v21 = v206;
        v20 = SpinLock;
      }
      v31 = a1;
    }
  }
LABEL_19:
  v38 = gIPSecRequireSecurityConnectionCount;
  if ( v202 == 2 )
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
            && !v38 )
          {
            v32 = 1;
            v207 = 1;
          }
        }
      }
    }
LABEL_21:
    if ( !v32 )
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
  v171 = KfdIsLayerEmpty(54LL);
  if ( !v171
    || !(unsigned int)KfdIsLayerEmpty(26LL)
    || !(unsigned int)KfdIsLayerEmpty(71LL)
    || (a15->Flags & 0x400000) != 0
    || v38 )
  {
    goto LABEL_21;
  }
  v32 = 1;
  v207 = 1;
LABEL_389:
  if ( (*(_BYTE *)(v221 + 16) & 0x10) == 0 )
  {
    goto LABEL_315;
  }
LABEL_22:
  v39 = v215;
  LODWORD(v40) = 0;
  v210 = 0;
  if ( v215[6][5] == 131 )
  {
    if ( !a15 )
    {
      goto LABEL_73;
    }
    ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v215, v34, a15);
LABEL_322:
    v210 = ProfileIdFromPacketInbound;
    goto LABEL_73;
  }
  if ( !a15 )
  {
    ProfileIdFromPacketInbound = *((_DWORD *)v215 + 14);
    goto LABEL_322;
  }
  v41 = 0;
  v210 = 0;
  v42 = 0;
  v43 = 0;
  v44 = (int)v208->NetBufferListInfo[16];
  if ( !v44 )
  {
    goto LABEL_70;
  }
  ThreadObjectCompartmentId = **v215;
  if ( !ThreadObjectCompartmentId )
  {
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v46 = KfRaiseIrql(2u);
  memset(&v264, 0, sizeof(v264));
  _InterlockedIncrement(&dword_1C0219760);
  if ( !KeTestSpinLock(&::SpinLock) )
  {
    _InterlockedDecrement(&dword_1C0219760);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&::SpinLock, &v264);
    _InterlockedIncrement(&dword_1C0219760);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v264);
  }
  v47 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
  v48 = *v47;
  if ( *v47 == v47 )
  {
LABEL_392:
    _InterlockedDecrement(&dword_1C0219760);
    KeLowerIrql(v46);
    goto LABEL_46;
  }
  while ( 1 )
  {
    v49 = v48 - 6;
    if ( *((_DWORD *)v48 - 12) == ThreadObjectCompartmentId )
    {
      break;
    }
    v48 = (_QWORD *)*v48;
    if ( v48 == v47 )
    {
      goto LABEL_392;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v49 + 8);
  _InterlockedDecrement(&dword_1C0219760);
  KeLowerIrql(v46);
  if ( v49 )
  {
    v50 = KfRaiseIrql(2u);
    memset(&v265, 0, sizeof(v265));
    _InterlockedIncrement((volatile signed __int32 *)v49 + 38);
    if ( !KeTestSpinLock(v49 + 18) )
    {
      _InterlockedDecrement((volatile signed __int32 *)v49 + 38);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(v49 + 18, &v265);
      _InterlockedIncrement((volatile signed __int32 *)v49 + 38);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v265);
    }
    v51 = (_QWORD *)v49[20];
    if ( v51 == v49 + 20 )
    {
LABEL_393:
      v52 = 0LL;
    }
    else
    {
      while ( 1 )
      {
        v52 = v51 - 22;
        if ( *((_DWORD *)v51 - 42) == v44 )
        {
          break;
        }
        v51 = (_QWORD *)*v51;
        if ( v51 == v49 + 20 )
        {
          goto LABEL_393;
        }
      }
      _InterlockedIncrement((volatile signed __int32 *)v52 + 38);
    }
    _InterlockedDecrement((volatile signed __int32 *)v49 + 38);
    KeLowerIrql(v50);
    if ( *((int *)v49 + 8) <= 0 )
    {
      goto LABEL_394;
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v49 + 8, 0xFFFFFFFF) == 1 )
    {
      IoQueueWorkItem(
        (PIO_WORKITEM)v49[16],
        (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
        DelayedWorkQueue,
        v49);
    }
    if ( v52 )
    {
      v42 = 1;
      v210 = *((_DWORD *)v52 + 14);
      if ( *((int *)v52 + 38) > 0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v52 + 38, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem(
            (PIO_WORKITEM)v52[18],
            (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
            DelayedWorkQueue,
            v52);
        }
        goto LABEL_46;
      }
LABEL_394:
      KeBugCheck(0x1Cu);
    }
  }
LABEL_46:
  v53 = **v215;
  if ( !v53 )
  {
    v53 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
  }
  v54 = KfRaiseIrql(2u);
  memset(&v266, 0, sizeof(v266));
  _InterlockedIncrement(&dword_1C0213D90);
  if ( !KeTestSpinLock(&qword_1C0213D88) )
  {
    _InterlockedDecrement(&dword_1C0213D90);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v266);
    _InterlockedIncrement(&dword_1C0213D90);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v266);
  }
  v55 = (_QWORD **)(qword_1C0213D80 + 16LL * (v53 & (unsigned int)(dword_1C0213D7C - 1)));
  v56 = *v55;
  if ( *v55 == v55 )
  {
LABEL_396:
    _InterlockedDecrement(&dword_1C0213D90);
    KeLowerIrql(v54);
    goto LABEL_397;
  }
  while ( 1 )
  {
    v57 = v56 - 6;
    if ( *((_DWORD *)v56 - 12) == v53 )
    {
      break;
    }
    v56 = (_QWORD *)*v56;
    if ( v56 == v55 )
    {
      goto LABEL_396;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)v57 + 8);
  _InterlockedDecrement(&dword_1C0213D90);
  KeLowerIrql(v54);
  if ( !v57 )
  {
    goto LABEL_397;
  }
  v58 = KfRaiseIrql(2u);
  memset(&v267, 0, sizeof(v267));
  _InterlockedIncrement((volatile signed __int32 *)v57 + 38);
  if ( !KeTestSpinLock(v57 + 18) )
  {
    _InterlockedDecrement((volatile signed __int32 *)v57 + 38);
    KeAcquireInStackQueuedSpinLockAtDpcLevel(v57 + 18, &v267);
    _InterlockedIncrement((volatile signed __int32 *)v57 + 38);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v267);
  }
  v59 = (_QWORD *)v57[20];
  if ( v59 == v57 + 20 )
  {
LABEL_398:
    v60 = 0LL;
  }
  else
  {
    while ( 1 )
    {
      v60 = v59 - 22;
      if ( *((_DWORD *)v59 - 42) == v44 )
      {
        break;
      }
      v59 = (_QWORD *)*v59;
      if ( v59 == v57 + 20 )
      {
        goto LABEL_398;
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)v60 + 38);
  }
  _InterlockedDecrement((volatile signed __int32 *)v57 + 38);
  KeLowerIrql(v58);
  if ( *((int *)v57 + 8) <= 0 )
  {
LABEL_399:
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v57 + 8, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      (PIO_WORKITEM)v57[16],
      (PIO_WORKITEM_ROUTINE)IppCleanupCompartmentWorkerRoutine,
      DelayedWorkQueue,
      v57);
  }
  if ( !v60 )
  {
LABEL_397:
    v43 = 0;
    goto LABEL_67;
  }
  v61 = *((_DWORD *)v60 + 38) <= 0;
  v43 = 1;
  v41 = *((_DWORD *)v60 + 14);
  v219 = 1;
  if ( v61 )
  {
    goto LABEL_399;
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v60 + 38, 0xFFFFFFFF) == 1 )
  {
    IoQueueWorkItem(
      (PIO_WORKITEM)v60[18],
      (PIO_WORKITEM_ROUTINE)IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      v60);
    v43 = v219;
  }
LABEL_67:
  if ( v42 )
  {
    if ( v43 )
    {
      goto LABEL_69;
    }
    v32 = v207;
    LODWORD(v40) = 0;
    v31 = a1;
  }
  else
  {
    if ( !v43 )
    {
LABEL_69:
      v62 = v210;
      LODWORD(v40) = 0;
      v32 = v207;
      v31 = a1;
      v39 = v215;
      if ( v210 < v41 )
      {
LABEL_71:
        v210 = v62;
        if ( !v42 )
        {
          v210 = v62;
          if ( !v43 )
          {
            v210 = *((_DWORD *)v39 + 14);
          }
        }
        goto LABEL_72;
      }
LABEL_70:
      v62 = v41;
      goto LABEL_71;
    }
    v32 = v207;
    LODWORD(v40) = 0;
    v31 = a1;
    v210 = v41;
  }
LABEL_72:
  v19 = v208;
  v21 = v206;
  v20 = SpinLock;
LABEL_73:
  if ( v20 && (v20[6] & 0x10) != 0 )
  {
    v155 = (NET_BUFFER_LIST *)WfpPreprocessInboundTransportIndication((__int64)v19, v31, v21, v286, &v214, &v203, &v205);
    v228 = (__int64)v155;
    v63 = v155;
    if ( !v155 )
    {
      v201 = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 7917);
      goto LABEL_183;
    }
    v19 = v155;
    v208 = v155;
  }
  else
  {
    v63 = (NET_BUFFER_LIST *)v228;
  }
  v64 = *(_QWORD *)v211;
  v65 = *(_DWORD *)(*(_QWORD *)v211 + 24LL);
  if ( v65 != 1 && v65 != 2 && !v63 )
  {
    v66 = v286 + v214;
    NetioRetreatNetBufferList((__int64)v19, (unsigned int)(v286 + v214), 0LL);
    LOBYTE(v67) = 1;
    v68 = NetioAllocateAndReferenceCloneNetBufferListEx((__int64)v19, (__int64)WfpShimCloneNblComplete, 0LL, v67);
    v228 = v68;
    v40 = (NET_BUFFER_LIST *)v68;
    if ( !v68 )
    {
      goto LABEL_85;
    }
    NetioAdvanceNetBufferList(v68, v66);
    p_Flags = &v40->Flags;
    if ( (v19->Flags & 0x2000000) != 0 )
    {
      *p_Flags |= 0x2000000u;
    }
    if ( (v19->Flags & 0x100000) != 0 )
    {
      *p_Flags |= 0x100000u;
    }
    if ( (v19->Flags & 0x1000000) != 0 )
    {
      *p_Flags |= 0x1000000u;
      NetioAdvanceNetBufferList((__int64)v19, v66);
    }
    else
    {
LABEL_85:
      NetioAdvanceNetBufferList((__int64)v19, v66);
      v228 = (__int64)v40;
      if ( !v40 )
      {
        v201 = 0;
        WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 7942);
        goto LABEL_183;
      }
    }
    v19 = v40;
    v208 = v40;
    v64 = *(_QWORD *)v211;
  }
  v70 = v221;
  if ( (*(_BYTE *)(v221 + 16) & 0x10) != 0 && v20 && (v20[6] & 0x10) != 0 )
  {
    ProcessIcmpErrorClassify(v202, (__int64)v20, v221, (__int64)v19, v286, v214, (unsigned int *)&v201);
    goto LABEL_315;
  }
  if ( v32 )
  {
LABEL_315:
    LODWORD(v40) = v201;
    goto LABEL_183;
  }
  if ( v20 && (v20[6] & 0x200) == 0 && InitializeEndpointContextFromParentContext((__int64)v20) )
  {
    LODWORD(v40) = 0;
    v201 = 0;
    WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 7972);
    goto LABEL_183;
  }
  v71 = a1;
  v72 = 418049;
  v73 = *(_DWORD *)(v70 + 40);
  v74 = v20 + 6;
  v75 = *(_DWORD *)(v64 + 24);
  if ( a1 == 6 )
  {
    v213 = v20 + 6;
    if ( !v20 || (*v74 & 0x10) == 0 )
    {
      goto LABEL_99;
    }
  }
  v213 = v20 + 6;
  if ( v20 && (v19->Flags & 0x100000) != 0 && (*(_BYTE *)v74 & 0x10) != 0 )
  {
    v217 = 1;
  }
  v76 = v202;
  if ( v202 == 2 )
  {
    if ( a1 != 1 )
    {
      goto LABEL_97;
    }
  }
  else if ( a1 != 58 || v202 != 23 )
  {
    goto LABEL_97;
  }
  if ( a16 )
  {
    v130 = a16;
    Storage = 0LL;
    v131 = v202;
    v282 = 0LL;
    v132 = 0;
    LODWORD(v216) = 0;
    v133 = 1;
    goto LABEL_267;
  }
  NetioRetreatNetBufferList((__int64)v19, 8LL, 0LL);
  v132 = 1;
  FirstNetBuffer = v19->FirstNetBuffer;
  v71 = a1;
  Storage = 0LL;
  v133 = 1;
  v282 = 0LL;
  LODWORD(v216) = 0;
  if ( v202 == 2 )
  {
    if ( FirstNetBuffer->DataLength >= 8 )
    {
      p_Storage = &Storage;
      goto LABEL_421;
    }
LABEL_423:
    v74 = v213;
    goto LABEL_271;
  }
  if ( FirstNetBuffer->DataLength < 8 )
  {
    goto LABEL_423;
  }
  p_Storage = &v282;
LABEL_421:
  DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(FirstNetBuffer, 8u, p_Storage, 4u, 0);
  v132 = 1;
  v71 = a1;
  v74 = v213;
  v133 = 1;
  v130 = DataBuffer;
  if ( !DataBuffer )
  {
    goto LABEL_271;
  }
  v131 = v202;
  v72 = 418049;
LABEL_267:
  v134 = *v130;
  a1 = v71;
  if ( v131 == 2 )
  {
    if ( (((_BYTE)v134 - 3) & 0xF6) == 0 )
    {
      goto LABEL_270;
    }
    v133 = 0;
    if ( (unsigned __int8)v134 > 0x12u || !_bittest(&v72, v134) )
    {
      goto LABEL_270;
    }
  }
  else
  {
    if ( (unsigned __int8)(v134 - 1) <= 3u )
    {
      goto LABEL_270;
    }
    v133 = 0;
    if ( (unsigned __int8)(v134 + 0x80) > 1u )
    {
      goto LABEL_270;
    }
  }
  LODWORD(v216) = *((_DWORD *)v130 + 1);
LABEL_270:
  BYTE4(v216) = v134;
  BYTE5(v216) = v130[1];
LABEL_271:
  if ( v132 )
  {
    NetioAdvanceNetBufferList((__int64)v19, 8LL);
    v71 = a1;
  }
  v80 = v133 == 0;
  v64 = *(_QWORD *)v211;
  if ( !v80 )
  {
    v77 = 1;
    v217 = 1;
    goto LABEL_100;
  }
  v76 = v202;
LABEL_97:
  if ( v20 )
  {
    WfpAleMatchStatefulEndpoint(
      (__int64)v20,
      v76,
      v71,
      v64,
      v203,
      (char *)Buf1,
      v205,
      a9,
      &v216,
      v75,
      0,
      v73,
      0LL,
      (volatile signed __int32 *)&v226);
    v71 = a1;
    v213 = v74;
LABEL_99:
    v77 = v217;
    goto LABEL_100;
  }
  v77 = 1;
  v213 = v74;
  v217 = 1;
LABEL_100:
  v244 = v226;
  WfpUpdateConnectionContext(
    v202,
    v71,
    v64,
    v203,
    (unsigned __int8 *)Buf1,
    v205,
    (__int64)v20,
    &v226,
    (PKSPIN_LOCK)Entry,
    (__int64 *)&v209);
  if ( v20 )
  {
    if ( *((_DWORD *)v20 + 10) != 6 || (*v74 & 0x10) != 0 )
    {
      if ( v226 )
      {
        v220 = (NET_BUFFER_LIST *)(v226 + 360);
      }
    }
    else
    {
      if ( (*v74 & 0x1000) != 0 )
      {
        v177 = (NET_BUFFER_LIST *)(v20 + 45);
      }
      else
      {
        memset(&v268, 0, sizeof(v268));
        AleAcquireEndpointLockEx(v20, &v268, (__int64)"WfpGetEpochContext");
        _m_prefetchw(v74);
        v175 = *v74;
        do
        {
          v176 = v175;
          v175 = _InterlockedCompareExchange(v74, v175 | 0x1000, v175);
        }
        while ( v176 != v175 );
        v177 = (NET_BUFFER_LIST *)(v20 + 45);
        if ( (v175 & 0x1000) == 0 )
        {
          WfpAleInitializeEpochContext(v202, a1, 0, 0, 0, (__int64)(v20 + 45));
        }
        AleReleaseEndpointLock((__int64)v20, &v268);
      }
      v220 = v177;
    }
  }
  v79 = 14;
  if ( v202 == 2 )
  {
    LOWORD(v79) = 12;
  }
  v80 = (v19->Flags & 0x2000000) == 0;
  v206 = v79;
  if ( !v80 )
  {
    v231 = 0;
    if ( (v22 & 8) != 0 )
    {
      v178 = 8042;
LABEL_435:
      v201 = 0;
      LODWORD(v40) = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", v178);
      v204 = v79;
      goto LABEL_183;
    }
  }
  v81 = v209;
  if ( v209 && (v209[6] & 0x40000000) != 0 || v20 && (*v74 & 0x40000000) != 0 )
  {
    v178 = 8051;
    goto LABEL_435;
  }
  if ( !v77 )
  {
    v235 = 0LL;
    v230 = 0;
    if ( a1 != 6 )
    {
      goto LABEL_113;
    }
    if ( v209 )
    {
      if ( (v209[6] & 0x10) == 0 )
      {
        WfpAleGetEpochContext((__int64)v209, v78, (__int64 *)&v235);
        v82 = v235;
        v81 = v209;
        if ( !v235 )
        {
          goto LABEL_245;
        }
        goto LABEL_116;
      }
LABEL_113:
      if ( *((_BYTE *)v209 + 618) )
      {
        goto LABEL_245;
      }
      if ( *((_DWORD *)v209 + 10) == 6 )
      {
        v179 = *((_DWORD *)v209 + 12);
        if ( (v179 & 0x10) == 0 && (v179 & 0x1000) == 0 )
        {
          goto LABEL_245;
        }
      }
      v82 = v209 + 45;
      v235 = v209 + 45;
      if ( v209 == (PKSPIN_LOCK)-360LL )
      {
        goto LABEL_245;
      }
LABEL_116:
      v83 = *((_WORD *)v82 + 28);
      if ( ((v83 - 44) & 0xFFF9) == 0 )
      {
        KfdGetLayerCacheEpoch(v83, (__int64)&v230);
        if ( (unsigned int)KfdIsLayerEmpty(v83) || v230 == *((_DWORD *)v82 + 12) )
        {
          v81 = v209;
          goto LABEL_120;
        }
        v81 = v209;
      }
LABEL_245:
      v84 = 1;
      v212 = 1;
      goto LABEL_121;
    }
  }
LABEL_120:
  v84 = 0;
  if ( v77 )
  {
    goto LABEL_136;
  }
LABEL_121:
  if ( !v81 )
  {
    goto LABEL_133;
  }
  if ( (*((_DWORD *)v81 + 13) & 0x80000) != 0 )
  {
    v212 |= 0x200u;
    v84 = 1;
    _InterlockedAnd((volatile signed __int32 *)v81 + 13, 0xFFF7FFFF);
    v81 = v209;
  }
  if ( !v81 || (v81[6] & 0x100000) != 0 )
  {
    goto LABEL_133;
  }
  v224 = 0;
  if ( !(unsigned int)KfdGetLayerCacheEpoch(LOWORD(v220->NdisReserved[1]), (__int64)&v224) )
  {
    goto LABEL_132;
  }
  v85 = 0;
  v86 = v224;
  memset(&v263, 0, sizeof(v263));
  v87 = v215[2];
  if ( (v81[41] & 1) == 0 )
  {
LABEL_248:
    v212 |= 2u;
    v84 = 1;
    goto LABEL_132;
  }
  if ( *((_DWORD *)v81 + 84) == v224 && (int *)v81[38] == v87 && *((_BYTE *)v81 + 320) && *((_DWORD *)v81 + 84) == v224 )
  {
    goto LABEL_132;
  }
  AleAcquireEndpointLockEx(v81, &v263, (__int64)"AleEdgeIFsLookupCachedAction");
  if ( *((_DWORD *)v81 + 84) == v86 )
  {
    if ( (int *)v81[38] != v87 )
    {
      v156 = (_QWORD *)v81[39];
      if ( !v156 )
      {
        goto LABEL_247;
      }
      while ( (int *)*(v156 - 1) != v87 )
      {
        v156 = (_QWORD *)*v156;
        if ( !v156 )
        {
          AleReleaseEndpointLock((__int64)v81, &v263);
          goto LABEL_248;
        }
      }
    }
    v85 = *((_BYTE *)v81 + 320) != 0;
  }
LABEL_247:
  AleReleaseEndpointLock((__int64)v81, &v263);
  if ( !v85 )
  {
    goto LABEL_248;
  }
LABEL_132:
  v81 = v209;
LABEL_133:
  if ( v226 && (*(_BYTE *)(v226 + 492) & 4) != 0 )
  {
    v212 |= 0x100u;
    v84 = 1;
  }
LABEL_136:
  if ( !v81
    || !v81[43]
    || (v180 = v206, v238 = TlShimLookupLayerCache((__int64)v81, v206, v210), (v181 = (__int64)v238) == 0) )
  {
LABEL_138:
    v88 = v208;
    v89 = v220;
    if ( (v208->Flags & 0x2000000) != 0 || (v90 = v206, v91 = KfdIsLayerEmpty((unsigned __int16)v206), (_DWORD)v91) )
    {
      v88->Flags |= 0x2000000u;
      goto LABEL_144;
    }
    if ( v89 )
    {
      v91 = KfdCheckClassifyNeededAndUpdateEpoch(v90, (__int64)&v89->Context);
      v92 = (unsigned __int8)v91;
      if ( !(_BYTE)v91 )
      {
        goto LABEL_142;
      }
    }
    else
    {
      v92 = 1;
    }
    if ( !SpinLock )
    {
      v93 = 0;
      v236 = 0LL;
LABEL_143:
      v88->Flags |= 0x2000000u;
      if ( !v92 )
      {
        goto LABEL_144;
      }
      LODWORD(v91) = HIDWORD(KeGetPcr()[1].LockArray);
      v227 = 0LL;
      v234 = 0LL;
      if ( !*((_BYTE *)gPerProcessorContext + 72 * v91 + 32) )
      {
        v140 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v91 + 3);
        v141 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v91 + 2);
        v227 = v140;
        v234 = v141;
        *((_BYTE *)gPerProcessorContext + 72 * v91 + 32) = 1;
        goto LABEL_285;
      }
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v227) )
      {
        if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v234) )
        {
          v140 = v227;
          v141 = v234;
LABEL_285:
          memset(v141, 0, 0x290uLL);
          v142 = SpinLock;
          v143 = v226;
          v144 = v213;
          *v141 = 4;
          v141[10] = v286;
          *v141 |= 0x400u;
          v141[11] = v214;
          if ( v142 )
          {
            if ( v143 || *((_DWORD *)v142 + 10) == 6 && (*v144 & 0x10) == 0 )
            {
              *v141 |= 0x40u;
              v141[1] |= 1u;
            }
            if ( *((_DWORD *)v142 + 170) == 1 )
            {
              v141[1] |= 0x80000u;
            }
          }
          *v141 |= 0x880u;
          v145 = *(_QWORD *)v211;
          LOBYTE(v93) = a9 != 0;
          v146 = v221;
          v141[20] = ***(_DWORD ***)(*(_QWORD *)v211 + 8LL);
          v141[70] = *(_DWORD *)(v146 + 20);
          *((_QWORD *)v141 + 50) = *(_QWORD *)(*(_QWORD *)(v146 + 56) + 16LL);
          if ( v84 == 1 )
          {
            v93 |= 0x100u;
            *v141 |= 0x400000u;
          }
          if ( v142 && (*v144 & 0x10) != 0 )
          {
            v93 |= 0x10u;
          }
          v147 = v236;
          if ( v236 )
          {
            *v141 |= 0x8000u;
            *((_QWORD *)v141 + 14) = v147;
          }
          if ( v202 == 2 )
          {
            if ( a1 != 1 )
            {
              goto LABEL_301;
            }
            if ( BYTE4(v216) > 0x12u )
            {
              goto LABEL_301;
            }
            v154 = 418049;
            if ( !_bittest(&v154, BYTE4(v216)) )
            {
              goto LABEL_301;
            }
          }
          else if ( a1 != 58 || v202 != 23 || (unsigned __int8)(BYTE4(v216) + 0x80) > 1u )
          {
            goto LABEL_301;
          }
          *v141 |= 0x8000000u;
          v141[50] = v216;
LABEL_301:
          if ( v142 )
          {
            v242 = 0LL;
            if ( !v143 || (v148 = *(_BYTE *)(v143 + 618), v148 != 2) && v148 != 1 )
            {
              if ( !KfdAleAcquireFlowHandleForFlow((__int64)v142, v143, (__int64)&v242) )
              {
                *v141 |= 2u;
                v152 = SpinLock;
                *((_QWORD *)v141 + 4) = v242;
                KfdAleReleaseFlowHandleForFlow((__int64)v152);
              }
              v145 = *(_QWORD *)v211;
            }
            if ( v143 )
            {
              if ( *(_BYTE *)(v143 + 493) == 1 )
              {
                v141[1] |= 0x40u;
              }
              if ( *(_BYTE *)(v143 + 493) == 2 )
              {
                v141[1] |= 0x80u;
              }
            }
          }
          v105 = v208;
          v149 = v206;
          v150 = ProcessInboundTransportLayerClassify(
                   v206,
                   (__int64)v209,
                   a1,
                   v203,
                   v205,
                   (__int64)&v216,
                   v145,
                   (unsigned int *)Buf1,
                   v210,
                   *((_DWORD *)v215 + 2),
                   a8,
                   v215[6][5],
                   v215[6][6],
                   v140,
                   (__int64)v141,
                   (__int64)v208,
                   v220,
                   v93);
          v201 = v150;
          LODWORD(v150) = HIDWORD(KeGetPcr()[1].LockArray);
          v151 = (PVOID *)((char *)gPerProcessorContext + 72 * v150);
          KfdReleaseTerminatingFilters(*((_QWORD *)v234 + 78));
          if ( v227 == v151[3] )
          {
            *((_BYTE *)v151 + 32) = 0;
          }
          else
          {
            ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                (__int64)gMetadataLookasideList,
                                                HIDWORD(KeGetPcr()[1].LockArray));
            ExFreeToLookasideListEx(ListIndex, v234);
            v186 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                           (__int64)gIncomingValuesLookasideList,
                                           HIDWORD(KeGetPcr()[1].LockArray));
            ExFreeToLookasideListEx(v186, v227);
          }
          LODWORD(v40) = v201;
          if ( v201 != 1 )
          {
            v204 = v149;
            *(_BYTE *)(v221 + 17) = v22 | 8;
            goto LABEL_184;
          }
          v88 = v105;
          goto LABEL_144;
        }
        v184 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                       (__int64)gIncomingValuesLookasideList,
                                       HIDWORD(KeGetPcr()[1].LockArray));
        ExFreeToLookasideListEx(v184, v227);
      }
      v201 = 0;
      LODWORD(v40) = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8185);
      v105 = v88;
      v204 = v206;
      goto LABEL_184;
    }
    memset(&v269, 0, sizeof(v269));
    v135 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v136 = v135 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v135 + endpointHandleTable + 64), &v269);
    v137 = 0;
    if ( *(int *)(v136 + 72) >= 0 )
    {
      v138 = (_DWORD *)(v136 + 128);
      do
      {
        while ( *v138 )
        {
          ;
        }
        ++v137;
        v138 += 16;
      }
      while ( v137 <= *(_DWORD *)(v136 + 72) );
    }
    v139 = SpinLock;
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)SpinLock + 67,
            *(_QWORD *)(v135 + endpointHandleTable + 424),
            0LL) )
    {
      *(_QWORD *)(v135 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      v139[66] = v139[67];
      WfpHashtableInsert(
        (_RTL_DYNAMIC_HASH_TABLE *)(v135 + endpointHandleTable + 384),
        (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v139 + 64));
      WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v135 + endpointHandleTable + 384));
      WfpAleReferenceEndpoint((__int64)v139, 15);
    }
    KeReleaseInStackQueuedSpinLock(&v269);
    v91 = v139[67];
    v236 = (_LIST_ENTRY *)v91;
LABEL_142:
    v93 = 0;
    goto LABEL_143;
  }
  KfdGetLayerCacheEpoch(v180, (__int64)&v220->Context);
  v182 = v209;
  if ( LODWORD(v220->Context) != *(_DWORD *)(v181 + 44) )
  {
LABEL_453:
    TlShimPurgeLayerCache((__int64)v182, v181);
    TlShimReleaseLayerCache((__int64 *)&v238);
    goto LABEL_138;
  }
  v183 = v221;
  if ( !TlShimDirectClassify(v209, v202, v181, a1, v203, v205, v221, 0LL, v214, v84, 0, &v201) )
  {
    v182 = v209;
    goto LABEL_453;
  }
  v88 = v208;
  v208->Flags |= 0x2000000u;
  TlShimReleaseLayerCache((__int64 *)&v238);
  LODWORD(v40) = v201;
  if ( v201 != 1 )
  {
    v204 = v180;
    *(_BYTE *)(v183 + 17) = v22 | 8;
    v105 = v88;
    goto LABEL_184;
  }
LABEL_144:
  v94 = v209;
  v285 = 0;
  v247 = 0;
  v248 = 0;
  LODWORD(v40) = 0;
  v283 = 0LL;
  v284 = 0LL;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    LODWORD(v40) = 1;
    v201 = 1;
  }
  else
  {
    v247 = 0;
    v248 = 0;
    v252 = 0LL;
    v256 = 0;
    v258 = 0LL;
    v259 = 0;
    v261 = 0LL;
    v262 = 0;
    v95 = v221;
    v250 = v94;
    v260 = 1;
    v251 = v221;
    v249 = *(_QWORD *)(v221 + 8);
    v253 = v202;
    v254 = v203;
    v255 = v205;
    v257 = a1;
    v246 = 78;
    if ( v94 )
    {
      if ( (*((_DWORD *)v94 + 10) == 6 && (v94[6] & 0x10) == 0 || (v94 = (PKSPIN_LOCK)v94[62]) != 0LL)
        && *((_DWORD *)v94 + 170) == 1 )
      {
        v260 = 3;
      }
    }
    v96 = KfdClassify2((__int64)&v246, (__int64)&v283);
    if ( !v96 )
    {
      if ( (_DWORD)v283 == 4097 )
      {
        LODWORD(v40) = 2 * (BYTE12(v284) & 1);
      }
      else
      {
        LODWORD(v40) = 1;
      }
    }
    memset(&v272, 0, sizeof(v272));
    if ( v96 < 0 || (_DWORD)v283 == 4097 )
    {
      WfpAcquireSpinLock(&gWfpAudit, &v272);
      memset(&dword_1C021F9A8, 0, 0x348uLL);
      dword_1C021F9A8 = 1;
      qword_1C021FAC0 = v284 & 0xFFFFFFFFFFFFLL;
      qword_1C021FAB0 = v246;
      word_1C021FB00 = 16;
      dword_1C021FAC8 = 5152;
      byte_1C021FC68 = 1;
      if ( v246 == 78 )
      {
        MarshalInTransportLayerAuditV2((__int64)&v246, (__int64)&dword_1C021F9A8);
      }
      else if ( v246 == 79 )
      {
        MarshalOutTransportLayerAuditV2((__int64)&v246, (__int64)&dword_1C021F9A8);
      }
      KfdAuditEvent((__int64)&dword_1C021F9A8);
      KfdDiagnoseEvent(&dword_1C021F9A8);
      if ( gWfpPerProContext )
      {
        v187 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v187 == 4 )
        {
          **v187 = 0;
        }
      }
      KeReleaseInStackQueuedSpinLock(&v272);
    }
    if ( (_DWORD)v40 != 1 )
    {
      WfpReportInetAction((int)v40, "WfpProcessInTransportStackIndicationFast", 7784);
    }
    v201 = (int)v40;
    if ( (_DWORD)v40 != 1 )
    {
      v188 = v206;
      *(_BYTE *)(v95 + 17) = v22 | 8;
      v204 = v188;
      goto LABEL_183;
    }
  }
  if ( v217 )
  {
    goto LABEL_181;
  }
  v97 = v236;
  v98 = SpinLock;
  if ( !v236 )
  {
    if ( SpinLock )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      v99 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
      v100 = v99 + endpointHandleTable;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v99 + endpointHandleTable + 64), &LockHandle);
      v101 = 0;
      if ( *(int *)(v100 + 72) >= 0 )
      {
        v102 = (_DWORD *)(v100 + 128);
        do
        {
          while ( *v102 )
          {
            ;
          }
          ++v101;
          v102 += 16;
        }
        while ( v101 <= *(_DWORD *)(v100 + 72) );
      }
      if ( !_InterlockedCompareExchange64(
              (volatile signed __int64 *)v98 + 67,
              *(_QWORD *)(v99 + endpointHandleTable + 424),
              0LL) )
      {
        *(_QWORD *)(v99 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
        v98[66] = v98[67];
        WfpHashtableInsert(
          (_RTL_DYNAMIC_HASH_TABLE *)(v99 + endpointHandleTable + 384),
          (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v98 + 64));
        WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v99 + endpointHandleTable + 384));
        WfpAleReferenceEndpoint((__int64)v98, 15);
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      v97 = (_LIST_ENTRY *)v98[67];
    }
    else
    {
      v97 = 0LL;
    }
  }
  if ( a1 == 6 && (!v98 || (*v213 & 0x10) == 0) )
  {
    v189 = v202;
    v273 = v97;
    v190 = 41;
    if ( v202 == 2 )
    {
      v190 = 0;
    }
    v274 = 0LL;
    v275 = 0LL;
    v276 = 0LL;
    v191 = ProcessAleForTcpFastPath(
             (__int64)v98,
             v190,
             v202,
             *(__int64 *)v211,
             (unsigned int *)Buf1,
             v203,
             v205,
             0,
             0,
             v286,
             v214,
             v215,
             a8,
             0LL,
             v88,
             &v273,
             v212,
             a9,
             &v220);
    v201 = v191;
    LODWORD(v40) = v191;
    if ( v98 && v191 == 1 )
    {
      LODWORD(v40) = WfpTlShimInspectStreamPacket((__int64)v98, v189, v203, v205, v221, 0LL, v214);
      v201 = (int)v40;
    }
    if ( (_DWORD)v40 != 1 )
    {
      goto LABEL_486;
    }
    goto LABEL_181;
  }
  v243 = v98;
  *(_OWORD *)&v277.Linkage.Blink = 0LL;
  v237 = 0;
  v278 = 0LL;
  v279 = 0LL;
  if ( *((_BYTE *)v209 + 618) == 2 )
  {
    v239 = 0LL;
  }
  else
  {
    v239 = v209;
  }
  v277.Linkage.Flink = v97;
  v103 = ProcessALEForTransportPacket(
           (__int64 *)&v243,
           a1,
           v202,
           v203,
           v205,
           &v216,
           &v237,
           *(__int64 *)v211,
           (char *)Buf1,
           v221,
           0LL,
           0LL,
           v88,
           a16,
           1,
           a9,
           1u,
           v286,
           v214,
           a8,
           *((_DWORD *)v209 + 74),
           v209,
           &v277,
           v212,
           (__int64 *)&v239,
           (__int64 *)&v220);
  LODWORD(v40) = v103;
  if ( v239 )
  {
    v209 = v239;
  }
  if ( v103 == 1 )
  {
    if ( (v243[6] & 0x10) == 0 && (v209[25] & 1) == 0 )
    {
      v88->Flags |= 0x100000u;
      v201 = 1;
      goto LABEL_181;
    }
  }
  else if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && WPP_GLOBAL_Control->Level >= 2u
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v197) = v103;
    LODWORD(AlignOffset) = 7164;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "ProcessAleForNonTcpIn",
      AlignOffset,
      v197);
    v201 = v103;
LABEL_486:
    v204 = v206;
    goto LABEL_183;
  }
  v201 = v103;
  if ( v103 == 1 )
  {
LABEL_181:
    v104 = v206;
    v204 = v206;
    if ( !v209 )
    {
      goto LABEL_183;
    }
    v80 = (v209[6] & 0x100000) == 0;
    v204 = v206;
    if ( v80 )
    {
      goto LABEL_183;
    }
    _InterlockedOr((volatile signed __int32 *)v209 + 13, 0x400000u);
    v204 = v104;
    goto LABEL_315;
  }
  v204 = v206;
LABEL_183:
  v105 = v208;
LABEL_184:
  if ( v220 )
  {
    if ( (_DWORD)v40 == 1 )
    {
      Context = (int)v220->Context;
      v107 = (int)v220->NdisReserved[0];
      v108 = LOWORD(v220->NdisReserved[1]);
      v109 = (_QWORD *)WfpNblInfoGet((__int64)v105);
      if ( v109 )
      {
        if ( v109 != MmBadPointer )
        {
          v110 = v109[3];
          if ( v110 )
          {
            v192 = IPsecGetSAForTLShimEpoch((__int64)v105, v110, 0);
            if ( v192 )
            {
              *(_WORD *)&v222.OldIrql = 0;
              v222.Flags = 0;
              WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(v192 + 984), &v222);
              *(_WORD *)(v192 + 1000) = v204;
              *(_WORD *)(v192 + 992) = v108;
              *(_DWORD *)(v192 + 996) = v107;
              *(_DWORD *)(v192 + 1004) = Context;
              WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(v192 + 984), &v222);
              if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                && WPP_GLOBAL_Control->Level >= 4u
                && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
              {
                LODWORD(v199) = Context;
                LODWORD(v198) = v204;
                LODWORD(v197) = v107;
                LODWORD(AlignOffset) = v108;
                WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, v157, v158, v192, AlignOffset, v197, v198, v199);
              }
            }
          }
        }
      }
    }
  }
  v111 = v202;
  v112 = *(_QWORD *)v211;
  if ( (_DWORD)v40 == 1 && v231 )
  {
    v113 = 41;
    if ( v202 == 2 )
    {
      v113 = 0;
    }
    LODWORD(v40) = IpSecTlPacketsInProcessing(
                     v113,
                     *(__int64 *)v211,
                     (unsigned int *)Buf1,
                     a1,
                     v203,
                     v205,
                     (__int64)v209,
                     a9,
                     v105);
    v201 = (int)v40;
  }
  if ( v226 )
  {
    if ( *(_BYTE *)(v226 + 618) == 1 )
    {
      v125 = v244;
      if ( v244 )
      {
        if ( gAleDebugEnabled )
        {
          v193 = *(_QWORD *)(v244 + 152);
          if ( v193 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v193 + 16));
          }
        }
        *(_QWORD *)v211 = v125 + 128;
        v126 = *(_BYTE *)(v125 + 132);
        do
        {
          v128 = **(_DWORD **)v211 & 3 | (4 * (**(_DWORD **)v211 >> 2) - 4);
          if ( v126 && v128 < 4 )
          {
            v128 |= 2u;
          }
          v127 = **(_DWORD **)v211;
        }
        while ( v127 != _InterlockedCompareExchange(*(volatile signed __int32 **)v211, v128, v127) );
        if ( v128 < 4 && (v128 & 3) != 1 )
        {
          v245 = *(void **)(*(_QWORD *)v211 + 24LL);
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v211 + 16LL))(*(_QWORD *)(*(_QWORD *)v211 + 8LL));
          if ( gAleDebugEnabled )
          {
            if ( v245 != (void *)0xBADBADFABADBADFALL )
            {
              WfpPoolFree(&v245);
            }
          }
        }
        LODWORD(v40) = v201;
      }
    }
  }
  v114 = v209;
  v232 = 0;
  if ( v209 && (a1 != 6 || (v209[6] & 0x10) != 0) )
  {
    if ( *((_BYTE *)v209 + 618) == 1 )
    {
      v129 = 48;
      if ( v111 != 2 )
      {
        v129 = 50;
      }
      KfdGetLayerCacheEpoch(v129, (__int64)&v232);
      if ( *((_DWORD *)v114 + 50) )
      {
        if ( !WfpAleInsertRemoteEndpoint(
                SpinLock,
                v111,
                a1,
                v215,
                v112,
                v203,
                Buf1,
                v205,
                a9,
                (__int64)&v216,
                v129,
                v232,
                0,
                0LL,
                (__int64)v105,
                (__int64)v114,
                0,
                0,
                1,
                0,
                0LL,
                &v209,
                0LL) )
        {
          *((_BYTE *)v209 + 617) = 1;
        }
        if ( v114[31] )
        {
          memset(&v271, 0, sizeof(v271));
          AleAcquireEndpointLockEx(v114, &v271, (__int64)"OptionalUpdateNonTcpAleState");
          WfpAlepFreePeerTokenInformation((void ***)v114 + 31);
          AleReleaseEndpointLock((__int64)v114, &v271);
        }
      }
    }
    v115 = v209;
    if ( v209 )
    {
      if ( *((_BYTE *)v209 + 618) == 2 )
      {
        if ( v209[32] )
        {
          v194 = v209[32];
          if ( *(_BYTE *)(v194 + 72) )
          {
            WfpAleReleasePeerInformation((char *)v194);
          }
          else
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v194 + 24), 0xFFFFFFFF) == 1 )
            {
              WfpAlepFreePeerInformation((_QWORD *)v194);
            }
            LODWORD(v40) = v201;
          }
          v115[32] = 0LL;
        }
        if ( v115[31] )
        {
          WfpAlepFreePeerTokenInformation((void ***)v115 + 31);
          v115[31] = 0LL;
        }
      }
      if ( !*((_BYTE *)v115 + 618) )
      {
        if ( gAleDebugEnabled )
        {
          v195 = v115[19];
          if ( v195 != 0xBADBADFABADBADFAuLL )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v195 + 16));
          }
        }
        v215 = (int **)(v115 + 16);
        v116 = *((_BYTE *)v115 + 132);
        do
        {
          v118 = *(_DWORD *)v215 & 3 | (4 * (*(_DWORD *)v215 >> 2) - 4);
          if ( v116 && v118 < 4 )
          {
            v118 |= 2u;
          }
          v117 = *(_DWORD *)v215;
        }
        while ( v117 != _InterlockedCompareExchange((volatile signed __int32 *)v215, v118, v117) );
        if ( v118 < 4 && (v118 & 3) != 1 )
        {
          v241 = v215[3];
          ((void (__fastcall *)(int *))v215[2])(v215[1]);
          if ( gAleDebugEnabled )
          {
            if ( v241 != (int *)0xBADBADFABADBADFALL )
            {
              WfpPoolFree((void **)&v241);
            }
          }
        }
        LODWORD(v40) = v201;
      }
    }
    v209 = 0LL;
  }
  if ( v105 )
  {
    v105->Flags &= ~0x800000u;
  }
  v119 = v228;
  if ( v228 )
  {
    v120 = v221;
    if ( (*(_DWORD *)(v228 + 136) & 0x2000000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v221 + 8) + 136LL) |= 0x2000000u;
    }
    if ( (*(_DWORD *)(v119 + 136) & 0x100000) != 0 )
    {
      *(_DWORD *)(*(_QWORD *)(v120 + 8) + 136LL) |= 0x100000u;
    }
    *(_DWORD *)(v119 + 136) &= ~0x800000u;
    LOBYTE(v120) = 1;
    NetioDereferenceNetBufferList(v119, v120);
    if ( (_DWORD)v40 == 2 )
    {
      v201 = 0;
      LODWORD(v40) = 0;
      WfpReportInetAction(0, "WfpProcessInTransportStackIndication", 8538);
    }
  }
  v121 = Entry;
  if ( Entry )
  {
    v122 = (char *)gRemoteEndpointLookasideList
         + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v122[176] )
    {
      PplpLazyInitializeLookasideList((__int64)gRemoteEndpointLookasideList, (__int64)(v122 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v122 + 64), v121);
    LODWORD(v40) = v201;
  }
  if ( (_DWORD)v40 != 1
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v197) = (_DWORD)v40;
    LODWORD(AlignOffset) = 8547;
    WPP_SF_sDD(
      WPP_GLOBAL_Control->Logger,
      0x11u,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpProcessInTransportStackIndication",
      AlignOffset,
      v197);
  }
  return (unsigned int)v40;
}
