/*
 * XREFs of WfpAlepAuthorizeReceive
 * Callers:
 *     WfpAleAuthorizeReceive
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AlepFillEdgeInterfaceRelatedFields
 *     IndicateAleSuccessAudit
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     IppDereferenceLocalAddress
 *     memset
 *     PplpRetrieveListIndex
 *     SetEndpointLocalOnlyFiltering
 *     WfpAleDereferenceEndpoint
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAlepFreePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReleasePeerInformation
 *     WfpAleTransferAleIpsecContext
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpGetProfileIdFromPacketInbound
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpTraceFilterEngineEnabled
 *     WPP_SF__IPV4_d_IPV4_dd
 *     WPP_SF__IPV6_d_IPV6_dd
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAlepAuthorizeReceive(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        int **a6,
        __int64 a7,
        _OWORD *a8,
        __int16 a9,
        char a10,
        char a11,
        _DWORD *a12,
        _OWORD *a13,
        __int16 a14,
        __int64 *a15,
        __int64 a16,
        char a17,
        char a18,
        int a19,
        int a20,
        int a21,
        int a22,
        __int64 a23,
        int a24,
        __int64 a25,
        __int64 a26,
        _QWORD *a27,
        char a28,
        char a29,
        char a30,
        __int64 a31,
        __int64 a32,
        _QWORD *a33,
        _BYTE *a34,
        __int64 a35,
        __int64 a36)
{
  __int64 v36; // r14
  __int16 v37; // r12
  __int64 v38; // r15
  __int64 v39; // r13
  char v41; // di
  __int64 v42; // r9
  _QWORD *v43; // rdx
  char *v44; // rcx
  char *v45; // rbx
  __int64 v46; // rcx
  KIRQL v47; // r12
  __int64 v48; // rcx
  PVOID v49; // rdi
  _DWORD *v50; // rbx
  void *v51; // rdx
  unsigned __int16 v52; // r12
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // rax
  int v56; // r8d
  _OWORD *v57; // rax
  int v58; // ecx
  int v59; // edx
  int v60; // ecx
  int v61; // eax
  int v62; // edx
  int v63; // ecx
  unsigned int v64; // r13d
  __int64 v65; // r8
  int **v66; // r10
  __int64 v67; // rdx
  __int64 v68; // rcx
  int v69; // eax
  int v70; // r15d
  int v71; // edx
  int ThreadObjectCompartmentId; // edi
  KIRQL v73; // r14
  _QWORD **v74; // rcx
  _QWORD *i; // rax
  _QWORD *v76; // rbx
  KIRQL v77; // r15
  _QWORD *v78; // rax
  _QWORD *v79; // rdi
  int v80; // edi
  KIRQL v81; // r14
  _QWORD **v82; // rcx
  _QWORD *v83; // rax
  KIRQL v84; // r15
  _QWORD *v85; // rax
  _QWORD *v86; // rdi
  int **v87; // rdx
  int v88; // ecx
  __int64 v89; // rcx
  __int64 v90; // rsi
  bool v91; // zf
  int v92; // eax
  __int64 v93; // rax
  __int64 v94; // rcx
  _QWORD *v95; // rcx
  __int64 v96; // rax
  char *v97; // rbx
  __int64 v98; // rdi
  __int64 v99; // rcx
  int v100; // eax
  __int64 v101; // rcx
  __int64 v102; // r14
  __int64 *v103; // r8
  unsigned int v104; // eax
  __int16 v105; // r15
  __int64 v106; // rax
  int v107; // edi
  __int64 v108; // rax
  int IsLayerEmpty; // eax
  __int64 v110; // r11
  __int64 v111; // rdi
  BOOL v112; // eax
  int IsDiagnoseEventEnabled; // eax
  __int64 v114; // rcx
  __int64 v115; // rax
  _BYTE *v116; // rdi
  __int64 v117; // rbx
  __int16 v119; // r10
  __int16 v120; // si
  int v121; // ecx
  char v122; // r12
  __int128 *v123; // rcx
  int v124; // r11d
  char v125; // al
  char v126; // dl
  __int64 inserted; // rax
  unsigned int ProfileIdFromPacketInbound; // eax
  int v129; // eax
  _QWORD *v130; // rbx
  __int64 v131; // rax
  volatile signed __int32 *v132; // rdx
  const void *v133; // rdx
  const void *v134; // rcx
  __int64 v135; // rax
  __int64 v136; // rax
  __int64 v137; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v139; // rcx
  __int64 v140; // rax
  int v141; // ecx
  __int64 v142; // rcx
  int v143; // eax
  __int64 *v144; // rcx
  __int64 v145; // rax
  __int64 v146; // rax
  const char *v147; // rdx
  int v148; // r8d
  __int64 v149; // rax
  void (*v150)(void); // rax
  _OWORD *v151; // rcx
  __int64 v152; // rdx
  _OWORD *v153; // rax
  __int128 v154; // xmm1
  __int128 v155; // xmm0
  __int128 v156; // xmm1
  __int128 v157; // xmm0
  __int128 v158; // xmm1
  __int128 v159; // xmm0
  __int128 v160; // xmm1
  __int128 v161; // xmm1
  __int64 v162; // r9
  int v163; // eax
  __int64 v164; // rcx
  __int64 v165; // rax
  __int64 v166; // rdx
  __int64 v167; // rdx
  _LOOKASIDE_LIST_EX *v168; // rax
  _LOOKASIDE_LIST_EX *v169; // rax
  _DWORD *v170; // rcx
  __int64 v171; // [rsp+20h] [rbp-120h]
  __int64 v172; // [rsp+30h] [rbp-110h]
  __int64 v173; // [rsp+38h] [rbp-108h]
  char v174; // [rsp+C0h] [rbp-80h]
  __int16 v175; // [rsp+C2h] [rbp-7Eh]
  char v176; // [rsp+C4h] [rbp-7Ch]
  char v177; // [rsp+C5h] [rbp-7Bh]
  KIRQL NewIrql; // [rsp+C6h] [rbp-7Ah]
  __int16 v180; // [rsp+CAh] [rbp-76h]
  PVOID v182; // [rsp+D0h] [rbp-70h] BYREF
  int **v183; // [rsp+D8h] [rbp-68h]
  int v184; // [rsp+E0h] [rbp-60h]
  int v185; // [rsp+E4h] [rbp-5Ch]
  int v186; // [rsp+E8h] [rbp-58h] BYREF
  PVOID Entry; // [rsp+F0h] [rbp-50h] BYREF
  unsigned int v188; // [rsp+F8h] [rbp-48h]
  int v189; // [rsp+100h] [rbp-40h]
  int v190; // [rsp+104h] [rbp-3Ch]
  int v191; // [rsp+108h] [rbp-38h] BYREF
  __int64 v192; // [rsp+110h] [rbp-30h]
  __int64 *v193; // [rsp+120h] [rbp-20h] BYREF
  __int64 v194; // [rsp+128h] [rbp-18h]
  __int128 v195; // [rsp+130h] [rbp-10h] BYREF
  int v196; // [rsp+140h] [rbp+0h]
  __int64 v197; // [rsp+148h] [rbp+8h]
  __int64 v198; // [rsp+150h] [rbp+10h]
  _DWORD *v199; // [rsp+158h] [rbp+18h]
  __int64 v200; // [rsp+160h] [rbp+20h]
  __int128 v201; // [rsp+168h] [rbp+28h] BYREF
  __int64 v202; // [rsp+178h] [rbp+38h]
  __int64 v203; // [rsp+180h] [rbp+40h] BYREF
  __int64 v204; // [rsp+188h] [rbp+48h]
  __int128 v205; // [rsp+190h] [rbp+50h] BYREF
  __int64 v206; // [rsp+1A0h] [rbp+60h] BYREF
  __int64 v207; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v208; // [rsp+1B0h] [rbp+70h] BYREF
  _BYTE *v209; // [rsp+1B8h] [rbp+78h]
  _QWORD *v210; // [rsp+1C0h] [rbp+80h]
  __int64 v211; // [rsp+1C8h] [rbp+88h]
  __int128 v212; // [rsp+1D0h] [rbp+90h] BYREF
  __int64 v213; // [rsp+1E0h] [rbp+A0h] BYREF
  __int64 v214; // [rsp+1E8h] [rbp+A8h]
  __int64 v215; // [rsp+1F0h] [rbp+B0h] BYREF
  __int64 v216; // [rsp+1F8h] [rbp+B8h]
  __int64 v217; // [rsp+200h] [rbp+C0h] BYREF
  __int64 v218; // [rsp+208h] [rbp+C8h]
  __int64 v219; // [rsp+210h] [rbp+D0h] BYREF
  __int64 v220; // [rsp+218h] [rbp+D8h]
  __int128 v221; // [rsp+220h] [rbp+E0h] BYREF
  __int64 v222; // [rsp+230h] [rbp+F0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+238h] [rbp+F8h] BYREF
  _KLOCK_QUEUE_HANDLE v224; // [rsp+250h] [rbp+110h] BYREF
  _KLOCK_QUEUE_HANDLE v225; // [rsp+268h] [rbp+128h] BYREF
  _KLOCK_QUEUE_HANDLE v226; // [rsp+280h] [rbp+140h] BYREF
  _DWORD v227[2]; // [rsp+298h] [rbp+158h] BYREF
  __int64 v228; // [rsp+2A0h] [rbp+160h]
  __int64 v229; // [rsp+2A8h] [rbp+168h]
  __int64 v230; // [rsp+2B0h] [rbp+170h]
  int v231; // [rsp+2B8h] [rbp+178h]
  _BYTE Source2[80]; // [rsp+2C0h] [rbp+180h] BYREF
  _OWORD v233[41]; // [rsp+310h] [rbp+1D0h] BYREF
  __int128 v234; // [rsp+5A0h] [rbp+460h] BYREF

  v36 = a23;
  v37 = a9;
  v38 = a1;
  v39 = a25;
  v185 = a5;
  v41 = 0;
  v194 = a7;
  v199 = a12;
  v180 = a14;
  v193 = a15;
  v176 = a17;
  v190 = a24;
  v209 = a34;
  v197 = a1;
  *(_QWORD *)&v234 = a35;
  *(_QWORD *)&v201 = a36;
  v183 = a6;
  v42 = a32;
  v210 = a33;
  *a33 = 0LL;
  v213 = 0LL;
  LODWORD(v214) = 0;
  v215 = 0LL;
  LODWORD(v216) = 0;
  v203 = 0LL;
  LODWORD(v204) = 0;
  v217 = 0LL;
  LODWORD(v218) = 0;
  v219 = 0LL;
  LODWORD(v220) = 0;
  v222 = 0LL;
  v175 = a9;
  v192 = v36;
  v202 = v39;
  v198 = v42;
  v200 = 0LL;
  v211 = 0LL;
  v206 = 0LL;
  v207 = 0LL;
  v191 = 0;
  Entry = 0LL;
  v205 = 0LL;
  v182 = 0LL;
  v195 = 0LL;
  v177 = 0;
  v212 = 0LL;
  NewIrql = 0;
  v221 = 0LL;
  v189 = 0;
  v208 = 0LL;
  LOBYTE(v186) = 0;
  v43 = (_QWORD *)WfpNblInfoGet(v36);
  if ( !v43 || (v44 = (char *)MmBadPointer, v43 == MmBadPointer) )
  {
    v45 = (char *)MmBadPointer;
    v44 = (char *)MmBadPointer;
    if ( v43 != MmBadPointer )
    {
      v45 = 0LL;
    }
  }
  else
  {
    v45 = (char *)v43[1];
  }
  if ( v36 && v45 && v45 != v44 )
  {
    memset(Source2, 0, sizeof(Source2));
    if ( RtlCompareMemory(v45 + 184, Source2, 0x50uLL) != 80 )
    {
      WfpAleTransferAleIpsecContext((__int64)(v45 + 184), v39 + 168);
      _InterlockedDecrement(&gAleASyncCount);
    }
    v41 = 0;
    if ( *((_QWORD *)v45 + 40) )
    {
      v133 = **(const void ***)(v194 + 16);
      v134 = **(const void ***)(*((_QWORD *)v45 + 38) + 16LL);
      if ( a4 == 2 )
      {
        if ( RtlCompareMemory(v134, v133, 4uLL) != 4 )
        {
          goto LABEL_220;
        }
      }
      else if ( RtlCompareMemory(v134, v133, 0x10uLL) != 16 )
      {
LABEL_220:
        v194 = *((_QWORD *)v45 + 38);
      }
      if ( a9 != *((_WORD *)v45 + 156) )
      {
        v37 = *((_WORD *)v45 + 156);
      }
      v211 = *((_QWORD *)v45 + 38);
      v135 = *((_QWORD *)v45 + 40);
      *((_QWORD *)v45 + 40) = 0LL;
      *((_QWORD *)v45 + 38) = 0LL;
      _InterlockedDecrement(&gAleASyncCount);
      v200 = v135;
      v175 = v37;
    }
  }
  v174 = 1;
  if ( KeGetCurrentIrql() < 2u )
  {
    v47 = WfpRaiseIrqlToDispatchLevel();
    NewIrql = v47;
    v41 = 1;
    v177 = 1;
  }
  else
  {
    v47 = 0;
  }
  LODWORD(v46) = HIDWORD(KeGetPcr()[1].LockArray);
  v48 = 9 * v46;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v48 + 32) )
  {
    v49 = (PVOID)*((_QWORD *)gPerProcessorContext + v48 + 3);
    v50 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v48 + 2);
    Entry = v49;
    v182 = v50;
    *((_BYTE *)gPerProcessorContext + 8 * v48 + 32) = 1;
    goto LABEL_10;
  }
  v136 = WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry);
  v137 = 0LL;
  if ( v136 )
  {
LABEL_228:
    v174 = 0;
    Entry = 0LL;
    v182 = 0LL;
    if ( v41 )
    {
      if ( gWfpPerProContext )
      {
        v139 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v139 == 4 || *v139 == 5 )
        {
          *v139 = 0;
        }
      }
      KeLowerIrql(v47);
      v174 = 0;
    }
    v102 = WfpReportSysErrorAsNtStatus(v137, "WfpAlepAuthorizeReceive", -1073741670);
    v110 = 0LL;
    goto LABEL_147;
  }
  if ( WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v182) )
  {
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gIncomingValuesLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
    v137 = 0LL;
    goto LABEL_228;
  }
  v49 = Entry;
  v50 = v182;
LABEL_10:
  memset(v49, 0, 0x270uLL);
  memset(v50, 0, 0x290uLL);
  *((_QWORD *)&v212 + 1) = &v212;
  v51 = &gAleNullSid;
  *(_QWORD *)&v212 = &v212;
  *((_QWORD *)v50 + 78) = &v212;
  v52 = 13;
  v53 = *(_QWORD *)(v38 + 480);
  LOWORD(v195) = a2;
  DWORD1(v195) = *a3;
  *((_QWORD *)&v195 + 1) = v49;
  v214 = *(_QWORD *)(v53 + 16);
  LODWORD(v213) = *(unsigned __int16 *)(v53 + 10);
  *((_DWORD *)v49 + 4 * a3[1]) = 12;
  *((_QWORD *)v49 + 2 * a3[1] + 1) = &v213;
  v54 = *(_QWORD *)(v38 + 488);
  v216 = v54 + 208;
  LODWORD(v215) = *(_DWORD *)(v54 + 72);
  *((_DWORD *)v49 + 4 * a3[2]) = 16;
  *((_QWORD *)v49 + 2 * a3[2] + 1) = &v215;
  if ( *(_QWORD *)(*(_QWORD *)(v38 + 488) + 264LL) )
  {
    v51 = *(void **)(*(_QWORD *)(v38 + 488) + 264LL);
  }
  *((_DWORD *)v49 + 4 * a3[37]) = 13;
  *((_QWORD *)v49 + 2 * a3[37] + 1) = v51;
  v55 = *(_QWORD *)(*(_QWORD *)(v38 + 488) + 144LL);
  if ( v55 )
  {
    v140 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 32LL), (unsigned int *)&v205);
    v110 = 0LL;
    v102 = v140;
    if ( v140 )
    {
      goto LABEL_147;
    }
    v36 = v192;
  }
  v56 = v185;
  *((_DWORD *)v49 + 4 * a3[38]) = 12;
  *((_QWORD *)v49 + 2 * a3[38] + 1) = &v205;
  v57 = a13;
  *((_OWORD *)v49 + a3[3]) = *a8;
  *((_OWORD *)v49 + a3[7]) = *v57;
  v58 = 0;
  *((_DWORD *)v49 + 4 * a3[6]) = 1;
  *((_BYTE *)v49 + 16 * a3[6] + 8) = v56;
  *((_DWORD *)v49 + 4 * a3[16]) = 3;
  if ( v39 )
  {
    if ( v39 != -168 )
    {
      v58 = 2 * (*(_DWORD *)(v39 + 200) & 1);
      if ( (*(_DWORD *)(v39 + 200) & 0x800) != 0 )
      {
        v58 |= 0x10000u;
      }
    }
  }
  v59 = v58 | 1;
  if ( !v176 )
  {
    v59 = v58;
  }
  v60 = v59 | 0x10;
  if ( (*(_DWORD *)(v38 + 48) & 0x10) == 0 )
  {
    v60 = v59;
  }
  v61 = v60 | 0x400000;
  if ( !a28 )
  {
    v61 = v60;
  }
  v62 = v61 | 0x800000;
  if ( !a29 )
  {
    v62 = v61;
  }
  v63 = v62 | 0x1000000;
  if ( !a30 )
  {
    v63 = v62;
  }
  *((_DWORD *)v49 + 4 * a3[16] + 2) = v63;
  if ( (v56 != 1 || a4 != 2) && (a4 != 23 || v56 != 58) )
  {
    *((_DWORD *)v49 + 4 * a3[5]) = 2;
    *((_WORD *)v49 + 8 * a3[5] + 4) = __ROR2__(v175, 8);
    *((_DWORD *)v49 + 4 * a3[8]) = 2;
    *((_WORD *)v49 + 8 * a3[8] + 4) = __ROR2__(v180, 8);
    goto LABEL_30;
  }
  v103 = v193;
  *((_DWORD *)v49 + 4 * a3[5]) = 2;
  *((_WORD *)v49 + 8 * a3[5] + 4) = *((unsigned __int8 *)v103 + 4);
  *((_DWORD *)v49 + 4 * a3[8]) = 2;
  *((_WORD *)v49 + 8 * a3[8] + 4) = *((unsigned __int8 *)v103 + 5);
  *((_DWORD *)v49 + 4 * a3[34]) = 2;
  *((_WORD *)v49 + 8 * a3[34] + 4) = *((unsigned __int8 *)v103 + 4);
  v104 = *((unsigned __int8 *)v103 + 4);
  if ( a4 == 2 )
  {
    if ( (_BYTE)v104 == 8 )
    {
      goto LABEL_211;
    }
    if ( (unsigned __int8)v104 <= 0x12u )
    {
      v141 = 417793;
      if ( _bittest(&v141, v104) )
      {
        goto LABEL_211;
      }
    }
  }
  else if ( (_BYTE)v104 == 0x80 || (_BYTE)v104 == 0x81 )
  {
LABEL_211:
    *v50 |= 0x8000000u;
    v50[50] = *(_DWORD *)v103;
  }
LABEL_30:
  v64 = 0;
  v65 = v194;
  *((_DWORD *)v49 + 4 * a3[4]) = 1;
  *((_BYTE *)v49 + 16 * a3[4] + 8) = a10;
  *((_DWORD *)v49 + 4 * a3[12]) = 4;
  *((_QWORD *)v49 + 2 * a3[12] + 1) = &a11;
  *((_DWORD *)v49 + 4 * a3[19]) = 3;
  *((_DWORD *)v49 + 4 * a3[19] + 2) = *(_DWORD *)(*(_QWORD *)(v65 + 8) + 8LL);
  *((_DWORD *)v49 + 4 * a3[13]) = 3;
  *((_DWORD *)v49 + 4 * a3[13] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 8) + 48LL) + 20LL);
  *((_DWORD *)v49 + 4 * a3[14]) = 3;
  v66 = v183;
  v67 = 2LL * a3[14];
  v68 = *(_QWORD *)(*(_QWORD *)(v65 + 8) + 48LL);
  *((_DWORD *)v49 + 4 * a3[14] + 2) = *(_DWORD *)(v68 + 24);
  if ( !v66 )
  {
    goto LABEL_87;
  }
  if ( v66[6][5] == 131 )
  {
    if ( v36 )
    {
      ProfileIdFromPacketInbound = WfpGetProfileIdFromPacketInbound(v66, v67, v36);
      v66 = v183;
      v64 = ProfileIdFromPacketInbound;
    }
  }
  else
  {
    if ( v36 )
    {
      v69 = *(_DWORD *)(v36 + 272);
      v68 = 0LL;
      v188 = 0;
      v70 = 0;
      v184 = 0;
      v71 = 0;
      v196 = v69;
      if ( !v69 )
      {
LABEL_83:
        v64 = v68;
LABEL_84:
        if ( !v70 )
        {
          v66 = v183;
          if ( !v71 )
          {
            v64 = *((_DWORD *)v183 + 14);
          }
          goto LABEL_86;
        }
LABEL_85:
        v66 = v183;
LABEL_86:
        v38 = v197;
        v36 = v192;
        goto LABEL_87;
      }
      ThreadObjectCompartmentId = **v66;
      if ( !ThreadObjectCompartmentId )
      {
        ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      }
      v73 = KfRaiseIrql(2u);
      memset(&LockHandle, 0, sizeof(LockHandle));
      _InterlockedAdd(&dword_1C0219760, 1u);
      if ( !KeTestSpinLock(&SpinLock) )
      {
        _InterlockedDecrement(&dword_1C0219760);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&SpinLock, &LockHandle);
        _InterlockedAdd(&dword_1C0219760, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
      }
      v74 = (_QWORD **)(qword_1C0219750 + 16LL * (ThreadObjectCompartmentId & (unsigned int)(dword_1C021974C - 1)));
      for ( i = *v74; i != v74; i = (_QWORD *)*i )
      {
        v76 = i - 6;
        if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
        {
          _InterlockedIncrement((volatile signed __int32 *)v76 + 8);
          goto LABEL_42;
        }
      }
      v76 = 0LL;
LABEL_42:
      _InterlockedDecrement(&dword_1C0219760);
      KeLowerIrql(v73);
      if ( v76 )
      {
        v77 = KfRaiseIrql(2u);
        memset(&v224, 0, sizeof(v224));
        _InterlockedIncrement((volatile signed __int32 *)v76 + 38);
        if ( !KeTestSpinLock(v76 + 18) )
        {
          _InterlockedDecrement((volatile signed __int32 *)v76 + 38);
          KeAcquireInStackQueuedSpinLockAtDpcLevel(v76 + 18, &v224);
          _InterlockedIncrement((volatile signed __int32 *)v76 + 38);
          KeReleaseInStackQueuedSpinLockFromDpcLevel(&v224);
        }
        v78 = (_QWORD *)v76[20];
        if ( v78 == v76 + 20 )
        {
LABEL_243:
          v79 = 0LL;
        }
        else
        {
          while ( 1 )
          {
            v79 = v78 - 22;
            if ( *((_DWORD *)v78 - 42) == v196 )
            {
              break;
            }
            v78 = (_QWORD *)*v78;
            if ( v78 == v76 + 20 )
            {
              goto LABEL_243;
            }
          }
          _InterlockedIncrement((volatile signed __int32 *)v79 + 38);
        }
        _InterlockedDecrement((volatile signed __int32 *)v76 + 38);
        KeLowerIrql(v77);
        if ( *((int *)v76 + 8) <= 0 )
        {
          goto LABEL_244;
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v76 + 8, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem((PIO_WORKITEM)v76[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v76);
        }
        v76 = 0LL;
        if ( !v79 )
        {
          v70 = 0;
          goto LABEL_57;
        }
        v64 = *((_DWORD *)v79 + 14);
        v70 = 1;
        v184 = 1;
        if ( *((int *)v79 + 38) <= 0 )
        {
LABEL_244:
          KeBugCheck(0x1Cu);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v79 + 38, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem((PIO_WORKITEM)v79[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v79);
          v174 = 1;
        }
      }
LABEL_57:
      v80 = **v183;
      if ( !v80 )
      {
        v80 = NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread());
      }
      v81 = KfRaiseIrql(2u);
      memset(&v225, 0, sizeof(v225));
      _InterlockedIncrement(&dword_1C0213D90);
      if ( !KeTestSpinLock(&qword_1C0213D88) )
      {
        _InterlockedDecrement(&dword_1C0213D90);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C0213D88, &v225);
        _InterlockedIncrement(&dword_1C0213D90);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v225);
      }
      v82 = (_QWORD **)(qword_1C0213D80 + 16LL * (v80 & (unsigned int)(dword_1C0213D7C - 1)));
      v83 = *v82;
      if ( *v82 != v82 )
      {
        do
        {
          v76 = v83 - 6;
          if ( *((_DWORD *)v83 - 12) == v80 )
          {
            _InterlockedIncrement((volatile signed __int32 *)v76 + 8);
            goto LABEL_64;
          }
          v83 = (_QWORD *)*v83;
        }
        while ( v83 != v82 );
        v76 = 0LL;
      }
LABEL_64:
      _InterlockedDecrement(&dword_1C0213D90);
      KeLowerIrql(v81);
      if ( !v76 )
      {
        v68 = v188;
        v71 = v188;
LABEL_80:
        if ( v70 )
        {
          if ( v71 )
          {
            goto LABEL_82;
          }
        }
        else
        {
          if ( !v71 )
          {
LABEL_82:
            v49 = Entry;
            v50 = v182;
            if ( v64 < (unsigned int)v68 )
            {
              goto LABEL_84;
            }
            goto LABEL_83;
          }
          v64 = v68;
        }
        v49 = Entry;
        v50 = v182;
        goto LABEL_85;
      }
      v84 = KfRaiseIrql(2u);
      memset(&v226, 0, sizeof(v226));
      _InterlockedAdd((volatile signed __int32 *)v76 + 38, 1u);
      if ( !KeTestSpinLock(v76 + 18) )
      {
        _InterlockedDecrement((volatile signed __int32 *)v76 + 38);
        KeAcquireInStackQueuedSpinLockAtDpcLevel(v76 + 18, &v226);
        _InterlockedAdd((volatile signed __int32 *)v76 + 38, 1u);
        KeReleaseInStackQueuedSpinLockFromDpcLevel(&v226);
      }
      v85 = (_QWORD *)v76[20];
      if ( v85 == v76 + 20 )
      {
LABEL_249:
        v86 = 0LL;
      }
      else
      {
        while ( 1 )
        {
          v86 = v85 - 22;
          if ( *((_DWORD *)v85 - 42) == v196 )
          {
            break;
          }
          v85 = (_QWORD *)*v85;
          if ( v85 == v76 + 20 )
          {
            goto LABEL_249;
          }
        }
        _InterlockedAdd((volatile signed __int32 *)v86 + 38, 1u);
      }
      _InterlockedDecrement((volatile signed __int32 *)v76 + 38);
      KeLowerIrql(v84);
      if ( *((int *)v76 + 8) > 0 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v76 + 8, 0xFFFFFFFF) == 1 )
        {
          IoQueueWorkItem((PIO_WORKITEM)v76[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v76);
        }
        if ( !v86 )
        {
          v68 = v188;
          v71 = v188;
LABEL_79:
          v70 = v184;
          goto LABEL_80;
        }
        v71 = 1;
        v68 = *((unsigned int *)v86 + 14);
        v188 = *((_DWORD *)v86 + 14);
        if ( *((int *)v86 + 38) > 0 )
        {
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v86 + 38, 0xFFFFFFFF) == 1 )
          {
            IoQueueWorkItem((PIO_WORKITEM)v86[18], IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, v86);
            v68 = v188;
            v71 = 1;
          }
          goto LABEL_79;
        }
      }
      KeBugCheck(0x1Cu);
    }
    v64 = *((_DWORD *)v66 + 14);
  }
LABEL_87:
  *(_DWORD *)v234 = v64;
  AlepFillEdgeInterfaceRelatedFields(v68, a3, (unsigned int *)v66, v36, 0LL, 0LL, 0LL, a21, 0, v64, 0, (__int64)v49);
  if ( *((_DWORD *)v49 + 4 * a3[31]) )
  {
    *(_DWORD *)v201 = *((_DWORD *)v49 + 4 * a3[31] + 2);
  }
  v87 = v183;
  v39 = v202;
  *((_DWORD *)v49 + 4 * a3[35]) = 4;
  *((_QWORD *)v49 + 2 * a3[35] + 1) = v87 + 10;
  if ( *(_QWORD *)(v39 + 248) )
  {
    WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v39, &v207, &v206);
    if ( v206 )
    {
      v204 = v206 + 208;
      LODWORD(v203) = *(_DWORD *)(v206 + 72);
      *((_DWORD *)v49 + 4 * a3[9]) = 16;
      *((_QWORD *)v49 + 2 * a3[9] + 1) = &v203;
    }
    v87 = v183;
    if ( v207 )
    {
      v218 = v207 + 208;
      v144 = &v217;
      LODWORD(v217) = *(_DWORD *)(v207 + 72);
      *((_DWORD *)v49 + 4 * a3[10]) = 16;
      v145 = a3[10];
      goto LABEL_263;
    }
  }
  else if ( v176 && a31 )
  {
    v142 = *(_QWORD *)(a31 + 488);
    v204 = v142 + 208;
    v143 = *(_DWORD *)(v142 + 72);
    v144 = &v203;
    LODWORD(v203) = v143;
    *((_DWORD *)v49 + 4 * a3[9]) = 16;
    v145 = a3[9];
LABEL_263:
    *((_QWORD *)v49 + 2 * v145 + 1) = v144;
  }
  v88 = v190;
  *((_DWORD *)v49 + 4 * a3[18]) = 3;
  *((_DWORD *)v49 + 4 * a3[18] + 2) = v88;
  if ( (*(_DWORD *)(v38 + 48) & 0x2000) != 0 )
  {
    *((_DWORD *)v49 + 4 * a3[17]) = 3;
    *((_DWORD *)v49 + 4 * a3[17] + 2) = *(_DWORD *)(v38 + 508);
  }
  *((_DWORD *)v49 + 4 * a3[40]) = 3;
  v89 = a3[40];
  v90 = 0LL;
  *((_DWORD *)v49 + 4 * v89 + 2) = **v87;
  v91 = *(_DWORD *)(v38 + 680) == 1;
  v222 = 0LL;
  v221 = (unsigned __int64)v39;
  if ( v91 )
  {
    v50[1] |= 0x80000u;
  }
  *v50 |= 0x80u;
  *((_QWORD *)v50 + 1) = &v221;
  *v50 |= 0x20u;
  v92 = a19;
  *((_QWORD *)v50 + 8) = *(_QWORD *)(*(_QWORD *)(v38 + 480) + 32LL);
  *v50 |= 4u;
  v50[10] = v92;
  *v50 |= 0x400u;
  v50[11] = a20;
  *v50 |= 0x800u;
  v93 = a16;
  v50[20] = **v87;
  *v50 |= 0x4000u;
  *((_QWORD *)v50 + 13) = v93;
  v94 = *(_QWORD *)(v38 + 480);
  v220 = *(_QWORD *)(v94 + 16);
  LODWORD(v219) = *(unsigned __int16 *)(v94 + 10);
  *v50 |= 8u;
  *((_QWORD *)v50 + 6) = &v219;
  *v50 |= 0x10u;
  LODWORD(v93) = a22;
  *((_QWORD *)v50 + 7) = *(_QWORD *)(*(_QWORD *)(v38 + 488) + 64LL);
  v50[70] = v93;
  *(_WORD *)(v38 + 416) = a2;
  KfdGetLayerCacheEpoch(a2, v38 + 408);
  if ( (*(_DWORD *)(v38 + 48) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v38 + 48), 0x40u);
    v50 = v182;
  }
  KfdGetLayerCacheEpoch(a2, (__int64)&v191);
  *v50 |= 0x8000u;
  v95 = a27;
  *((_QWORD *)v50 + 14) = *a27;
  if ( v95[6] )
  {
    *v50 |= 0x4000000u;
    *((_QWORD *)v50 + 24) = v95[6];
  }
  if ( *((_DWORD *)v95 + 2) )
  {
    *v50 |= 0x20000u;
    v50[30] = *((_DWORD *)v95 + 2);
  }
  if ( v95[2] )
  {
    *v50 |= 0x10000u;
    *((_QWORD *)v50 + 16) = v95[2];
    v50[34] = *((_DWORD *)v95 + 6);
  }
  if ( v95[4] )
  {
    *v50 |= 0x800000u;
    *((_QWORD *)v50 + 18) = v95[4];
    v50[38] = *((_DWORD *)v95 + 10);
  }
  v91 = gAleDebugEnabled == 0;
  *(_WORD *)(v39 + 132) = 256;
  *(_DWORD *)(v39 + 128) = 1;
  *(_QWORD *)(v39 + 136) = 0LL;
  *(_QWORD *)(v39 + 144) = 0LL;
  if ( v91 || WfpPoolAllocNonPaged(0x50uLL, 'refA', (_QWORD *)(v39 + 152)) )
  {
    *(_QWORD *)(v39 + 152) = 0xBADBADFABADBADFAuLL;
  }
  if ( gAleDebugEnabled )
  {
    v146 = *(_QWORD *)(v39 + 152);
    if ( v146 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedAdd((volatile signed __int32 *)(v146 + 4), 1u);
    }
  }
  v202 = v39 + 128;
  *(_DWORD *)(v39 + 128) += 4;
  KfdAleInitializeFlowTable(v39 + 72, 0LL);
  v96 = KfdAleAcquireFlowHandleForFlow(v38, v39, (__int64)&v208);
  v97 = (char *)v182;
  if ( !v96 )
  {
    *(_DWORD *)v182 |= 2u;
    *((_QWORD *)v97 + 4) = v208;
    KfdAleReleaseFlowHandleForFlow(v38);
  }
  v98 = v198;
  v97[592] = *(_BYTE *)(*(_QWORD *)(v38 + 488) + 152LL);
  *(_OWORD *)(v97 + 600) = *(_OWORD *)(*(_QWORD *)(v38 + 488) + 160LL);
  v99 = *(_QWORD *)(*(_QWORD *)(v38 + 488) + 176LL);
  *((_QWORD *)v97 + 77) = v99;
  *((_OWORD *)v97 + 40) = *(_OWORD *)(*(_QWORD *)(v38 + 488) + 192LL);
  if ( a18 )
  {
    *(_DWORD *)v98 = 4097;
    v147 = "WfpAleClassify";
    v148 = -1073741790;
LABEL_270:
    v149 = WfpReportSysErrorAsNtStatus(v99, v147, v148);
LABEL_272:
    v90 = v149;
    goto LABEL_125;
  }
  v100 = KfdClassify((unsigned __int16)v195, (__int64)&v195, (__int64)v97, v36, 0LL, v98);
  if ( v100 )
  {
    v148 = v100;
    v147 = "KfdClassify";
    goto LABEL_270;
  }
  v101 = *((_QWORD *)v97 + 13);
  if ( v101 && *(_BYTE *)(v101 + 81) )
  {
    if ( !*(_DWORD *)(v101 + 8) )
    {
      v101 = *(_QWORD *)(v101 + 336);
    }
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v101 + 84), 0xFFFFFFFF) == 1 )
    {
      v150 = *(void (**)(void))(v101 + 24);
      *(_BYTE *)(v101 + 81) = 0;
      v150();
    }
    v149 = WfpReportSysErrorAsNtStatus(v101, "WfpAleClassify", 259);
    v97 = (char *)v182;
    goto LABEL_272;
  }
  if ( *(_DWORD *)v98 == 4097 )
  {
    v102 = -1073741790LL;
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
    {
      LODWORD(v171) = -1073741790;
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0xAu,
        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
        "WfpAleClassify",
        v171);
    }
    v90 = -1073741790LL;
    goto LABEL_126;
  }
LABEL_125:
  v102 = v90;
  if ( !v90 )
  {
    goto LABEL_142;
  }
LABEL_126:
  if ( (_DWORD)v90 == 259 )
  {
LABEL_142:
    v112 = WfpTraceFilterEngineEnabled(5u);
    IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, !v112 ? 0x10 : 0);
    v111 = v192;
    v110 = 0LL;
    if ( IsDiagnoseEventEnabled )
    {
      if ( v192 )
      {
        v165 = *(_QWORD *)(v192 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        v165 = *((_QWORD *)v97 + 63);
      }
      IndicateAleSuccessAudit(v195, (__int64)&v195, (__int64)v97, *(_QWORD *)(v198 + 16), v165);
      v110 = 0LL;
    }
    if ( !v90 )
    {
      goto LABEL_146;
    }
    goto LABEL_144;
  }
  v105 = v195;
  *((_QWORD *)&v201 + 1) = *(_QWORD *)(v98 + 16);
  *(_QWORD *)&v201 = 2LL;
  if ( (unsigned __int16)v195 <= 0x1Cu )
  {
    if ( (unsigned __int16)v195 == 28 )
    {
      v52 = 29;
      goto LABEL_133;
    }
    if ( (unsigned __int16)v195 > 0xEu )
    {
      switch ( (unsigned __int16)v195 )
      {
        case 0x10u:
          v52 = 17;
          goto LABEL_133;
        case 0x12u:
          v52 = 19;
          goto LABEL_133;
        case 0x14u:
          v52 = 21;
          goto LABEL_133;
        case 0x16u:
          v52 = 23;
          goto LABEL_133;
        case 0x18u:
          v52 = 25;
          goto LABEL_133;
        case 0x1Au:
          v52 = 27;
          goto LABEL_133;
      }
    }
    else
    {
      if ( (unsigned __int16)v195 == 14 )
      {
        v52 = 15;
        goto LABEL_133;
      }
      if ( !(_WORD)v195 )
      {
        v52 = 1;
        goto LABEL_133;
      }
      switch ( (unsigned __int16)v195 )
      {
        case 2u:
          v52 = 3;
          goto LABEL_133;
        case 4u:
          v52 = 5;
          goto LABEL_133;
        case 6u:
          v52 = 7;
          goto LABEL_133;
        case 8u:
          v52 = 9;
          goto LABEL_133;
        case 0xAu:
          v52 = 11;
          goto LABEL_133;
        case 0xCu:
          goto LABEL_133;
      }
    }
    goto LABEL_131;
  }
  if ( (unsigned __int16)v195 <= 0x2Au )
  {
    switch ( (unsigned __int16)v195 )
    {
      case 0x2Au:
        v52 = 43;
        goto LABEL_133;
      case 0x1Eu:
        v52 = 31;
        goto LABEL_133;
      case 0x20u:
        v52 = 33;
        goto LABEL_133;
      case 0x22u:
        v52 = 35;
        goto LABEL_133;
      case 0x24u:
        v52 = 37;
        goto LABEL_133;
      case 0x26u:
        v52 = 39;
        goto LABEL_133;
      case 0x28u:
        v52 = 41;
        goto LABEL_133;
    }
    goto LABEL_131;
  }
  if ( (unsigned __int16)v195 != 44 )
  {
    switch ( (unsigned __int16)v195 )
    {
      case '.':
        v52 = 47;
        goto LABEL_133;
      case '0':
        v52 = 49;
        goto LABEL_133;
      case '2':
        v52 = 51;
        goto LABEL_133;
      case '4':
        v52 = 53;
        goto LABEL_133;
      case '6':
        v52 = 55;
        goto LABEL_133;
    }
LABEL_131:
    v106 = WfpReportSysErrorAsNtStatus(2LL, "DetermineDiscardLayerId", -1073741811);
    v52 = 0;
    if ( v106 )
    {
      WfpReportError(v106, "DetermineDiscardLayerId");
    }
    goto LABEL_133;
  }
  v52 = 45;
LABEL_133:
  v107 = *(_DWORD *)(v98 + 32);
  v227[1] = 0;
  v230 = 0LL;
  v231 = 0;
  memset(v233, 0, sizeof(v233));
  if ( v192 )
  {
    v108 = *(_QWORD *)(v192 + 248) & 0x7FFFFFFFFFFFFFFFLL;
  }
  else
  {
    v108 = *((_QWORD *)v97 + 63);
  }
  IndicateDropAudit(v105, (__int64)&v195, (__int64)v97, &v201, v108);
  if ( (v107 & 0x10000000) != 0 )
  {
    IndicateVetoAudit(v105, (__int64)&v195, (__int64)v233, (__int64)&v201);
  }
  IsLayerEmpty = KfdIsLayerEmpty(v52);
  v110 = 0LL;
  if ( IsLayerEmpty )
  {
    v111 = v192;
  }
  else
  {
    *((_DWORD *)v97 + 1) &= ~1u;
    v151 = v233;
    v152 = 5LL;
    v227[0] = 4097;
    v228 = 0LL;
    v153 = v97;
    v229 = 0LL;
    do
    {
      v154 = v153[1];
      *v151 = *v153;
      v155 = v153[2];
      v151[1] = v154;
      v156 = v153[3];
      v151[2] = v155;
      v157 = v153[4];
      v151[3] = v156;
      v158 = v153[5];
      v151[4] = v157;
      v159 = v153[6];
      v151[5] = v158;
      v160 = v153[7];
      v153 += 8;
      v151[6] = v159;
      v151 += 8;
      *(v151 - 1) = v160;
      --v152;
    }
    while ( v152 );
    v111 = v192;
    v161 = v201;
    v162 = v192;
    *v151 = *v153;
    LODWORD(v233[0]) |= 1u;
    LOWORD(v195) = v52;
    v233[1] = v161;
    v163 = KfdClassify(v52, (__int64)&v195, (__int64)v233, v162, 0LL, (__int64)v227);
    v110 = 0LL;
    if ( v163 )
    {
      WfpReportSysErrorAsNtStatus(v164, "KfdClassify", v163);
      v110 = 0LL;
    }
  }
  v38 = v197;
LABEL_144:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v171) = v90;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpAleClassify",
      v171);
    v110 = 0LL;
    goto LABEL_147;
  }
LABEL_146:
  v102 = v90;
  if ( v90 )
  {
    goto LABEL_147;
  }
  if ( a28 )
  {
    _InterlockedOr((volatile signed __int32 *)(v39 + 48), 0x4000000u);
  }
  else
  {
    if ( !a29 )
    {
      goto LABEL_169;
    }
    _InterlockedOr((volatile signed __int32 *)(v39 + 48), 0x8000000u);
  }
  v97 = (char *)v182;
LABEL_169:
  v119 = a4;
  if ( a4 == 2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
    {
      goto LABEL_172;
    }
    v120 = v175;
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v166 = (unsigned __int16)__ROR2__(v180, 8);
      LODWORD(v173) = v185;
      LODWORD(v172) = v166;
      LODWORD(v171) = (unsigned __int16)__ROR2__(v175, 8);
      WPP_SF__IPV4_d_IPV4_dd(
        WPP_GLOBAL_Control->Logger,
        v166,
        (__int64)WPP_GLOBAL_Control,
        **(_QWORD **)(v194 + 16),
        v171,
        v199,
        v172,
        v173);
LABEL_346:
      v119 = a4;
      v110 = 0LL;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control || WPP_GLOBAL_Control->Level < 5u )
    {
LABEL_172:
      v120 = v175;
      goto LABEL_173;
    }
    v120 = v175;
    if ( (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      v167 = (unsigned __int16)__ROR2__(v180, 8);
      LODWORD(v173) = v185;
      LODWORD(v172) = v167;
      LODWORD(v171) = (unsigned __int16)__ROR2__(v175, 8);
      WPP_SF__IPV6_d_IPV6_dd(
        WPP_GLOBAL_Control->Logger,
        v167,
        (__int64)WPP_GLOBAL_Control,
        **(_QWORD **)(v194 + 16),
        v171,
        v199,
        v172,
        v173);
      goto LABEL_346;
    }
  }
LABEL_173:
  if ( v200 && v200 != v38 )
  {
    v38 = v200;
  }
  v121 = *(_DWORD *)(v194 + 24);
  if ( v121 == 1 )
  {
    if ( *((_DWORD *)v97 + 84) )
    {
      v189 = *((_DWORD *)v97 + 86);
    }
    v122 = v186;
    if ( *((_DWORD *)v97 + 80) && *((_DWORD *)v97 + 82) == 1 )
    {
      v122 = 1;
    }
  }
  else
  {
    v122 = v186;
  }
  if ( (*(_DWORD *)(v38 + 48) & 0x40) == 0 || v121 != 1 )
  {
    if ( (unsigned int)(v121 - 3) > 1 && !v122 )
    {
      goto LABEL_147;
    }
    goto LABEL_179;
  }
  if ( v122 )
  {
LABEL_179:
    v123 = &v234;
    v186 = 0;
    v234 = 0LL;
    v193 = (__int64 *)*v193;
    if ( v119 == 2 )
    {
      v123 = (__int128 *)&v186;
    }
    if ( *((_DWORD *)v97 + 88) )
    {
      v124 = *((_DWORD *)v97 + 90);
    }
    else
    {
      v124 = v189;
    }
    LODWORD(v193) = 0;
    if ( v122 )
    {
      v125 = 1;
      v126 = 2;
    }
    else
    {
      v125 = 4;
      v126 = 0;
    }
    inserted = WfpAleInsertRemoteEndpoint(
                 (KSPIN_LOCK *)v38,
                 v119,
                 v185,
                 v183,
                 v194,
                 v120,
                 v123,
                 0,
                 v176,
                 (__int64)&v193,
                 a2,
                 v191,
                 0,
                 0LL,
                 v111,
                 v39,
                 v124,
                 v190,
                 v125,
                 v126,
                 0LL,
                 v210,
                 v209);
    v110 = 0LL;
    v102 = inserted;
    if ( !inserted )
    {
      if ( (*(_DWORD *)(v38 + 48) & 0x80u) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v38 + 48), 0x80u);
      }
      if ( v122 )
      {
        SetEndpointLocalOnlyFiltering(v38, 1);
      }
    }
    goto LABEL_147;
  }
  if ( *((_DWORD *)v97 + 84) )
  {
    v129 = *((_DWORD *)v97 + 86);
  }
  else
  {
    v129 = v189;
  }
  v130 = v210;
  v131 = WfpAleInsertRemoteEndpoint(
           (KSPIN_LOCK *)v38,
           v119,
           v185,
           v183,
           v194,
           v120,
           v199,
           v180,
           v176,
           (__int64)v193,
           a2,
           v191,
           0,
           0LL,
           v111,
           v39,
           v129,
           v190,
           1,
           0,
           0LL,
           v210,
           v209);
  v110 = 0LL;
  v102 = v131;
  if ( !v131 )
  {
    v132 = *(volatile signed __int32 **)(a26 + 16);
    *(_QWORD *)(*v130 + 288LL) = v132;
    _InterlockedAdd(v132, 1u);
  }
LABEL_147:
  if ( *((_QWORD *)&v205 + 1) != v110 )
  {
    WfpPoolFree((void **)&v205 + 1);
    v110 = 0LL;
    *((_QWORD *)&v205 + 1) = 0LL;
    LODWORD(v205) = 0;
  }
  if ( *(_QWORD *)(v39 + 248) != v110 )
  {
    WfpAlepFreePeerTokenInformation((void ***)(v39 + 248));
    v110 = 0LL;
  }
  v114 = *(_QWORD *)(v39 + 256);
  if ( v114 )
  {
    if ( *(_BYTE *)(v114 + 72) == (_BYTE)v110 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v114 + 24), 0xFFFFFFFF) != 1 )
      {
LABEL_365:
        *(_QWORD *)(v39 + 256) = v110;
        goto LABEL_152;
      }
      WfpAlepFreePeerInformation((_QWORD *)v114);
    }
    else
    {
      WfpAleReleasePeerInformation((char *)v114);
    }
    v110 = 0LL;
    goto LABEL_365;
  }
LABEL_152:
  if ( *(_QWORD *)(v39 + 96) != v110 )
  {
    KfdAleNotifyFlowDeletion(v39 + 72);
    LOBYTE(v110) = 0;
  }
  if ( v200 )
  {
    WfpAleDereferenceEndpoint(v200, 12);
    LOBYTE(v110) = 0;
  }
  HIDWORD(v115) = HIDWORD(v211);
  if ( v211 )
  {
    IppDereferenceLocalAddress(v211);
    LOBYTE(v110) = 0;
  }
  if ( v174 != (_BYTE)v110 )
  {
    LODWORD(v115) = HIDWORD(KeGetPcr()[1].LockArray);
    v116 = gPerProcessorContext;
    v117 = 9 * v115;
    KfdReleaseTerminatingFilters(*((_QWORD *)v182 + 78));
    if ( Entry == *(PVOID *)&v116[8 * v117 + 24] )
    {
      v116[8 * v117 + 32] = 0;
    }
    else
    {
      v168 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gMetadataLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v168, v182);
      v169 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gIncomingValuesLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v169, Entry);
    }
    if ( v177 )
    {
      if ( gWfpPerProContext )
      {
        v170 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v170 == 4 || *v170 == 5 )
        {
          *v170 = 0;
        }
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( v102
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v171) = v102;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpAlepAuthorizeReceive",
      v171);
  }
  return v102;
}
