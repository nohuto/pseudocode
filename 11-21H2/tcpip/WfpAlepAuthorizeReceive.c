/*
 * XREFs of WfpAlepAuthorizeReceive @ 0x1C0015B68
 * Callers:
 *     WfpAleAuthorizeReceive @ 0x1C0016D4C (WfpAleAuthorizeReceive.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     IndicateDropAudit @ 0x1C00190A0 (IndicateDropAudit.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpTraceFilterEngineEnabled @ 0x1C0063EE8 (WfpTraceFilterEngineEnabled.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleDereferenceEndpoint @ 0x1C0069AF0 (WfpAleDereferenceEndpoint.c)
 *     IppDereferenceLocalAddress @ 0x1C006F378 (IppDereferenceLocalAddress.c)
 *     WfpGetProfileIdFromPacketInbound @ 0x1C0070FAC (WfpGetProfileIdFromPacketInbound.c)
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00C39B4 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C0151140 (IndicateVetoAudit.c)
 *     WfpAleTransferAleIpsecContext @ 0x1C015464C (WfpAleTransferAleIpsecContext.c)
 *     WPP_SF__IPV4_d_IPV4_dd @ 0x1C015B86C (WPP_SF__IPV4_d_IPV4_dd.c)
 *     WPP_SF__IPV6_d_IPV6_dd @ 0x1C015B8EC (WPP_SF__IPV6_d_IPV6_dd.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01614E0 (WfpAleQueryPeerTokenInformation.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0161994 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleReleasePeerInformation @ 0x1C01625B0 (WfpAleReleasePeerInformation.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C01637A8 (SetEndpointLocalOnlyFiltering.c)
 *     WPP_SF_sD @ 0x1C016EB94 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _SLIST_ENTRY *a8,
        __int16 a9,
        char a10,
        char a11,
        __int64 a12,
        _SLIST_ENTRY *a13,
        __int16 a14,
        _QWORD *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        _QWORD *a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        _QWORD *a33,
        __int64 a34,
        __int64 a35,
        _DWORD *a36)
{
  char *v36; // rbx
  __int64 v37; // r14
  __int16 v38; // r12
  __int64 v39; // r13
  _QWORD *v40; // r15
  char v42; // di
  __int64 v43; // r9
  _QWORD *v44; // rdx
  char *v45; // rcx
  KIRQL CurrentIrql; // al
  __int64 v47; // rcx
  __int128 v48; // rcx
  _SLIST_ENTRY *v49; // rdi
  void *v50; // rdx
  unsigned __int16 v51; // r15
  __int64 v52; // rcx
  __int64 v53; // rcx
  __int64 v54; // rax
  int v55; // r8d
  _SLIST_ENTRY *v56; // rax
  int v57; // ecx
  int v58; // edx
  int v59; // ecx
  int v60; // eax
  int v61; // edx
  int v62; // ecx
  unsigned int v63; // r12d
  __int64 v64; // r8
  unsigned int *v65; // r10
  __int64 v66; // rdx
  int v67; // r13d
  int v68; // eax
  int v69; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v71; // r14
  _QWORD **v72; // rcx
  _QWORD *i; // rax
  _QWORD *v74; // rbx
  KIRQL v75; // r14
  _QWORD *j; // rax
  _QWORD *v77; // rdi
  int v78; // edi
  KIRQL v79; // r14
  _QWORD **v80; // rcx
  _QWORD *v81; // rax
  KIRQL v82; // r14
  _QWORD *k; // rax
  _QWORD *v84; // rdi
  _DWORD **v85; // rdx
  _QWORD *v86; // r12
  int v87; // ecx
  __int64 v88; // rcx
  __int64 v89; // rsi
  __int64 *v90; // r14
  int v91; // eax
  __int64 v92; // rax
  __int64 v93; // rax
  PSLIST_ENTRY v94; // rbx
  __int64 v95; // r12
  __int64 v96; // rcx
  __int64 v97; // rdi
  unsigned int v98; // eax
  __int64 v99; // rcx
  __int64 v100; // rcx
  __int64 v101; // r14
  _QWORD *v102; // r8
  unsigned int v103; // eax
  int v104; // eax
  int IsDiagnoseEventEnabled; // eax
  __int64 v106; // r9
  __int64 v107; // rdi
  char v108; // bl
  KIRQL v109; // si
  __int64 v110; // rcx
  __int64 v111; // rax
  _BYTE *v112; // rdi
  __int64 v113; // rbx
  __int64 v114; // rdx
  unsigned __int16 v116; // r10
  __int16 v117; // si
  int v118; // ecx
  char v119; // r12
  __int128 *v120; // rcx
  int v121; // r9d
  char v122; // al
  char v123; // dl
  __int64 inserted; // rax
  __int64 v125; // rdx
  __int64 v126; // r8
  unsigned __int16 v127; // r13
  int v128; // edi
  __int64 v129; // rax
  int IsLayerEmpty; // eax
  __int64 v131; // rax
  const void *v132; // rdx
  const void *v133; // rcx
  bool v134; // zf
  __int64 v135; // rax
  __int64 v136; // rcx
  __int64 v137; // rdx
  __int64 ListIndex; // rbx
  __int64 v139; // rax
  int v140; // ecx
  unsigned int ProfileIdFromPacketInbound; // eax
  __int64 v142; // rcx
  int v143; // eax
  __int64 *v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rax
  __int64 v147; // rax
  void (*v148)(void); // rax
  _OWORD *v149; // rcx
  _OWORD *v150; // rax
  __int64 v151; // rdx
  __int128 v152; // xmm1
  __int128 v153; // xmm0
  __int128 v154; // xmm1
  __int128 v155; // xmm0
  __int128 v156; // xmm1
  __int128 v157; // xmm0
  __int128 v158; // xmm1
  __int128 v159; // xmm0
  __int128 v160; // xmm1
  unsigned int v161; // eax
  __int64 v162; // rcx
  __int64 v163; // rax
  int v164; // edx
  int v165; // eax
  __int64 v166; // rbx
  __int64 v167; // rax
  volatile signed __int32 *v168; // rdx
  __int64 v169; // rax
  __int64 v170; // rbx
  __int64 v171; // rdx
  __int64 v172; // rbx
  _DWORD *v173; // rcx
  KIRQL NewIrql; // [rsp+C0h] [rbp-80h]
  char v175; // [rsp+C2h] [rbp-7Eh]
  char v176; // [rsp+C3h] [rbp-7Dh]
  __int16 v177; // [rsp+C4h] [rbp-7Ch]
  __int16 v179; // [rsp+C8h] [rbp-78h]
  PSLIST_ENTRY v181; // [rsp+D0h] [rbp-70h] BYREF
  __int64 v182; // [rsp+D8h] [rbp-68h]
  PSLIST_ENTRY ListEntry; // [rsp+E0h] [rbp-60h] BYREF
  int v184; // [rsp+E8h] [rbp-58h]
  int v185; // [rsp+ECh] [rbp-54h] BYREF
  unsigned int v186; // [rsp+F0h] [rbp-50h]
  int v187; // [rsp+F4h] [rbp-4Ch]
  __int64 v188; // [rsp+F8h] [rbp-48h]
  _QWORD *v189; // [rsp+100h] [rbp-40h]
  int v190; // [rsp+108h] [rbp-38h]
  int v191; // [rsp+10Ch] [rbp-34h]
  int v192; // [rsp+110h] [rbp-30h] BYREF
  __int64 v193; // [rsp+118h] [rbp-28h]
  __int128 v194; // [rsp+120h] [rbp-20h] BYREF
  int v195; // [rsp+130h] [rbp-10h]
  __int64 v196; // [rsp+138h] [rbp-8h] BYREF
  __int64 v197; // [rsp+140h] [rbp+0h]
  __int64 v198; // [rsp+148h] [rbp+8h]
  __int128 v199; // [rsp+150h] [rbp+10h] BYREF
  _DWORD *v200; // [rsp+160h] [rbp+20h]
  _QWORD *v201; // [rsp+168h] [rbp+28h]
  __int64 v202; // [rsp+170h] [rbp+30h] BYREF
  __int64 v203; // [rsp+178h] [rbp+38h]
  __int128 v204; // [rsp+180h] [rbp+40h] BYREF
  __int64 v205; // [rsp+190h] [rbp+50h]
  _QWORD *v206; // [rsp+198h] [rbp+58h]
  __int64 v207; // [rsp+1A0h] [rbp+60h]
  __int64 v208; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v209; // [rsp+1B0h] [rbp+70h] BYREF
  _SLIST_ENTRY *v210; // [rsp+1B8h] [rbp+78h] BYREF
  __int128 v211; // [rsp+1C0h] [rbp+80h] BYREF
  __int64 v212; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v213; // [rsp+1D8h] [rbp+98h]
  __int64 v214; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v215; // [rsp+1E8h] [rbp+A8h]
  __int64 v216; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v217; // [rsp+1F8h] [rbp+B8h]
  __int64 v218; // [rsp+200h] [rbp+C0h] BYREF
  __int64 v219; // [rsp+208h] [rbp+C8h]
  __int128 v220; // [rsp+210h] [rbp+D0h] BYREF
  __int64 v221; // [rsp+220h] [rbp+E0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+228h] [rbp+E8h] BYREF
  struct _KLOCK_QUEUE_HANDLE v223; // [rsp+240h] [rbp+100h] BYREF
  struct _KLOCK_QUEUE_HANDLE v224; // [rsp+258h] [rbp+118h] BYREF
  struct _KLOCK_QUEUE_HANDLE v225; // [rsp+270h] [rbp+130h] BYREF
  _DWORD v226[2]; // [rsp+288h] [rbp+148h] BYREF
  __int64 v227; // [rsp+290h] [rbp+150h]
  __int64 v228; // [rsp+298h] [rbp+158h]
  __int64 v229; // [rsp+2A0h] [rbp+160h]
  int v230; // [rsp+2A8h] [rbp+168h]
  _BYTE Source2[80]; // [rsp+2B0h] [rbp+170h] BYREF
  _OWORD v232[41]; // [rsp+300h] [rbp+1C0h] BYREF
  __int128 v233; // [rsp+590h] [rbp+450h] BYREF

  v36 = 0LL;
  v37 = a23;
  v38 = a9;
  v39 = a1;
  v40 = a25;
  v184 = a5;
  v42 = 0;
  v193 = a7;
  *(_QWORD *)&v233 = a12;
  v179 = a14;
  v201 = a15;
  v175 = a17;
  v191 = a24;
  v205 = a34;
  v196 = a1;
  *(_QWORD *)&v199 = a35;
  v200 = a36;
  v182 = a6;
  v43 = a32;
  v206 = a33;
  *a33 = 0LL;
  v212 = 0LL;
  LODWORD(v213) = 0;
  v214 = 0LL;
  LODWORD(v215) = 0;
  v202 = 0LL;
  LODWORD(v203) = 0;
  v216 = 0LL;
  LODWORD(v217) = 0;
  v218 = 0LL;
  LODWORD(v219) = 0;
  v221 = 0LL;
  v177 = a9;
  v188 = v37;
  v189 = v40;
  v197 = v43;
  v198 = 0LL;
  v207 = 0LL;
  v208 = 0LL;
  v209 = 0LL;
  v192 = 0;
  ListEntry = 0LL;
  v204 = 0LL;
  v181 = 0LL;
  v194 = 0LL;
  v176 = 0;
  v211 = 0LL;
  NewIrql = 0;
  v220 = 0LL;
  v190 = 0;
  v210 = 0LL;
  LOBYTE(v185) = 0;
  v44 = (_QWORD *)WfpNblInfoGet(v37);
  if ( !v44 || (v45 = (char *)MmBadPointer, v44 == MmBadPointer) )
  {
    v45 = (char *)MmBadPointer;
    if ( v44 == MmBadPointer )
      v36 = (char *)MmBadPointer;
  }
  else
  {
    v36 = (char *)v44[1];
  }
  if ( v37 && v36 && v36 != v45 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v36 + 176, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext(v36 + 176, v40 + 21);
      _InterlockedDecrement(&gAleASyncCount);
    }
    v42 = 0;
    if ( *((_QWORD *)v36 + 39) )
    {
      v132 = **(const void ***)(v193 + 16);
      v133 = **(const void ***)(*((_QWORD *)v36 + 37) + 16LL);
      if ( a4 == 2 )
        v134 = RtlCompareMemory(v133, v132, 4uLL) == 4;
      else
        v134 = RtlCompareMemory(v133, v132, 0x10uLL) == 16;
      if ( !v134 )
        v193 = *((_QWORD *)v36 + 37);
      if ( a9 != *((_WORD *)v36 + 152) )
        v38 = *((_WORD *)v36 + 152);
      v207 = *((_QWORD *)v36 + 37);
      v135 = *((_QWORD *)v36 + 39);
      *((_QWORD *)v36 + 39) = 0LL;
      *((_QWORD *)v36 + 37) = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v198 = v135;
      v177 = v38;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  HIDWORD(v47) = 0;
  if ( CurrentIrql < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v42 = 1;
    v176 = 1;
  }
  LODWORD(v47) = HIDWORD(KeGetPcr()[1].LockArray);
  v48 = (unsigned __int64)(9 * v47);
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v48 + 32) )
  {
    v49 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v48 + 3);
    *((_QWORD *)&v48 + 1) = *((_QWORD *)gPerProcessorContext + v48 + 2);
    ListEntry = v49;
    v181 = (PSLIST_ENTRY)*((_QWORD *)&v48 + 1);
    *((_BYTE *)gPerProcessorContext + 8 * v48 + 32) = 1;
    goto LABEL_10;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
  {
LABEL_351:
    ListEntry = (PSLIST_ENTRY)*((_QWORD *)&v48 + 1);
    v181 = (PSLIST_ENTRY)*((_QWORD *)&v48 + 1);
    if ( v42 )
    {
      if ( gWfpPerProContext != *((_QWORD *)&v48 + 1) )
      {
        *(_QWORD *)&v48 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*(_DWORD *)v48 - 4) <= 1 )
          *(_DWORD *)v48 = DWORD2(v48);
      }
      v109 = NewIrql;
      KeLowerIrql(NewIrql);
    }
    else
    {
      v109 = NewIrql;
    }
    v169 = WfpReportSysErrorAsNtStatus(v136, "WfpAlepAuthorizeReceive", 3221225626LL);
    v106 = 0LL;
    v101 = v169;
    v108 = 0;
    goto LABEL_134;
  }
  if ( WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v181) )
  {
    LODWORD(v137) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = PplpRetrieveListIndex(gIncomingValuesLookasideList, v137);
    ++*(_DWORD *)(ListIndex + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
    }
    else
    {
      ++*(_DWORD *)(ListIndex + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(ListIndex + 56))(ListEntry, ListIndex);
    }
    *((_QWORD *)&v48 + 1) = 0LL;
    goto LABEL_351;
  }
  v49 = ListEntry;
  *((_QWORD *)&v48 + 1) = v181;
LABEL_10:
  memset(v49, 0, 0x270uLL);
  memset(*((void **)&v48 + 1), 0, 0x290uLL);
  *((_QWORD *)&v211 + 1) = &v211;
  v50 = &gAleNullSid;
  *(_QWORD *)&v211 = &v211;
  *(_QWORD *)(*((_QWORD *)&v48 + 1) + 624LL) = &v211;
  v51 = 13;
  v52 = *(_QWORD *)(v39 + 480);
  LOWORD(v194) = a2;
  DWORD1(v194) = *a3;
  *((_QWORD *)&v194 + 1) = v49;
  v213 = *(_QWORD *)(v52 + 16);
  LODWORD(v212) = *(unsigned __int16 *)(v52 + 10);
  LODWORD(v49[a3[1]].Next) = 12;
  *((_QWORD *)&v49[a3[1]].Next + 1) = &v212;
  v53 = *(_QWORD *)(v39 + 488);
  v215 = v53 + 184;
  LODWORD(v214) = *(_DWORD *)(v53 + 72);
  LODWORD(v49[a3[2]].Next) = 16;
  *((_QWORD *)&v49[a3[2]].Next + 1) = &v214;
  if ( *(_QWORD *)(*(_QWORD *)(v39 + 488) + 240LL) )
    v50 = *(void **)(*(_QWORD *)(v39 + 488) + 240LL);
  LODWORD(v49[a3[37]].Next) = 13;
  *((_QWORD *)&v49[a3[37]].Next + 1) = v50;
  v54 = *(_QWORD *)(*(_QWORD *)(v39 + 488) + 120LL);
  if ( v54 )
  {
    v139 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v54 + 8) + 32LL), &v204);
    v106 = 0LL;
    v101 = v139;
    if ( v139 )
      goto LABEL_131;
    v37 = v188;
  }
  v55 = v184;
  LODWORD(v49[a3[38]].Next) = 12;
  *((_QWORD *)&v49[a3[38]].Next + 1) = &v204;
  v56 = a13;
  v49[a3[3]] = *a8;
  v49[a3[7]] = *v56;
  v57 = 0;
  LODWORD(v49[a3[6]].Next) = 1;
  *((_BYTE *)&v49[a3[6]].Next + 8) = v55;
  LODWORD(v49[a3[16]].Next) = 3;
  if ( v189 )
  {
    if ( v189 != (_QWORD *)-168LL )
    {
      v57 = 2 * (v189[25] & 1);
      if ( (v189[25] & 0x800) != 0 )
        v57 |= 0x10000u;
    }
  }
  v58 = v57 | 1;
  if ( !v175 )
    v58 = v57;
  v59 = v58 | 0x10;
  if ( (*(_DWORD *)(v39 + 48) & 0x10) == 0 )
    v59 = v58;
  v60 = v59 | 0x400000;
  if ( !a28 )
    v60 = v59;
  v61 = v60 | 0x800000;
  if ( !a29 )
    v61 = v60;
  v62 = v61 | 0x1000000;
  if ( !a30 )
    v62 = v61;
  *((_DWORD *)&v49[a3[16]].Next + 2) = v62;
  if ( (v55 != 1 || a4 != 2) && (a4 != 23 || v55 != 58) )
  {
    LODWORD(v49[a3[5]].Next) = 2;
    *((_WORD *)&v49[a3[5]].Next + 4) = __ROR2__(v38, 8);
    LODWORD(v49[a3[8]].Next) = 2;
    *((_WORD *)&v49[a3[8]].Next + 4) = __ROR2__(v179, 8);
    goto LABEL_30;
  }
  v102 = v201;
  LODWORD(v49[a3[5]].Next) = 2;
  *((_WORD *)&v49[a3[5]].Next + 4) = *((unsigned __int8 *)v102 + 4);
  LODWORD(v49[a3[8]].Next) = 2;
  *((_WORD *)&v49[a3[8]].Next + 4) = *((unsigned __int8 *)v102 + 5);
  LODWORD(v49[a3[34]].Next) = 2;
  *((_WORD *)&v49[a3[34]].Next + 4) = *((unsigned __int8 *)v102 + 4);
  v103 = *((unsigned __int8 *)v102 + 4);
  if ( a4 != 2 )
  {
    if ( (unsigned __int8)(v103 + 0x80) > 1u )
      goto LABEL_30;
    goto LABEL_224;
  }
  if ( (unsigned __int8)v103 <= 0x12u )
  {
    v140 = 418049;
    if ( _bittest(&v140, v103) )
    {
LABEL_224:
      **((_DWORD **)&v48 + 1) |= 0x8000000u;
      *(_DWORD *)(*((_QWORD *)&v48 + 1) + 200LL) = *(_DWORD *)v102;
    }
  }
LABEL_30:
  v63 = 0;
  v64 = v193;
  LODWORD(v49[a3[4]].Next) = 1;
  *((_BYTE *)&v49[a3[4]].Next + 8) = a10;
  LODWORD(v49[a3[12]].Next) = 4;
  *((_QWORD *)&v49[a3[12]].Next + 1) = &a11;
  LODWORD(v49[a3[19]].Next) = 3;
  *((_DWORD *)&v49[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v64 + 8) + 8LL);
  LODWORD(v49[a3[13]].Next) = 3;
  *((_DWORD *)&v49[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v64 + 8) + 48LL) + 20LL);
  LODWORD(v49[a3[14]].Next) = 3;
  v65 = (unsigned int *)v182;
  v66 = 2LL * a3[14];
  *(_QWORD *)&v48 = *(_QWORD *)(*(_QWORD *)(v64 + 8) + 48LL);
  *((_DWORD *)&v49[a3[14]].Next + 2) = *(_DWORD *)(v48 + 24);
  if ( !v65 )
    goto LABEL_86;
  if ( *(_DWORD *)(*((_QWORD *)v65 + 6) + 20LL) == 131 )
  {
    if ( v37 )
    {
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v65, v66, v37);
      v65 = (unsigned int *)v182;
      v63 = ProfileIdFromPacketInbound;
    }
  }
  else
  {
    if ( v37 )
    {
      v67 = *(_DWORD *)(v37 + 272);
      *(_QWORD *)&v48 = 0LL;
      v186 = 0;
      v68 = 0;
      v195 = 0;
      v69 = 0;
      if ( !v67 )
      {
LABEL_82:
        v63 = v48;
LABEL_83:
        if ( !v68 )
        {
          v65 = (unsigned int *)v182;
          if ( !v69 )
            v63 = *(_DWORD *)(v182 + 56);
          goto LABEL_85;
        }
LABEL_84:
        v65 = (unsigned int *)v182;
LABEL_85:
        v39 = v196;
        v37 = v188;
        goto LABEL_86;
      }
      ThreadObjectCompartmentId = **(_DWORD **)v65;
      if ( !ThreadObjectCompartmentId )
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v71 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedAdd(&dword_1C020FFE0, 1u);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C020FFE0);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
        _InterlockedAdd(&dword_1C020FFE0, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v72 = (_QWORD **)(qword_1C020FFD0 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C020FFCC - 1)));
      for ( i = *v72; i != v72; i = (_QWORD *)*i )
      {
        v74 = i - 6;
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)v74 + 8);
          goto LABEL_42;
        }
      }
      v74 = 0LL;
LABEL_42:
      _InterlockedDecrement(&dword_1C020FFE0);
      KeLowerIrql(v71);
      if ( v74 )
      {
        v75 = KfRaiseIrql(2u);
        memset(&v223, 0, sizeof(v223));
        _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
        if ( !KeTestSpinLock(v74 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v74 + 18, &v223);
          _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v223);
        }
        for ( j = (_QWORD *)v74[20]; j != v74 + 20; j = (_QWORD *)*j )
        {
          v77 = j - 22;
          if ( *((_DWORD *)j - 42) == v67 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v77 + 38);
            goto LABEL_50;
          }
        }
        v77 = 0LL;
LABEL_50:
        _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
        KeLowerIrql(v75);
        if ( *((int *)v74 + 8) <= 0 )
          goto LABEL_230;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v74[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v74);
        v74 = 0LL;
        if ( v77 )
        {
          v63 = *((_DWORD *)v77 + 14);
          v195 = 1;
          if ( *((int *)v77 + 38) > 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v77 + 38, 0xFFFFFFFF) == 1 )
              IoQueueWorkItem((PIO_WORKITEM)v77[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v77);
            goto LABEL_57;
          }
LABEL_230:
          KeBugCheck(0x1Cu);
        }
      }
LABEL_57:
      v78 = **(_DWORD **)v182;
      if ( !v78 )
        v78 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread());
      v79 = KfRaiseIrql(2u);
      memset(&v224, 0, sizeof(v224));
      _InterlockedIncrement(dword_1C0209DE0);
      if ( !KeTestSpinLock(&qword_1C0209DD8) )
      {
        _InterlockedDecrement(dword_1C0209DE0);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0209DD8, &v224);
        _InterlockedIncrement(dword_1C0209DE0);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v224);
      }
      v80 = (_QWORD **)(qword_1C0209DD0 + 16LL * (v78 & (unsigned int)(dword_1C0209DCC - 1)));
      v81 = *v80;
      if ( *v80 != v80 )
      {
        do
        {
          v74 = v81 - 6;
          if ( *((_DWORD *)v81 - 12) == v78 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v74 + 8);
            goto LABEL_64;
          }
          v81 = (_QWORD *)*v81;
        }
        while ( v81 != v80 );
        v74 = 0LL;
      }
LABEL_64:
      _InterlockedDecrement(dword_1C0209DE0);
      KeLowerIrql(v79);
      if ( v74 )
      {
        v82 = KfRaiseIrql(2u);
        memset(&v225, 0, sizeof(v225));
        _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
        if ( !KeTestSpinLock(v74 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v74 + 18, &v225);
          _InterlockedIncrement((volatile signed __int32 *)v74 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v225);
        }
        for ( k = (_QWORD *)v74[20]; k != v74 + 20; k = (_QWORD *)*k )
        {
          v84 = k - 22;
          if ( *((_DWORD *)k - 42) == v67 )
          {
            _InterlockedAdd((volatile signed __int32 *)v84 + 38, 1u);
            goto LABEL_72;
          }
        }
        v84 = 0LL;
LABEL_72:
        _InterlockedDecrement((volatile signed __int32 *)v74 + 38);
        KeLowerIrql(v82);
        if ( *((int *)v74 + 8) <= 0 )
          goto LABEL_235;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v74 + 8, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem((PIO_WORKITEM)v74[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v74);
        if ( v84 )
        {
          *(_QWORD *)&v48 = *((unsigned int *)v84 + 14);
          v69 = 1;
          v186 = *((_DWORD *)v84 + 14);
          v187 = 1;
          if ( *((int *)v84 + 38) > 0 )
          {
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v84 + 38, 0xFFFFFFFF) == 1 )
            {
              IoQueueWorkItem((PIO_WORKITEM)v84[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v84);
              *(_QWORD *)&v48 = v186;
              v69 = v187;
            }
LABEL_79:
            v68 = v195;
            if ( v195 )
            {
              if ( v69 )
                goto LABEL_81;
            }
            else
            {
              if ( !v69 )
              {
LABEL_81:
                v49 = ListEntry;
                *((_QWORD *)&v48 + 1) = v181;
                if ( v63 < (unsigned int)v48 )
                  goto LABEL_83;
                goto LABEL_82;
              }
              v63 = v48;
            }
            v49 = ListEntry;
            *((_QWORD *)&v48 + 1) = v181;
            goto LABEL_84;
          }
LABEL_235:
          KeBugCheck(0x1Cu);
        }
      }
      *(_QWORD *)&v48 = v186;
      v69 = v186;
      goto LABEL_79;
    }
    v63 = v65[14];
  }
LABEL_86:
  *(_DWORD *)v199 = v63;
  AlepFillEdgeInterfaceRelatedFields(v48, a3, v65, v37, 0LL, 0LL, 0LL, a21, 0, v63, 0, (__int64)v49);
  if ( LODWORD(v49[a3[31]].Next) )
    *v200 = *((_DWORD *)&v49[a3[31]].Next + 2);
  v85 = (_DWORD **)v182;
  v86 = v189;
  LODWORD(v49[a3[35]].Next) = 4;
  *((_QWORD *)&v49[a3[35]].Next + 1) = v85 + 10;
  if ( v86[31] )
  {
    WfpAleQueryPeerTokenInformation(v86, &v209, &v208);
    if ( v208 )
    {
      v203 = v208 + 184;
      LODWORD(v202) = *(_DWORD *)(v208 + 72);
      LODWORD(v49[a3[9]].Next) = 16;
      *((_QWORD *)&v49[a3[9]].Next + 1) = &v202;
    }
    v85 = (_DWORD **)v182;
    if ( v209 )
    {
      v217 = v209 + 184;
      v144 = &v216;
      LODWORD(v216) = *(_DWORD *)(v209 + 72);
      LODWORD(v49[a3[10]].Next) = 16;
      v145 = a3[10];
      goto LABEL_247;
    }
  }
  else if ( v175 && a31 )
  {
    v142 = *(_QWORD *)(a31 + 488);
    v203 = v142 + 184;
    v143 = *(_DWORD *)(v142 + 72);
    v144 = &v202;
    LODWORD(v202) = v143;
    LODWORD(v49[a3[9]].Next) = 16;
    v145 = a3[9];
LABEL_247:
    *((_QWORD *)&v49[v145].Next + 1) = v144;
  }
  v87 = v191;
  LODWORD(v49[a3[18]].Next) = 3;
  *((_DWORD *)&v49[a3[18]].Next + 2) = v87;
  if ( (*(_DWORD *)(v39 + 48) & 0x2000) != 0 )
  {
    LODWORD(v49[a3[17]].Next) = 3;
    *((_DWORD *)&v49[a3[17]].Next + 2) = *(_DWORD *)(v39 + 508);
  }
  LODWORD(v49[a3[40]].Next) = 3;
  v88 = a3[40];
  v89 = 0LL;
  *((_DWORD *)&v49[v88].Next + 2) = **v85;
  v134 = *(_DWORD *)(v39 + 680) == 1;
  v221 = 0LL;
  v220 = (unsigned __int64)v86;
  if ( v134 )
    *(_DWORD *)(*((_QWORD *)&v48 + 1) + 4LL) |= 0x80000u;
  **((_DWORD **)&v48 + 1) |= 0x80u;
  *(_QWORD *)(*((_QWORD *)&v48 + 1) + 8LL) = &v220;
  v90 = (__int64 *)(*((_QWORD *)&v48 + 1) + 104LL);
  **((_DWORD **)&v48 + 1) |= 0x20u;
  v91 = a19;
  *(_QWORD *)(*((_QWORD *)&v48 + 1) + 64LL) = *(_QWORD *)(*(_QWORD *)(v39 + 480) + 32LL);
  **((_DWORD **)&v48 + 1) |= 4u;
  *(_DWORD *)(*((_QWORD *)&v48 + 1) + 40LL) = v91;
  **((_DWORD **)&v48 + 1) |= 0x400u;
  *(_DWORD *)(*((_QWORD *)&v48 + 1) + 44LL) = a20;
  **((_DWORD **)&v48 + 1) |= 0x800u;
  v92 = a16;
  *(_DWORD *)(*((_QWORD *)&v48 + 1) + 80LL) = **v85;
  **((_DWORD **)&v48 + 1) |= 0x4000u;
  *(_QWORD *)(*((_QWORD *)&v48 + 1) + 104LL) = v92;
  *(_QWORD *)&v48 = *(_QWORD *)(v39 + 480);
  v219 = *(_QWORD *)(v48 + 16);
  LODWORD(v218) = *(unsigned __int16 *)(v48 + 10);
  **((_DWORD **)&v48 + 1) |= 8u;
  *(_QWORD *)(*((_QWORD *)&v48 + 1) + 48LL) = &v218;
  **((_DWORD **)&v48 + 1) |= 0x10u;
  LODWORD(v92) = a22;
  *(_QWORD *)(*((_QWORD *)&v48 + 1) + 56LL) = *(_QWORD *)(*(_QWORD *)(v39 + 488) + 64LL);
  *(_DWORD *)(*((_QWORD *)&v48 + 1) + 280LL) = v92;
  *(_WORD *)(v39 + 416) = a2;
  KfdGetLayerCacheEpoch(a2, v39 + 408);
  if ( (*(_DWORD *)(v39 + 48) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v39 + 48), 0x40u);
    *((_QWORD *)&v48 + 1) = v181;
  }
  KfdGetLayerCacheEpoch(a2, &v192);
  **((_DWORD **)&v48 + 1) |= 0x8000u;
  *(_QWORD *)&v48 = a27;
  *(_QWORD *)(*((_QWORD *)&v48 + 1) + 112LL) = *a27;
  if ( *(_QWORD *)(v48 + 48) )
  {
    **((_DWORD **)&v48 + 1) |= 0x4000000u;
    *(_QWORD *)(*((_QWORD *)&v48 + 1) + 192LL) = *(_QWORD *)(v48 + 48);
  }
  if ( *(_DWORD *)(v48 + 8) )
  {
    **((_DWORD **)&v48 + 1) |= 0x20000u;
    *(_DWORD *)(*((_QWORD *)&v48 + 1) + 120LL) = *(_DWORD *)(v48 + 8);
  }
  if ( *(_QWORD *)(v48 + 16) )
  {
    **((_DWORD **)&v48 + 1) |= 0x10000u;
    *(_QWORD *)(*((_QWORD *)&v48 + 1) + 128LL) = *(_QWORD *)(v48 + 16);
    *(_DWORD *)(*((_QWORD *)&v48 + 1) + 136LL) = *(_DWORD *)(v48 + 24);
  }
  if ( *(_QWORD *)(v48 + 32) )
  {
    **((_DWORD **)&v48 + 1) |= 0x800000u;
    *(_QWORD *)(*((_QWORD *)&v48 + 1) + 144LL) = *(_QWORD *)(v48 + 32);
    *(_DWORD *)(*((_QWORD *)&v48 + 1) + 152LL) = *(_DWORD *)(v48 + 40);
  }
  v134 = gAleDebugEnabled == 0;
  *((_WORD *)v86 + 66) = 256;
  *((_DWORD *)v86 + 32) = 1;
  v86[17] = 0LL;
  v86[18] = 0LL;
  if ( v134 || WfpPoolAllocNonPaged(80LL, 1919247937LL, v86 + 19) )
    v86[19] = 0xBADBADFABADBADFAuLL;
  if ( gAleDebugEnabled )
  {
    v146 = v86[19];
    if ( v146 != 0xBADBADFABADBADFAuLL )
      _InterlockedAdd((volatile signed __int32 *)(v146 + 4), 1u);
  }
  v200 = v86 + 16;
  *((_DWORD *)v86 + 32) += 4;
  KfdAleInitializeFlowTable(v86 + 9, 0LL);
  v93 = KfdAleAcquireFlowHandleForFlow(v39, v86, &v210);
  v94 = v181;
  if ( !v93 )
  {
    LODWORD(v181->Next) |= 2u;
    v94[2].Next = v210;
    KfdAleReleaseFlowHandleForFlow(v39);
  }
  v95 = v197;
  LOBYTE(v94[37].Next) = *(_BYTE *)(*(_QWORD *)(v39 + 488) + 128LL);
  *(PSLIST_ENTRY)((char *)v94 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(v39 + 488) + 136LL);
  v96 = *(_QWORD *)(*(_QWORD *)(v39 + 488) + 152LL);
  *((_QWORD *)&v94[38].Next + 1) = v96;
  v94[40] = *(PSLIST_ENTRY)(*(_QWORD *)(v39 + 488) + 168LL);
  if ( a18 )
  {
    *(_DWORD *)v95 = 4097;
    v147 = WfpReportSysErrorAsNtStatus(v96, "WfpAleClassify", -1073741790LL);
    v97 = v188;
  }
  else
  {
    v97 = v188;
    v98 = KfdClassify((unsigned __int16)v194, &v194, v94, v188, 0LL, v95);
    if ( v98 )
    {
      v147 = WfpReportSysErrorAsNtStatus(v99, "KfdClassify", v98);
    }
    else
    {
      v100 = *v90;
      if ( !*v90 || !*(_BYTE *)(v100 + 81) )
      {
        if ( *(_DWORD *)v95 != 4097 )
          goto LABEL_126;
        v101 = -1073741790LL;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
        {
          WPP_SF_sD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10,
            (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
            (unsigned int)"WfpAleClassify",
            34);
        }
        v89 = -1073741790LL;
        goto LABEL_185;
      }
      if ( !*(_DWORD *)(v100 + 8) )
        v100 = *(_QWORD *)(v100 + 336);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v100 + 84), 0xFFFFFFFF) == 1 )
      {
        v148 = *(void (**)(void))(v100 + 24);
        *(_BYTE *)(v100 + 81) = 0;
        v148();
      }
      v147 = WfpReportSysErrorAsNtStatus(v100, "WfpAleClassify", 259LL);
      v94 = v181;
    }
  }
  v89 = v147;
  v101 = v147;
  if ( !v147 )
    goto LABEL_126;
LABEL_185:
  if ( (_DWORD)v89 == 259 )
  {
LABEL_126:
    v104 = WfpTraceFilterEngineEnabled(5LL, 0LL);
    IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v104 == 0 ? 0x10 : 0);
    v106 = 0LL;
    if ( IsDiagnoseEventEnabled )
    {
      if ( v97 )
        v163 = *(_QWORD *)(v97 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      else
        v163 = *((_QWORD *)&v94[31].Next + 1);
      IndicateAleSuccessAudit((unsigned __int16)v194, (unsigned int)&v194, (_DWORD)v94, *(_QWORD *)(v197 + 16), v163);
      v106 = 0LL;
    }
    v107 = v188;
    v101 = v89;
    if ( !v89 )
      goto LABEL_130;
    goto LABEL_128;
  }
  v127 = v194;
  *((_QWORD *)&v199 + 1) = *(_QWORD *)(v95 + 16);
  *(_QWORD *)&v199 = 2LL;
  if ( (unsigned __int16)v194 <= 0x1Cu )
  {
    if ( (unsigned __int16)v194 == 28 )
    {
      v51 = 29;
      goto LABEL_190;
    }
    if ( (unsigned __int16)v194 > 0xEu )
    {
      switch ( (unsigned __int16)v194 )
      {
        case 0x10u:
          v51 = 17;
          goto LABEL_190;
        case 0x12u:
          v51 = 19;
          goto LABEL_190;
        case 0x14u:
          v51 = 21;
          goto LABEL_190;
        case 0x16u:
          v51 = 23;
          goto LABEL_190;
        case 0x18u:
          v51 = 25;
          goto LABEL_190;
        case 0x1Au:
          v51 = 27;
          goto LABEL_190;
      }
    }
    else
    {
      if ( (unsigned __int16)v194 == 14 )
      {
        v51 = 15;
        goto LABEL_190;
      }
      if ( !(_WORD)v194 )
      {
        v51 = 1;
        goto LABEL_190;
      }
      switch ( (unsigned __int16)v194 )
      {
        case 2u:
          v51 = 3;
          goto LABEL_190;
        case 4u:
          v51 = 5;
          goto LABEL_190;
        case 6u:
          v51 = 7;
          goto LABEL_190;
        case 8u:
          v51 = 9;
          goto LABEL_190;
        case 0xAu:
          v51 = 11;
          goto LABEL_190;
        case 0xCu:
          goto LABEL_190;
      }
    }
    goto LABEL_199;
  }
  if ( (unsigned __int16)v194 <= 0x2Au )
  {
    switch ( (unsigned __int16)v194 )
    {
      case 0x2Au:
        v51 = 43;
        goto LABEL_190;
      case 0x1Eu:
        v51 = 31;
        goto LABEL_190;
      case 0x20u:
        v51 = 33;
        goto LABEL_190;
      case 0x22u:
        v51 = 35;
        goto LABEL_190;
      case 0x24u:
        v51 = 37;
        goto LABEL_190;
      case 0x26u:
        v51 = 39;
        goto LABEL_190;
      case 0x28u:
        v51 = 41;
        goto LABEL_190;
    }
    goto LABEL_199;
  }
  if ( (unsigned __int16)v194 != 44 )
  {
    switch ( (unsigned __int16)v194 )
    {
      case '.':
        v51 = 47;
        goto LABEL_190;
      case '0':
        v51 = 49;
        goto LABEL_190;
      case '2':
        v51 = 51;
        goto LABEL_190;
      case '4':
        v51 = 53;
        goto LABEL_190;
      case '6':
        v51 = 55;
        goto LABEL_190;
    }
LABEL_199:
    v131 = WfpReportSysErrorAsNtStatus(2LL, "DetermineDiscardLayerId", 3221225485LL);
    v51 = 0;
    if ( v131 )
      WfpReportError(v131, "DetermineDiscardLayerId");
    goto LABEL_190;
  }
  v51 = 45;
LABEL_190:
  v226[1] = 0;
  v229 = 0LL;
  v230 = 0;
  v128 = *(_DWORD *)(v197 + 32);
  memset(v232, 0, sizeof(v232));
  if ( v188 )
    v129 = *(_QWORD *)(v188 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  else
    v129 = *((_QWORD *)&v94[31].Next + 1);
  IndicateDropAudit(v127, (unsigned int)&v194, (_DWORD)v94, (unsigned int)&v199, v129);
  if ( (v128 & 0x10000000) != 0 )
    IndicateVetoAudit(v127, &v194, v232, &v199);
  IsLayerEmpty = KfdIsLayerEmpty(v51);
  v106 = 0LL;
  if ( IsLayerEmpty )
  {
    v107 = v188;
  }
  else
  {
    HIDWORD(v94->Next) &= ~1u;
    v149 = v232;
    v226[0] = 4097;
    v150 = v94;
    v227 = 0LL;
    v151 = 5LL;
    v228 = 0LL;
    do
    {
      v152 = v150[1];
      *v149 = *v150;
      v153 = v150[2];
      v149[1] = v152;
      v154 = v150[3];
      v149[2] = v153;
      v155 = v150[4];
      v149[3] = v154;
      v156 = v150[5];
      v149[4] = v155;
      v157 = v150[6];
      v149[5] = v156;
      v158 = v150[7];
      v150 += 8;
      v149[6] = v157;
      v149 += 8;
      *(v149 - 1) = v158;
      --v151;
    }
    while ( v151 );
    v159 = *v150;
    v107 = v188;
    v160 = v199;
    LOWORD(v194) = v51;
    *v149 = v159;
    LODWORD(v232[0]) |= 1u;
    v232[1] = v160;
    v161 = KfdClassify(v51, &v194, v232, v107, 0LL, v226);
    v106 = 0LL;
    if ( v161 )
    {
      WfpReportSysErrorAsNtStatus(v162, "KfdClassify", v161);
      v106 = 0LL;
    }
  }
  v39 = v196;
LABEL_128:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAleClassify",
      v89);
    v40 = v189;
    v106 = 0LL;
    goto LABEL_132;
  }
LABEL_130:
  v101 = v89;
  if ( v89 )
  {
LABEL_131:
    v40 = v189;
    goto LABEL_132;
  }
  v40 = v189;
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)v189 + 12, 0x4000000u);
  }
  else
  {
    if ( !a29 )
      goto LABEL_158;
    _InterlockedOr((volatile signed __int32 *)v189 + 12, 0x8000000u);
  }
  v94 = v181;
LABEL_158:
  v116 = a4;
  if ( a4 == 2 )
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
      goto LABEL_161;
    v117 = v177;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF__IPV4_d_IPV4_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned __int16)__ROR2__(v179, 8),
        (_DWORD)WPP_GLOBAL_Control,
        **(_QWORD **)(v193 + 16),
        (unsigned __int16)__ROR2__(v177, 8),
        v233);
LABEL_328:
      v116 = a4;
      v106 = 0LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u )
    {
LABEL_161:
      v117 = v177;
      goto LABEL_162;
    }
    v117 = v177;
    if ( (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v164 = (unsigned __int16)__ROR2__(v179, 8);
      WPP_SF__IPV6_d_IPV6_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v164,
        (_DWORD)WPP_GLOBAL_Control,
        **(_QWORD **)(v193 + 16),
        __ROR2__(v177, 8),
        v233,
        v164,
        v184);
      goto LABEL_328;
    }
  }
LABEL_162:
  if ( v198 && v198 != v39 )
    v39 = v198;
  v118 = *(_DWORD *)(v193 + 24);
  if ( v118 == 1 )
  {
    if ( LODWORD(v94[21].Next) )
      v190 = *((_DWORD *)&v94[21].Next + 2);
    v119 = v185;
    if ( LODWORD(v94[20].Next) && *((_DWORD *)&v94[20].Next + 2) == 1 )
      v119 = 1;
  }
  else
  {
    v119 = v185;
  }
  if ( (*(_DWORD *)(v39 + 48) & 0x40) == 0 || v118 != 1 )
  {
    if ( (unsigned int)(v118 - 3) > 1 && !v119 )
    {
      v108 = 1;
      goto LABEL_133;
    }
LABEL_168:
    v120 = &v233;
    v185 = 0;
    v233 = 0LL;
    v196 = *v201;
    if ( v116 == 2 )
      v120 = (__int128 *)&v185;
    if ( LODWORD(v94[22].Next) )
      v121 = *((_DWORD *)&v94[22].Next + 2);
    else
      v121 = v190;
    LODWORD(v196) = 0;
    if ( v119 )
    {
      v122 = 1;
      v123 = 2;
    }
    else
    {
      v122 = 4;
      v123 = 0;
    }
    inserted = WfpAleInsertRemoteEndpoint(
                 v39,
                 v116,
                 v184,
                 v182,
                 v193,
                 v117,
                 (__int64)v120,
                 0,
                 v175,
                 (__int64)&v196,
                 a2,
                 v192,
                 0,
                 0LL,
                 v107,
                 (__int64)v40,
                 v121,
                 v191,
                 v122,
                 v123,
                 0LL,
                 (__int64)v206,
                 v205);
    v106 = 0LL;
    v101 = inserted;
    if ( !inserted )
    {
      if ( (*(_DWORD *)(v39 + 48) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(v39 + 48), 0x80u);
      if ( v119 )
      {
        LOBYTE(v125) = 1;
        SetEndpointLocalOnlyFiltering(v39, v125, v126, 0LL);
        v108 = 1;
        goto LABEL_133;
      }
    }
LABEL_132:
    v108 = 1;
LABEL_133:
    v109 = NewIrql;
    goto LABEL_134;
  }
  if ( v119 )
    goto LABEL_168;
  if ( LODWORD(v94[21].Next) )
    v165 = *((_DWORD *)&v94[21].Next + 2);
  else
    v165 = v190;
  v166 = (__int64)v206;
  v167 = WfpAleInsertRemoteEndpoint(
           v39,
           v116,
           v184,
           v182,
           v193,
           v117,
           v233,
           v179,
           v175,
           (__int64)v201,
           a2,
           v192,
           0,
           0LL,
           v107,
           (__int64)v40,
           v165,
           v191,
           1,
           0,
           0LL,
           (__int64)v206,
           v205);
  v109 = NewIrql;
  v106 = 0LL;
  v101 = v167;
  if ( !v167 )
  {
    v168 = *(volatile signed __int32 **)(a26 + 16);
    *(_QWORD *)(*(_QWORD *)v166 + 288LL) = v168;
    _InterlockedAdd(v168, 1u);
  }
  v108 = 1;
LABEL_134:
  if ( *((_QWORD *)&v204 + 1) != v106 )
  {
    WfpPoolFree((char *)&v204 + 8);
    v106 = 0LL;
    *((_QWORD *)&v204 + 1) = 0LL;
    LODWORD(v204) = 0;
  }
  if ( v40[31] != v106 )
  {
    WfpAlepFreePeerTokenInformation(v40 + 31);
    v106 = 0LL;
  }
  v110 = v40[32];
  if ( v110 )
  {
    if ( *(_BYTE *)(v110 + 72) == (_BYTE)v106 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v110 + 24), 0xFFFFFFFF) != 1 )
      {
LABEL_364:
        v40[32] = v106;
        goto LABEL_139;
      }
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v110);
    }
    else
    {
      WfpAleReleasePeerInformation((PSLIST_ENTRY)v110);
    }
    v106 = 0LL;
    goto LABEL_364;
  }
LABEL_139:
  if ( v40[12] != v106 )
    KfdAleNotifyFlowDeletion(v40 + 9);
  if ( v198 )
    WfpAleDereferenceEndpoint(v198, 12LL);
  HIDWORD(v111) = HIDWORD(v207);
  if ( v207 )
    v111 = IppDereferenceLocalAddress(v207);
  if ( v108 )
  {
    LODWORD(v111) = HIDWORD(KeGetPcr()[1].LockArray);
    v112 = gPerProcessorContext;
    v113 = 9 * v111;
    KfdReleaseTerminatingFilters(v181[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v112[8 * v113 + 24] )
    {
      v112[8 * v113 + 32] = 0;
    }
    else
    {
      LODWORD(v114) = HIDWORD(KeGetPcr()[1].LockArray);
      v170 = PplpRetrieveListIndex(gMetadataLookasideList, v114);
      ++*(_DWORD *)(v170 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v170) < *(_WORD *)(v170 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v170, v181);
      }
      else
      {
        ++*(_DWORD *)(v170 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v170 + 56))(v181, v170);
      }
      LODWORD(v171) = HIDWORD(KeGetPcr()[1].LockArray);
      v172 = PplpRetrieveListIndex(gIncomingValuesLookasideList, v171);
      ++*(_DWORD *)(v172 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v172) < *(_WORD *)(v172 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v172, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v172 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v172 + 56))(ListEntry, v172);
      }
    }
    if ( v176 )
    {
      if ( gWfpPerProContext )
      {
        v173 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v173 - 4) <= 1 )
          *v173 = 0;
      }
      KeLowerIrql(v109);
    }
  }
  if ( v101
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_60ff3558fd77341dbc1b4c23ea075221_Traceguids,
      (unsigned int)"WfpAlepAuthorizeReceive",
      v101);
  }
  return v101;
}
