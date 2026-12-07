/*
 * XREFs of WfpAlepAuthorizeSend
 * Callers:
 *     WfpAleAuthorizeSend
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AleGetOriginalAppId
 *     AlepFillEdgeInterfaceRelatedFields
 *     IndicateAleSuccessAudit
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     memset
 *     PplpRetrieveListIndex
 *     SetEndpointLocalOnlyFiltering
 *     SetEndpointLooseFiltering
 *     WfpAleAcquirePeerInformation
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleInsertRemoteEndpoint
 *     WfpAleMarshalFqbnValue
 *     WfpAlepFreePeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimIndicateDiscardGeneral
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        unsigned __int8 *a11,
        _OWORD *a12,
        __int16 a13,
        _QWORD *a14,
        int **a15,
        int a16,
        char a17,
        __int64 a18,
        __int64 a19,
        int a20,
        int a21,
        __int64 a22,
        __int64 a23,
        KSPIN_LOCK *a24,
        _DWORD *a25,
        __int64 *a26,
        _BYTE *a27,
        __int64 a28,
        int *a29,
        _DWORD *a30)
{
  char v32; // r12
  _DWORD *v33; // rsi
  __int64 v34; // r13
  _DWORD *v35; // rbx
  __int64 v36; // rcx
  int v37; // eax
  char v38; // di
  __int64 v39; // rcx
  __int64 v40; // r12
  __int64 v41; // rcx
  PVOID v42; // rsi
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rax
  void *v46; // rcx
  __int64 v47; // rax
  _OWORD *v48; // rax
  int v49; // ecx
  __int64 v50; // r10
  int v51; // edi
  char v52; // cl
  int **v53; // rcx
  int *v54; // rax
  int **v55; // rcx
  unsigned __int8 *v56; // r8
  __int64 PeerInformationForPeerName; // rax
  int v58; // r11d
  int v59; // r8d
  char v60; // r9
  __int64 OriginalAppId; // r10
  int v62; // ecx
  int v63; // edx
  int v64; // eax
  int v65; // ecx
  __int64 v66; // r8
  int v67; // eax
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rdi
  KSPIN_LOCK *v71; // r14
  KSPIN_LOCK v72; // rax
  __int64 v73; // rax
  char *v74; // rbx
  __int64 v75; // rsi
  __int64 v76; // r13
  __int64 v77; // r9
  int v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rdx
  int IsDiagnoseEventEnabled; // eax
  void *v82; // r9
  __int64 v83; // r8
  int v84; // ecx
  __int128 *v85; // rdx
  int v86; // r9d
  __int64 *v87; // r13
  __int64 inserted; // rax
  char v89; // al
  char v90; // si
  int v91; // ecx
  __int64 v92; // rax
  unsigned int v93; // r10d
  __int64 v94; // rbx
  __int64 v95; // rsi
  int v96; // eax
  __int64 v97; // rcx
  volatile signed __int32 *v98; // rax
  __int64 v99; // rax
  _BYTE *v100; // rsi
  __int64 v101; // rbx
  _QWORD *v103; // r8
  unsigned int v104; // eax
  __int64 v105; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r12d
  __int64 v107; // rax
  __int64 v108; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v110; // rcx
  __int64 v111; // rax
  int v112; // ecx
  int v113; // eax
  __int64 v114; // rdx
  int v115; // r8d
  const char *v116; // rdx
  void (*v117)(void); // rax
  __int64 v118; // rax
  __int64 v119; // rax
  int *v120; // rcx
  __int16 v121; // dx
  __int64 v122; // rax
  __int64 v123; // r8
  char v124; // dl
  __int64 v125; // rcx
  __int64 v126; // rcx
  __int64 v127; // rdx
  __int64 v128; // rax
  unsigned __int8 *v129; // r8
  __int64 v130; // rax
  unsigned int v131; // eax
  __int64 v132; // rax
  unsigned int v133; // eax
  __int64 v134; // rax
  _OWORD *v135; // rcx
  _OWORD *v136; // rax
  __int128 v137; // xmm1
  __int128 v138; // xmm0
  __int64 v139; // rcx
  void *v140; // rax
  __int64 v141; // rcx
  __int64 v142; // rax
  __int64 v143; // rax
  char v144; // al
  __int64 v145; // rcx
  _LOOKASIDE_LIST_EX *v146; // rax
  _LOOKASIDE_LIST_EX *v147; // rax
  _LOOKASIDE_LIST_EX *v148; // rax
  _DWORD *v149; // rcx
  __int64 v150; // [rsp+28h] [rbp-118h]
  char v151; // [rsp+C0h] [rbp-80h]
  char v152; // [rsp+C1h] [rbp-7Fh]
  char v153; // [rsp+C2h] [rbp-7Eh]
  char v154; // [rsp+C3h] [rbp-7Dh]
  KIRQL NewIrql; // [rsp+C4h] [rbp-7Ch]
  __int16 v156; // [rsp+C6h] [rbp-7Ah]
  PVOID v159; // [rsp+D0h] [rbp-70h] BYREF
  int v160; // [rsp+D8h] [rbp-68h] BYREF
  int v161; // [rsp+DCh] [rbp-64h]
  int v162; // [rsp+E0h] [rbp-60h] BYREF
  int v163; // [rsp+E4h] [rbp-5Ch] BYREF
  PVOID v164; // [rsp+E8h] [rbp-58h] BYREF
  int **v165; // [rsp+F0h] [rbp-50h]
  PVOID Entry; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v167; // [rsp+100h] [rbp-40h]
  __int64 v168; // [rsp+108h] [rbp-38h]
  __int64 v169; // [rsp+110h] [rbp-30h]
  __int64 *v170; // [rsp+118h] [rbp-28h]
  __int64 v171; // [rsp+120h] [rbp-20h]
  void *v172; // [rsp+128h] [rbp-18h] BYREF
  void *v173; // [rsp+130h] [rbp-10h] BYREF
  __int64 v174; // [rsp+138h] [rbp-8h] BYREF
  __int64 v175; // [rsp+140h] [rbp+0h] BYREF
  _QWORD *v176; // [rsp+148h] [rbp+8h]
  unsigned __int8 *v177; // [rsp+150h] [rbp+10h]
  __int128 v178; // [rsp+158h] [rbp+18h] BYREF
  __int64 v179; // [rsp+168h] [rbp+28h] BYREF
  _BYTE *v180; // [rsp+170h] [rbp+30h]
  KSPIN_LOCK *v181; // [rsp+178h] [rbp+38h]
  __int128 v182; // [rsp+180h] [rbp+40h] BYREF
  PVOID Context; // [rsp+190h] [rbp+50h] BYREF
  __int128 v184; // [rsp+198h] [rbp+58h] BYREF
  __int64 v185; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v186; // [rsp+1B0h] [rbp+70h]
  __int64 v187; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v188; // [rsp+1C0h] [rbp+80h]
  __int64 v189; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v190; // [rsp+1D0h] [rbp+90h]
  __int64 v191; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v192; // [rsp+1E0h] [rbp+A0h]
  int *v193; // [rsp+1E8h] [rbp+A8h]
  _DWORD *v194; // [rsp+1F0h] [rbp+B0h]
  __int128 v195; // [rsp+1F8h] [rbp+B8h] BYREF
  __int64 v196; // [rsp+208h] [rbp+C8h]
  KSPIN_LOCK SpinLock[59]; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v198; // [rsp+3E8h] [rbp+2A8h] BYREF
  __int128 v199; // [rsp+3F8h] [rbp+2B8h] BYREF

  v32 = a17;
  v33 = a25;
  v34 = a18;
  v156 = a13;
  v177 = a11;
  v176 = a14;
  v165 = a15;
  v169 = a19;
  v168 = a22;
  v181 = a24;
  v180 = a27;
  *(_QWORD *)&v198 = a28;
  v193 = a29;
  v161 = a5;
  v175 = a23;
  v194 = a30;
  v35 = 0LL;
  v167 = a6;
  v160 = 0;
  v164 = 0LL;
  Entry = 0LL;
  v151 = 0;
  v159 = 0LL;
  NewIrql = 0;
  v154 = 0;
  v196 = 0LL;
  v185 = 0LL;
  LODWORD(v186) = 0;
  v189 = 0LL;
  LODWORD(v190) = 0;
  v187 = 0LL;
  LODWORD(v188) = 0;
  v191 = 0LL;
  LODWORD(v192) = 0;
  v153 = a17;
  *(_QWORD *)&v199 = a25;
  v170 = a26;
  v195 = 0LL;
  v182 = 0LL;
  v178 = 0LL;
  v184 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v163 = 0;
  v174 = 0LL;
  v179 = 0LL;
  v172 = 0LL;
  v173 = 0LL;
  v171 = 0LL;
  v152 = 0;
  *a26 = 0LL;
  if ( v32 && v34 && (!*(_DWORD *)(v34 + 464) || !*(_QWORD *)(v34 + 472)) )
  {
    *v33 = 4097;
    v70 = WfpReportSysErrorAsNtStatus(v36, "WfpAlepAuthorizeSend", -1073741790);
    v82 = 0LL;
    goto LABEL_97;
  }
  KeInitializeSpinLock(SpinLock);
  v37 = *(_DWORD *)(a1 + 48);
  LODWORD(SpinLock[1]) = 0;
  *(_OWORD *)&SpinLock[2] = 0LL;
  if ( (v37 & 0x10) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x10u);
  }
  v38 = 1;
  v152 = 1;
  v40 = 2LL;
  if ( KeGetCurrentIrql() < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v154 = 1;
  }
  LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = 9 * v39;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v41 + 32) )
  {
    v42 = (PVOID)*((_QWORD *)gPerProcessorContext + v41 + 3);
    v35 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v41 + 2);
    Entry = v42;
    v159 = v35;
    *((_BYTE *)gPerProcessorContext + 8 * v41 + 32) = 1;
    v152 = 1;
    goto LABEL_8;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v159) )
    {
      v42 = Entry;
      v35 = v159;
      goto LABEL_141;
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gIncomingValuesLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
  v38 = 0;
  v42 = 0LL;
  v152 = 0;
  Entry = 0LL;
  v159 = 0LL;
  if ( v154 )
  {
    if ( gWfpPerProContext )
    {
      v110 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v110 == 4 || *v110 == 5 )
      {
        *v110 = 0;
      }
    }
    KeLowerIrql(NewIrql);
  }
LABEL_141:
  if ( !v38 )
  {
    v70 = WfpReportSysErrorAsNtStatus(v108, "WfpAlepAuthorizeSend", -1073741670);
    v82 = 0LL;
    goto LABEL_96;
  }
LABEL_8:
  memset(v42, 0, 0x290uLL);
  memset(v35, 0, 0x290uLL);
  *((_QWORD *)&v184 + 1) = &v184;
  *(_QWORD *)&v184 = &v184;
  *((_QWORD *)v35 + 78) = &v184;
  v43 = *(_QWORD *)(a1 + 480);
  LOWORD(v178) = a2;
  DWORD1(v178) = *a3;
  *((_QWORD *)&v178 + 1) = v42;
  v186 = *(_QWORD *)(v43 + 16);
  LODWORD(v185) = *(unsigned __int16 *)(v43 + 10);
  *((_DWORD *)v42 + 4 * a3[1]) = 12;
  *((_QWORD *)v42 + 2 * a3[1] + 1) = &v185;
  v44 = *(_QWORD *)(a1 + 488);
  v188 = v44 + 208;
  LODWORD(v187) = *(_DWORD *)(v44 + 72);
  *((_DWORD *)v42 + 4 * a3[2]) = 16;
  *((_QWORD *)v42 + 2 * a3[2] + 1) = &v187;
  v45 = *(_QWORD *)(a1 + 488);
  v46 = *(void **)(v45 + 264);
  if ( v46 )
  {
    if ( (*(_DWORD *)(v45 + 252) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x2000000u);
      v42 = Entry;
      v35 = v159;
    }
  }
  else
  {
    v46 = &gAleNullSid;
  }
  *((_QWORD *)v35 + 70) = a1;
  *((_DWORD *)v42 + 4 * a3[37]) = 13;
  *((_QWORD *)v42 + 2 * a3[37] + 1) = v46;
  v47 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
  if ( v47 )
  {
    v111 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 32LL), (unsigned int *)&v182);
    v82 = 0LL;
    v70 = v111;
    if ( v111 )
    {
      goto LABEL_96;
    }
  }
  *((_DWORD *)v42 + 4 * a3[38]) = 12;
  *((_QWORD *)v42 + 2 * a3[38] + 1) = &v182;
  v48 = a12;
  *((_OWORD *)v42 + a3[3]) = *a7;
  *((_OWORD *)v42 + a3[7]) = *v48;
  v49 = v161;
  *((_DWORD *)v42 + 4 * a3[6]) = 1;
  *((_BYTE *)v42 + 16 * a3[6] + 8) = v49;
  if ( (v49 != 1 || a4 != 2) && (a4 != 23 || v49 != 58) )
  {
    *((_DWORD *)v42 + 4 * a3[5]) = 2;
    *((_WORD *)v42 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
    *((_DWORD *)v42 + 4 * a3[8]) = 2;
    *((_WORD *)v42 + 8 * a3[8] + 4) = __ROR2__(v156, 8);
    goto LABEL_14;
  }
  v103 = v176;
  *((_DWORD *)v42 + 4 * a3[5]) = 2;
  *((_WORD *)v42 + 8 * a3[5] + 4) = *((unsigned __int8 *)v103 + 4);
  *((_DWORD *)v42 + 4 * a3[8]) = 2;
  *((_WORD *)v42 + 8 * a3[8] + 4) = *((unsigned __int8 *)v103 + 5);
  *((_DWORD *)v42 + 4 * a3[34]) = 2;
  *((_WORD *)v42 + 8 * a3[34] + 4) = *((unsigned __int8 *)v103 + 4);
  v104 = *((unsigned __int8 *)v103 + 4);
  if ( a4 == 2 )
  {
    if ( (_BYTE)v104 == 8 )
    {
      goto LABEL_127;
    }
    if ( (unsigned __int8)v104 <= 0x12u )
    {
      v112 = 417793;
      if ( _bittest(&v112, v104) )
      {
        goto LABEL_127;
      }
    }
  }
  else if ( (_BYTE)v104 == 0x80 || (_BYTE)v104 == 0x81 )
  {
LABEL_127:
    *v35 |= 0x8000000u;
    v35[50] = *(_DWORD *)v103;
  }
LABEL_14:
  v50 = v167;
  v51 = 0;
  *((_DWORD *)v42 + 4 * a3[4]) = 1;
  *((_BYTE *)v42 + 16 * a3[4] + 8) = a9;
  *((_DWORD *)v42 + 4 * a3[12]) = 4;
  *((_QWORD *)v42 + 2 * a3[12] + 1) = &a10;
  *((_DWORD *)v42 + 4 * a3[13]) = 3;
  *((_DWORD *)v42 + 4 * a3[13] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 48LL) + 20LL);
  *((_DWORD *)v42 + 4 * a3[14]) = 3;
  v52 = a20;
  *((_DWORD *)v42 + 4 * a3[14] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 48LL) + 24LL);
  *((_DWORD *)v42 + 4 * a3[11]) = 1;
  *((_BYTE *)v42 + 16 * a3[11] + 8) = v52;
  *((_DWORD *)v42 + 4 * a3[19]) = 3;
  *((_DWORD *)v42 + 4 * a3[19] + 2) = *(_DWORD *)(*(_QWORD *)(v50 + 8) + 8LL);
  v53 = v165;
  if ( v165 )
  {
    v54 = v165[6];
    Context = 0LL;
    if ( v54[5] == 131 )
    {
      if ( v168 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               (__int64)v165,
                                               v50,
                                               0LL,
                                               v168,
                                               (volatile signed __int32 **)&Context,
                                               0LL);
        if ( Context )
        {
          v51 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v105) = 1;
          IppResolveNeighbor(v168, 0LL, v105, 0LL);
        }
        v53 = v165;
        if ( !v51 && v165[6][6] == 14 )
        {
          v113 = WfpQueryForSingleProfile((__int64)v165);
          v53 = v165;
          v51 = v113;
        }
        v50 = v167;
        v40 = 2LL;
      }
    }
    else
    {
      v51 = *((_DWORD *)v165 + 14);
    }
  }
  *v193 = v51;
  AlepFillEdgeInterfaceRelatedFields((__int64)v53, a3, 0LL, 0LL, (__int64)v53, v50, v168, 0, a16, v51, 0, (__int64)v42);
  if ( *((_DWORD *)v42 + 4 * a3[31]) )
  {
    *v194 = *((_DWORD *)v42 + 4 * a3[31] + 2);
  }
  v55 = v165 + 10;
  v56 = v177;
  *((_DWORD *)v42 + 4 * a3[35]) = 4;
  *((_QWORD *)v42 + 2 * a3[35] + 1) = v55;
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v56, v156, &v174);
  v58 = 0;
  if ( PeerInformationForPeerName || (v114 = v174) == 0 )
  {
    v59 = 0;
  }
  else
  {
    *((_DWORD *)v42 + 4 * a3[33]) = 12;
    *((_QWORD *)v42 + 2 * a3[33] + 1) = *(_QWORD *)(v114 + 64);
    v59 = *(unsigned __int8 *)(v114 + 2);
  }
  v60 = v153;
  if ( v153 && v34 )
  {
    v107 = v34;
    while ( *(_BYTE *)(v107 + 40) )
    {
      v107 = *(_QWORD *)(v107 + 48);
      if ( !v107 )
      {
        OriginalAppId = 0LL;
        goto LABEL_24;
      }
    }
    OriginalAppId = AleGetOriginalAppId(v34);
    v171 = OriginalAppId;
  }
  else
  {
    OriginalAppId = 0LL;
  }
  if ( OriginalAppId )
  {
    v190 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v189) = *(unsigned __int16 *)(OriginalAppId + 2);
    *((_DWORD *)v42 + 4 * a3[36]) = 12;
    *((_QWORD *)v42 + 2 * a3[36] + 1) = &v189;
  }
  else
  {
LABEL_24:
    *((_DWORD *)v42 + 4 * a3[36]) = v58;
  }
  v62 = v58;
  *((_DWORD *)v42 + 4 * a3[16]) = 3;
  if ( a1 != -168 )
  {
    v62 = 2 * (*(_DWORD *)(a1 + 200) & 1);
    if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
    {
      v62 |= 0x10000u;
    }
  }
  v63 = v62 | 1;
  if ( !v60 )
  {
    v63 = v62;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v63 |= 0x10u;
  }
  v64 = v63 | 0x4000;
  if ( !v59 )
  {
    v64 = v63;
  }
  v65 = v64 | 0x100000;
  if ( !v34 )
  {
    v65 = v64;
  }
  if ( OriginalAppId )
  {
    v65 |= 0x200000u;
  }
  v66 = v167;
  *((_DWORD *)v42 + 4 * a3[16] + 2) = v65;
  *((_DWORD *)v42 + 4 * a3[40]) = 3;
  *((_DWORD *)v42 + 4 * a3[40] + 2) = ***(_DWORD ***)(v66 + 8);
  BYTE8(v195) = v58;
  *(_QWORD *)&v195 = SpinLock;
  if ( *(_DWORD *)(a1 + 680) == 1 )
  {
    v35[1] |= 0x80000u;
  }
  *v35 |= 0x80u;
  *((_QWORD *)v35 + 1) = &v195;
  *v35 |= 0x20u;
  v67 = a21;
  *((_QWORD *)v35 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *v35 |= 0x400u;
  v35[11] = v67;
  *v35 |= 0x800u;
  v68 = v169;
  v35[20] = ***(_DWORD ***)(v66 + 8);
  *v35 |= 0x4000u;
  *((_QWORD *)v35 + 13) = v68;
  if ( v34 )
  {
    *v35 |= 0x20000000u;
    *((_QWORD *)v35 + 26) = v34 + 72;
    if ( *(_DWORD *)(v34 + 464) != v58 )
    {
      *v35 |= 0x10000000u;
      v35[51] = *(_DWORD *)(v34 + 464);
    }
  }
  v69 = *(_QWORD *)(a1 + 480);
  v192 = *(_QWORD *)(v69 + 16);
  LODWORD(v191) = *(unsigned __int16 *)(v69 + 10);
  *v35 |= 8u;
  *((_QWORD *)v35 + 6) = &v191;
  *v35 |= 0x10u;
  *((_QWORD *)v35 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *(_WORD *)(a1 + 416) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 408);
  if ( (*(_DWORD *)(a1 + 48) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
    v35 = v159;
  }
  KfdGetLayerCacheEpoch(a2, (__int64)&v160);
  *v35 |= 0x8000u;
  v70 = 0LL;
  v71 = v181;
  *((_QWORD *)v35 + 14) = *v181;
  if ( v71[6] )
  {
    *v35 |= 0x4000000u;
    *((_QWORD *)v35 + 24) = v71[6];
  }
  if ( *((_DWORD *)v71 + 2) )
  {
    *v35 |= 0x20000u;
    v35[30] = *((_DWORD *)v71 + 2);
  }
  if ( v71[2] )
  {
    *v35 |= 0x10000u;
    *((_QWORD *)v35 + 16) = v71[2];
    v35[34] = *((_DWORD *)v71 + 6);
  }
  if ( v71[4] )
  {
    *v35 |= 0x800000u;
    *((_QWORD *)v35 + 18) = v71[4];
    v35[38] = *((_DWORD *)v71 + 10);
  }
  LODWORD(SpinLock[16]) = 1;
  WORD2(SpinLock[16]) = 256;
  SpinLock[17] = 0LL;
  SpinLock[18] = 0LL;
  if ( !gAleDebugEnabled || WfpPoolAllocNonPaged(0x50uLL, 'refA', &SpinLock[19]) )
  {
    SpinLock[19] = 0xBADBADFABADBADFAuLL;
    v72 = 0xBADBADFABADBADFAuLL;
  }
  else
  {
    v72 = SpinLock[19];
  }
  if ( gAleDebugEnabled && v72 != 0xBADBADFABADBADFAuLL )
  {
    _InterlockedAdd((volatile signed __int32 *)(v72 + 4), 1u);
  }
  v181 = &SpinLock[16];
  LODWORD(SpinLock[16]) += 4;
  KfdAleInitializeFlowTable((__int64)&SpinLock[9], 0LL);
  v73 = KfdAleAcquireFlowHandleForFlow(a1, (__int64)SpinLock, (__int64)&v179);
  v74 = (char *)v159;
  if ( !v73 )
  {
    *(_DWORD *)v159 |= 2u;
    *((_QWORD *)v74 + 4) = v179;
    if ( v34 )
    {
      *(_QWORD *)(v34 + 504) = v179;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v75 = v199;
  v76 = v175;
  v150 = v199;
  v77 = v175;
  v74[592] = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
  *(_OWORD *)(v74 + 600) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
  *((_QWORD *)v74 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
  *((_OWORD *)v74 + 40) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
  v78 = KfdClassify((unsigned __int16)v178, (__int64)&v178, (__int64)v74, v77, 0LL, v150);
  v80 = 0LL;
  if ( v78 )
  {
    v115 = v78;
    v116 = "KfdClassify";
LABEL_186:
    v118 = WfpReportSysErrorAsNtStatus(v79, v116, v115);
    goto LABEL_143;
  }
  v79 = *((_QWORD *)v74 + 13);
  if ( !v79 || !*(_BYTE *)(v79 + 81) )
  {
    if ( *(_DWORD *)v75 != 4097 )
    {
      goto LABEL_62;
    }
    v115 = -1073741790;
    v116 = "WfpAleClassify";
    goto LABEL_186;
  }
  v151 = 1;
  if ( !*(_DWORD *)(v79 + 8) )
  {
    v79 = *(_QWORD *)(v79 + 336);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 84), 0xFFFFFFFF) == 1 )
  {
    v117 = *(void (**)(void))(v79 + 24);
    *(_BYTE *)(v79 + 81) = 0;
    v117();
  }
  v118 = WfpReportSysErrorAsNtStatus(v79, "WfpAleClassify", 259);
  v74 = (char *)v159;
LABEL_143:
  v70 = v118;
  v80 = 0LL;
  if ( v118 && (_DWORD)v118 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v178, (unsigned __int16 *)&v178, (__int64)v74, v76, 0, v75);
LABEL_189:
    WfpReportError(v70, "WfpAleClassify");
    v82 = 0LL;
    goto LABEL_66;
  }
LABEL_62:
  if ( WPP_GLOBAL_Control->Level < 5u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
  {
    v80 = 16LL;
  }
  IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v80);
  v82 = 0LL;
  if ( IsDiagnoseEventEnabled )
  {
    if ( v76 )
    {
      v119 = *(_QWORD *)(v76 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v119 = *((_QWORD *)v74 + 63);
    }
    IndicateAleSuccessAudit(v178, (__int64)&v178, (__int64)v74, *(_QWORD *)(v75 + 16), v119);
    v82 = 0LL;
  }
  if ( v70 )
  {
    goto LABEL_189;
  }
LABEL_66:
  if ( v151 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x8000u);
    v74 = (char *)v159;
  }
  else if ( v70 )
  {
    goto LABEL_96;
  }
  v83 = v167;
  if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
  {
    *(_QWORD *)(a1 + 472) = v167;
  }
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    v84 = *((_DWORD *)v74 + 72);
    if ( v84 && (v84 != 3 || *((_DWORD *)v74 + 74) == 1) )
    {
      v87 = v170;
    }
    else
    {
      v85 = &v198;
      v162 = 0;
      v198 = 0LL;
      v175 = *v176;
      if ( a4 == 2 )
      {
        v85 = (__int128 *)&v162;
      }
      if ( *((_DWORD *)v74 + 88) )
      {
        v86 = *((_DWORD *)v74 + 90);
      }
      else
      {
        v86 = v163;
      }
      if ( v84 )
      {
        v144 = 2;
        if ( *((_DWORD *)v74 + 74) == 2 )
        {
          v144 = 10;
        }
        LOBYTE(v40) = v144;
      }
      v87 = v170;
      LODWORD(v175) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   (KSPIN_LOCK *)a1,
                   a4,
                   v161,
                   v165,
                   v83,
                   a8,
                   v85,
                   0,
                   v153,
                   (__int64)&v175,
                   a2,
                   v160,
                   1,
                   v168,
                   0LL,
                   (__int64)SpinLock,
                   v86,
                   0,
                   v40,
                   0,
                   v74,
                   v170,
                   v180);
      v82 = 0LL;
      v70 = inserted;
      if ( inserted )
      {
        goto LABEL_96;
      }
      if ( (*(_DWORD *)(a1 + 48) & 0x80u) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x80u);
      }
    }
    goto LABEL_93;
  }
  v89 = 0;
  v90 = 0;
  if ( *((_DWORD *)v74 + 84) )
  {
    v91 = *((_DWORD *)v74 + 86);
  }
  else
  {
    v91 = v163;
  }
  if ( *((_DWORD *)v74 + 76) && *((_DWORD *)v74 + 78) == 1 )
  {
    v89 = 1;
  }
  if ( *((_DWORD *)v74 + 80) && *((_DWORD *)v74 + 82) == 1 )
  {
    v90 = 1;
  }
  if ( !v89 && !v90 )
  {
    v87 = v170;
    v92 = WfpAleInsertRemoteEndpoint(
            (KSPIN_LOCK *)a1,
            a4,
            v161,
            v165,
            v83,
            a8,
            v177,
            v156,
            v153,
            (__int64)v176,
            a2,
            v160,
            1,
            v168,
            0LL,
            (__int64)SpinLock,
            v91,
            0,
            1,
            0,
            v74,
            v170,
            v180);
    v82 = 0LL;
    v70 = v92;
    if ( !v92 )
    {
      v93 = 1;
      goto LABEL_88;
    }
LABEL_96:
    v35 = v164;
    goto LABEL_97;
  }
  v87 = v170;
  v120 = (int *)&v199;
  v121 = 0;
  if ( !v90 )
  {
    v121 = v156;
  }
  v163 = 0;
  if ( a4 == 2 )
  {
    v120 = &v163;
  }
  v199 = 0LL;
  v122 = WfpAleInsertRemoteEndpoint(
           (KSPIN_LOCK *)a1,
           a4,
           v161,
           v165,
           v83,
           a8,
           v120,
           v121,
           v153,
           (__int64)v176,
           a2,
           v160,
           1,
           v168,
           0LL,
           (__int64)SpinLock,
           0,
           0,
           1,
           v90 + 1,
           v74,
           v170,
           v180);
  v82 = 0LL;
  v70 = v122;
  if ( v122 )
  {
    goto LABEL_96;
  }
  SetEndpointLooseFiltering(a1, 1, v123, 0LL);
  if ( v90 )
  {
    SetEndpointLocalOnlyFiltering(v125, v124);
  }
LABEL_88:
  v94 = *v87;
  if ( v174 && *(_BYTE *)(v174 + 1) != (_BYTE)v82 && gAleEnableNameOnSecureSocket != (_DWORD)v82 )
  {
    v126 = *(_QWORD *)(v94 + 256);
    if ( v126 && _InterlockedExchangeAdd((volatile signed __int32 *)(v126 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((_QWORD *)v126);
      v82 = 0LL;
      v93 = 1;
    }
    v127 = v174;
    *(_QWORD *)(v94 + 256) = v174;
    _InterlockedAdd((volatile signed __int32 *)(v127 + 24), v93);
    _InterlockedOr((volatile signed __int32 *)(v94 + 48), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(v94 + 52), 0xFFFFFFFE);
  }
  v95 = *v87;
  v70 = (__int64)v82;
  v96 = *(_DWORD *)(*v87 + 48);
  if ( (v96 & 0x4000) == 0 )
  {
    if ( v151 == (_BYTE)v82 )
    {
      v97 = v169;
      _InterlockedAdd(*(volatile signed __int32 **)(v169 + 48), v93);
      v98 = *(volatile signed __int32 **)(v97 + 64);
      *(_QWORD *)(v95 + 288) = v98;
      _InterlockedAdd(v98, v93);
    }
    goto LABEL_92;
  }
  if ( (v96 & 0x8000) != 0 )
  {
LABEL_92:
    _InterlockedOr((volatile signed __int32 *)(*v87 + 48), 0x100000u);
LABEL_93:
    if ( *v87 && v171 )
    {
      _InterlockedOr((volatile signed __int32 *)(*v87 + 52), 0x10000u);
    }
    goto LABEL_96;
  }
  v128 = v169;
  v129 = v177;
  *(_QWORD *)(v169 + 16) = v95;
  *(_QWORD *)(v95 + 288) = *(_QWORD *)(v128 + 64);
  if ( !WfpAleAcquirePeerInformation((_LIST_ENTRY *)a1, a4, v129, v156, (const void ***)(v95 + 256)) )
  {
    _InterlockedOr((volatile signed __int32 *)(v95 + 48), 0x10000u);
  }
  v130 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v164);
  v35 = v164;
  v82 = 0LL;
  v70 = v130;
  if ( !v130 )
  {
    memset(v164, 0, 0x150uLL);
    v131 = *((_DWORD *)v71 + 6);
    if ( !v131 || (v132 = WfpPoolAllocNonPaged(v131, 'UelA', &v172), v82 = 0LL, (v70 = v132) == 0) )
    {
      v133 = *((_DWORD *)v71 + 10);
      if ( !v133 || (v134 = WfpPoolAllocNonPaged(v133, 'UelA', &v173), v82 = 0LL, (v70 = v134) == 0) )
      {
        v135 = (_OWORD *)v169;
        v136 = v35;
        do
        {
          *v136 = *v135;
          v136[1] = v135[1];
          v136[2] = v135[2];
          v136[3] = v135[3];
          v136[4] = v135[4];
          v136[5] = v135[5];
          v136[6] = v135[6];
          v136 += 8;
          v137 = v135[7];
          v135 += 8;
          *(v136 - 1) = v137;
          --v40;
        }
        while ( v40 );
        *v136 = *v135;
        v136[1] = v135[1];
        v136[2] = v135[2];
        v136[3] = v135[3];
        v138 = v135[4];
        v139 = v175;
        v136[4] = v138;
        v140 = v172;
        *((_QWORD *)v35 + 35) = v139;
        *((_QWORD *)v35 + 36) = v140;
        v35[74] = *((_DWORD *)v71 + 6);
        *((_QWORD *)v35 + 38) = v173;
        v35[78] = *((_DWORD *)v71 + 10);
        v141 = *((_QWORD *)v35 + 35);
        v172 = 0LL;
        v173 = 0LL;
        NetioReferenceNetBufferList(v141);
        v142 = WfpAleSecureSocketAdd(
                 v95,
                 *(_WORD *)(v95 + 60),
                 (__int64)WfpAlepAuthorizeSendSecureCompletion,
                 (__int64)v35,
                 v177);
        v82 = 0LL;
        v70 = v142;
        if ( !v142 )
        {
          v143 = *v87;
          v164 = 0LL;
          _InterlockedOr((volatile signed __int32 *)(v143 + 48), 0x8000u);
          v151 = 1;
          *(_BYTE *)(v169 + 81) = 1;
          *(_BYTE *)v198 = 1;
          goto LABEL_92;
        }
      }
    }
  }
LABEL_97:
  if ( *((void **)&v182 + 1) != v82 )
  {
    WfpPoolFree((void **)&v182 + 1);
    v82 = 0LL;
    *((_QWORD *)&v182 + 1) = 0LL;
    LODWORD(v182) = 0;
  }
  if ( v35 )
  {
    v145 = *((_QWORD *)v35 + 35);
    if ( v145 )
    {
      NetioDereferenceNetBufferList(v145, 0LL);
      v82 = 0LL;
    }
    if ( *((void **)v35 + 36) != v82 )
    {
      WfpPoolFree((void **)v35 + 36);
      v82 = 0LL;
    }
    if ( *((void **)v35 + 38) != v82 )
    {
      WfpPoolFree((void **)v35 + 38);
    }
    v146 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                   (__int64)authorizeContextPPLookasideList,
                                   HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v146, v164);
    v82 = 0LL;
  }
  if ( v172 != v82 )
  {
    WfpPoolFree(&v172);
    v82 = 0LL;
  }
  if ( v173 != v82 )
  {
    WfpPoolFree(&v173);
    v82 = 0LL;
  }
  if ( v174 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, v174);
    v82 = 0LL;
  }
  if ( (void *)SpinLock[31] != v82 )
  {
    WfpAlepFreePeerTokenInformation((void ***)&SpinLock[31]);
    v82 = 0LL;
  }
  if ( (void *)SpinLock[12] != v82 )
  {
    KfdAleNotifyFlowDeletion((__int64)&SpinLock[9]);
    LOBYTE(v82) = 0;
  }
  HIDWORD(v99) = 0;
  if ( v151 != (_BYTE)v82 )
  {
    v70 = 259LL;
  }
  if ( v152 != (_BYTE)v82 )
  {
    LODWORD(v99) = HIDWORD(KeGetPcr()[1].LockArray);
    v100 = gPerProcessorContext;
    v101 = 9 * v99;
    KfdReleaseTerminatingFilters(*((_QWORD *)v159 + 78));
    if ( Entry == *(PVOID *)&v100[8 * v101 + 24] )
    {
      v100[8 * v101 + 32] = 0;
    }
    else
    {
      v147 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gMetadataLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v147, v159);
      v148 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gIncomingValuesLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v148, Entry);
    }
    if ( v154 )
    {
      if ( gWfpPerProContext )
      {
        v149 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v149 == 4 || *v149 == 5 )
        {
          *v149 = 0;
        }
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( v70 )
  {
    WfpReportError(v70, "WfpAlepAuthorizeSend");
  }
  return v70;
}
