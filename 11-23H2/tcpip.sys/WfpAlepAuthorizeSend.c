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
  int OutgoingPhysicalInterfaceForTunnel; // r12d
  __int64 v106; // rax
  __int64 v107; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v109; // rcx
  __int64 v110; // rax
  int v111; // ecx
  int v112; // eax
  __int64 v113; // rdx
  int v114; // r8d
  const char *v115; // rdx
  void (*v116)(void); // rax
  __int64 v117; // rax
  __int64 v118; // rax
  int *v119; // rcx
  __int16 v120; // dx
  __int64 v121; // rax
  char v122; // dl
  __int64 v123; // rcx
  __int64 v124; // rcx
  __int64 v125; // rdx
  __int64 v126; // rax
  unsigned __int8 *v127; // r8
  __int64 v128; // rax
  unsigned int v129; // eax
  __int64 v130; // rax
  unsigned int v131; // eax
  __int64 v132; // rax
  _OWORD *v133; // rcx
  _OWORD *v134; // rax
  __int128 v135; // xmm1
  __int128 v136; // xmm0
  __int64 v137; // rcx
  void *v138; // rax
  __int64 v139; // rcx
  __int64 v140; // rax
  __int64 v141; // rax
  char v142; // al
  __int64 v143; // rcx
  _LOOKASIDE_LIST_EX *v144; // rax
  _LOOKASIDE_LIST_EX *v145; // rax
  _LOOKASIDE_LIST_EX *v146; // rax
  _DWORD *v147; // rcx
  __int64 v148; // [rsp+28h] [rbp-118h]
  char v149; // [rsp+C0h] [rbp-80h]
  char v150; // [rsp+C1h] [rbp-7Fh]
  char v151; // [rsp+C2h] [rbp-7Eh]
  char v152; // [rsp+C3h] [rbp-7Dh]
  KIRQL NewIrql; // [rsp+C4h] [rbp-7Ch]
  __int16 v154; // [rsp+C6h] [rbp-7Ah]
  PVOID v157; // [rsp+D0h] [rbp-70h] BYREF
  int v158; // [rsp+D8h] [rbp-68h] BYREF
  int v159; // [rsp+DCh] [rbp-64h]
  int v160; // [rsp+E0h] [rbp-60h] BYREF
  int v161; // [rsp+E4h] [rbp-5Ch] BYREF
  PVOID v162; // [rsp+E8h] [rbp-58h] BYREF
  int **v163; // [rsp+F0h] [rbp-50h]
  PVOID Entry; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v165; // [rsp+100h] [rbp-40h]
  __int64 v166; // [rsp+108h] [rbp-38h]
  __int64 v167; // [rsp+110h] [rbp-30h]
  __int64 *v168; // [rsp+118h] [rbp-28h]
  __int64 v169; // [rsp+120h] [rbp-20h]
  void *v170; // [rsp+128h] [rbp-18h] BYREF
  void *v171; // [rsp+130h] [rbp-10h] BYREF
  __int64 v172; // [rsp+138h] [rbp-8h] BYREF
  __int64 v173; // [rsp+140h] [rbp+0h] BYREF
  _QWORD *v174; // [rsp+148h] [rbp+8h]
  unsigned __int8 *v175; // [rsp+150h] [rbp+10h]
  __int128 v176; // [rsp+158h] [rbp+18h] BYREF
  __int64 v177; // [rsp+168h] [rbp+28h] BYREF
  _BYTE *v178; // [rsp+170h] [rbp+30h]
  KSPIN_LOCK *v179; // [rsp+178h] [rbp+38h]
  __int128 v180; // [rsp+180h] [rbp+40h] BYREF
  PVOID Context; // [rsp+190h] [rbp+50h] BYREF
  __int128 v182; // [rsp+198h] [rbp+58h] BYREF
  __int64 v183; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v184; // [rsp+1B0h] [rbp+70h]
  __int64 v185; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v186; // [rsp+1C0h] [rbp+80h]
  __int64 v187; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v188; // [rsp+1D0h] [rbp+90h]
  __int64 v189; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v190; // [rsp+1E0h] [rbp+A0h]
  int *v191; // [rsp+1E8h] [rbp+A8h]
  _DWORD *v192; // [rsp+1F0h] [rbp+B0h]
  __int128 v193; // [rsp+1F8h] [rbp+B8h] BYREF
  __int64 v194; // [rsp+208h] [rbp+C8h]
  KSPIN_LOCK SpinLock[59]; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v196; // [rsp+3E8h] [rbp+2A8h] BYREF
  __int128 v197; // [rsp+3F8h] [rbp+2B8h] BYREF

  v32 = a17;
  v33 = a25;
  v34 = a18;
  v154 = a13;
  v175 = a11;
  v174 = a14;
  v163 = a15;
  v167 = a19;
  v166 = a22;
  v179 = a24;
  v178 = a27;
  *(_QWORD *)&v196 = a28;
  v191 = a29;
  v159 = a5;
  v173 = a23;
  v192 = a30;
  v35 = 0LL;
  v165 = a6;
  v158 = 0;
  v162 = 0LL;
  Entry = 0LL;
  v149 = 0;
  v157 = 0LL;
  NewIrql = 0;
  v152 = 0;
  v194 = 0LL;
  v183 = 0LL;
  LODWORD(v184) = 0;
  v187 = 0LL;
  LODWORD(v188) = 0;
  v185 = 0LL;
  LODWORD(v186) = 0;
  v189 = 0LL;
  LODWORD(v190) = 0;
  v151 = a17;
  *(_QWORD *)&v197 = a25;
  v168 = a26;
  v193 = 0LL;
  v180 = 0LL;
  v176 = 0LL;
  v182 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v161 = 0;
  v172 = 0LL;
  v177 = 0LL;
  v170 = 0LL;
  v171 = 0LL;
  v169 = 0LL;
  v150 = 0;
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
  v150 = 1;
  v40 = 2LL;
  if ( KeGetCurrentIrql() < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v152 = 1;
  }
  LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = 9 * v39;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v41 + 32) )
  {
    v42 = (PVOID)*((_QWORD *)gPerProcessorContext + v41 + 3);
    v35 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v41 + 2);
    Entry = v42;
    v157 = v35;
    *((_BYTE *)gPerProcessorContext + 8 * v41 + 32) = 1;
    v150 = 1;
    goto LABEL_8;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v157) )
    {
      v42 = Entry;
      v35 = v157;
      goto LABEL_141;
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gIncomingValuesLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
  v38 = 0;
  v42 = 0LL;
  v150 = 0;
  Entry = 0LL;
  v157 = 0LL;
  if ( v152 )
  {
    if ( gWfpPerProContext )
    {
      v109 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v109 == 4 || *v109 == 5 )
      {
        *v109 = 0;
      }
    }
    KeLowerIrql(NewIrql);
  }
LABEL_141:
  if ( !v38 )
  {
    v70 = WfpReportSysErrorAsNtStatus(v107, "WfpAlepAuthorizeSend", -1073741670);
    v82 = 0LL;
    goto LABEL_96;
  }
LABEL_8:
  memset(v42, 0, 0x290uLL);
  memset(v35, 0, 0x290uLL);
  *((_QWORD *)&v182 + 1) = &v182;
  *(_QWORD *)&v182 = &v182;
  *((_QWORD *)v35 + 78) = &v182;
  v43 = *(_QWORD *)(a1 + 480);
  LOWORD(v176) = a2;
  DWORD1(v176) = *a3;
  *((_QWORD *)&v176 + 1) = v42;
  v184 = *(_QWORD *)(v43 + 16);
  LODWORD(v183) = *(unsigned __int16 *)(v43 + 10);
  *((_DWORD *)v42 + 4 * a3[1]) = 12;
  *((_QWORD *)v42 + 2 * a3[1] + 1) = &v183;
  v44 = *(_QWORD *)(a1 + 488);
  v186 = v44 + 208;
  LODWORD(v185) = *(_DWORD *)(v44 + 72);
  *((_DWORD *)v42 + 4 * a3[2]) = 16;
  *((_QWORD *)v42 + 2 * a3[2] + 1) = &v185;
  v45 = *(_QWORD *)(a1 + 488);
  v46 = *(void **)(v45 + 264);
  if ( v46 )
  {
    if ( (*(_DWORD *)(v45 + 252) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x2000000u);
      v42 = Entry;
      v35 = v157;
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
    v110 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 32LL), (unsigned int *)&v180);
    v82 = 0LL;
    v70 = v110;
    if ( v110 )
    {
      goto LABEL_96;
    }
  }
  *((_DWORD *)v42 + 4 * a3[38]) = 12;
  *((_QWORD *)v42 + 2 * a3[38] + 1) = &v180;
  v48 = a12;
  *((_OWORD *)v42 + a3[3]) = *a7;
  *((_OWORD *)v42 + a3[7]) = *v48;
  v49 = v159;
  *((_DWORD *)v42 + 4 * a3[6]) = 1;
  *((_BYTE *)v42 + 16 * a3[6] + 8) = v49;
  if ( (v49 != 1 || a4 != 2) && (a4 != 23 || v49 != 58) )
  {
    *((_DWORD *)v42 + 4 * a3[5]) = 2;
    *((_WORD *)v42 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
    *((_DWORD *)v42 + 4 * a3[8]) = 2;
    *((_WORD *)v42 + 8 * a3[8] + 4) = __ROR2__(v154, 8);
    goto LABEL_14;
  }
  v103 = v174;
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
      v111 = 417793;
      if ( _bittest(&v111, v104) )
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
  v50 = v165;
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
  v53 = v163;
  if ( v163 )
  {
    v54 = v163[6];
    Context = 0LL;
    if ( v54[5] == 131 )
    {
      if ( v166 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               (__int64)v163,
                                               v50,
                                               0LL,
                                               v166,
                                               (volatile signed __int32 **)&Context,
                                               0LL);
        if ( Context )
        {
          v51 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          IppResolveNeighbor(v166, 0LL, 1, 0);
        }
        v53 = v163;
        if ( !v51 && v163[6][6] == 14 )
        {
          v112 = WfpQueryForSingleProfile((__int64)v163);
          v53 = v163;
          v51 = v112;
        }
        v50 = v165;
        v40 = 2LL;
      }
    }
    else
    {
      v51 = *((_DWORD *)v163 + 14);
    }
  }
  *v191 = v51;
  AlepFillEdgeInterfaceRelatedFields((__int64)v53, a3, 0LL, 0LL, (__int64)v53, v50, v166, 0, a16, v51, 0, (__int64)v42);
  if ( *((_DWORD *)v42 + 4 * a3[31]) )
  {
    *v192 = *((_DWORD *)v42 + 4 * a3[31] + 2);
  }
  v55 = v163 + 10;
  v56 = v175;
  *((_DWORD *)v42 + 4 * a3[35]) = 4;
  *((_QWORD *)v42 + 2 * a3[35] + 1) = v55;
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v56, v154, &v172);
  v58 = 0;
  if ( PeerInformationForPeerName || (v113 = v172) == 0 )
  {
    v59 = 0;
  }
  else
  {
    *((_DWORD *)v42 + 4 * a3[33]) = 12;
    *((_QWORD *)v42 + 2 * a3[33] + 1) = *(_QWORD *)(v113 + 64);
    v59 = *(unsigned __int8 *)(v113 + 2);
  }
  v60 = v151;
  if ( v151 && v34 )
  {
    v106 = v34;
    while ( *(_BYTE *)(v106 + 40) )
    {
      v106 = *(_QWORD *)(v106 + 48);
      if ( !v106 )
      {
        OriginalAppId = 0LL;
        goto LABEL_24;
      }
    }
    OriginalAppId = AleGetOriginalAppId(v34);
    v169 = OriginalAppId;
  }
  else
  {
    OriginalAppId = 0LL;
  }
  if ( OriginalAppId )
  {
    v188 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v187) = *(unsigned __int16 *)(OriginalAppId + 2);
    *((_DWORD *)v42 + 4 * a3[36]) = 12;
    *((_QWORD *)v42 + 2 * a3[36] + 1) = &v187;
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
  v66 = v165;
  *((_DWORD *)v42 + 4 * a3[16] + 2) = v65;
  *((_DWORD *)v42 + 4 * a3[40]) = 3;
  *((_DWORD *)v42 + 4 * a3[40] + 2) = ***(_DWORD ***)(v66 + 8);
  BYTE8(v193) = v58;
  *(_QWORD *)&v193 = SpinLock;
  if ( *(_DWORD *)(a1 + 680) == 1 )
  {
    v35[1] |= 0x80000u;
  }
  *v35 |= 0x80u;
  *((_QWORD *)v35 + 1) = &v193;
  *v35 |= 0x20u;
  v67 = a21;
  *((_QWORD *)v35 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *v35 |= 0x400u;
  v35[11] = v67;
  *v35 |= 0x800u;
  v68 = v167;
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
  v190 = *(_QWORD *)(v69 + 16);
  LODWORD(v189) = *(unsigned __int16 *)(v69 + 10);
  *v35 |= 8u;
  *((_QWORD *)v35 + 6) = &v189;
  *v35 |= 0x10u;
  *((_QWORD *)v35 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *(_WORD *)(a1 + 416) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 408);
  if ( (*(_DWORD *)(a1 + 48) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
    v35 = v157;
  }
  KfdGetLayerCacheEpoch(a2, (__int64)&v158);
  *v35 |= 0x8000u;
  v70 = 0LL;
  v71 = v179;
  *((_QWORD *)v35 + 14) = *v179;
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
  v179 = &SpinLock[16];
  LODWORD(SpinLock[16]) += 4;
  KfdAleInitializeFlowTable((__int64)&SpinLock[9], 0LL);
  v73 = KfdAleAcquireFlowHandleForFlow(a1, (__int64)SpinLock, (__int64)&v177);
  v74 = (char *)v157;
  if ( !v73 )
  {
    *(_DWORD *)v157 |= 2u;
    *((_QWORD *)v74 + 4) = v177;
    if ( v34 )
    {
      *(_QWORD *)(v34 + 504) = v177;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v75 = v197;
  v76 = v173;
  v148 = v197;
  v77 = v173;
  v74[592] = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
  *(_OWORD *)(v74 + 600) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
  *((_QWORD *)v74 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
  *((_OWORD *)v74 + 40) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
  v78 = KfdClassify((unsigned __int16)v176, (__int64)&v176, (__int64)v74, v77, 0LL, v148);
  v80 = 0LL;
  if ( v78 )
  {
    v114 = v78;
    v115 = "KfdClassify";
LABEL_186:
    v117 = WfpReportSysErrorAsNtStatus(v79, v115, v114);
    goto LABEL_143;
  }
  v79 = *((_QWORD *)v74 + 13);
  if ( !v79 || !*(_BYTE *)(v79 + 81) )
  {
    if ( *(_DWORD *)v75 != 4097 )
    {
      goto LABEL_62;
    }
    v114 = -1073741790;
    v115 = "WfpAleClassify";
    goto LABEL_186;
  }
  v149 = 1;
  if ( !*(_DWORD *)(v79 + 8) )
  {
    v79 = *(_QWORD *)(v79 + 336);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v79 + 84), 0xFFFFFFFF) == 1 )
  {
    v116 = *(void (**)(void))(v79 + 24);
    *(_BYTE *)(v79 + 81) = 0;
    v116();
  }
  v117 = WfpReportSysErrorAsNtStatus(v79, "WfpAleClassify", 259);
  v74 = (char *)v157;
LABEL_143:
  v70 = v117;
  v80 = 0LL;
  if ( v117 && (_DWORD)v117 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v176, (unsigned __int16 *)&v176, (__int64)v74, v76, 0, v75);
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
      v118 = *(_QWORD *)(v76 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      v118 = *((_QWORD *)v74 + 63);
    }
    IndicateAleSuccessAudit(v176, (__int64)&v176, (__int64)v74, *(_QWORD *)(v75 + 16), v118);
    v82 = 0LL;
  }
  if ( v70 )
  {
    goto LABEL_189;
  }
LABEL_66:
  if ( v149 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x8000u);
    v74 = (char *)v157;
  }
  else if ( v70 )
  {
    goto LABEL_96;
  }
  v83 = v165;
  if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
  {
    *(_QWORD *)(a1 + 472) = v165;
  }
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    v84 = *((_DWORD *)v74 + 72);
    if ( v84 && (v84 != 3 || *((_DWORD *)v74 + 74) == 1) )
    {
      v87 = v168;
    }
    else
    {
      v85 = &v196;
      v160 = 0;
      v196 = 0LL;
      v173 = *v174;
      if ( a4 == 2 )
      {
        v85 = (__int128 *)&v160;
      }
      if ( *((_DWORD *)v74 + 88) )
      {
        v86 = *((_DWORD *)v74 + 90);
      }
      else
      {
        v86 = v161;
      }
      if ( v84 )
      {
        v142 = 2;
        if ( *((_DWORD *)v74 + 74) == 2 )
        {
          v142 = 10;
        }
        LOBYTE(v40) = v142;
      }
      v87 = v168;
      LODWORD(v173) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   (KSPIN_LOCK *)a1,
                   a4,
                   v159,
                   v163,
                   v83,
                   a8,
                   v85,
                   0,
                   v151,
                   (__int64)&v173,
                   a2,
                   v158,
                   1,
                   v166,
                   0LL,
                   (__int64)SpinLock,
                   v86,
                   0,
                   v40,
                   0,
                   v74,
                   v168,
                   v178);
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
    v91 = v161;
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
    v87 = v168;
    v92 = WfpAleInsertRemoteEndpoint(
            (KSPIN_LOCK *)a1,
            a4,
            v159,
            v163,
            v83,
            a8,
            v175,
            v154,
            v151,
            (__int64)v174,
            a2,
            v158,
            1,
            v166,
            0LL,
            (__int64)SpinLock,
            v91,
            0,
            1,
            0,
            v74,
            v168,
            v178);
    v82 = 0LL;
    v70 = v92;
    if ( !v92 )
    {
      v93 = 1;
      goto LABEL_88;
    }
LABEL_96:
    v35 = v162;
    goto LABEL_97;
  }
  v87 = v168;
  v119 = (int *)&v197;
  v120 = 0;
  if ( !v90 )
  {
    v120 = v154;
  }
  v161 = 0;
  if ( a4 == 2 )
  {
    v119 = &v161;
  }
  v197 = 0LL;
  v121 = WfpAleInsertRemoteEndpoint(
           (KSPIN_LOCK *)a1,
           a4,
           v159,
           v163,
           v83,
           a8,
           v119,
           v120,
           v151,
           (__int64)v174,
           a2,
           v158,
           1,
           v166,
           0LL,
           (__int64)SpinLock,
           0,
           0,
           1,
           v90 + 1,
           v74,
           v168,
           v178);
  v82 = 0LL;
  v70 = v121;
  if ( v121 )
  {
    goto LABEL_96;
  }
  SetEndpointLooseFiltering(a1, 1);
  if ( v90 )
  {
    SetEndpointLocalOnlyFiltering(v123, v122);
  }
LABEL_88:
  v94 = *v87;
  if ( v172 && *(_BYTE *)(v172 + 1) != (_BYTE)v82 && gAleEnableNameOnSecureSocket != (_DWORD)v82 )
  {
    v124 = *(_QWORD *)(v94 + 256);
    if ( v124 && _InterlockedExchangeAdd((volatile signed __int32 *)(v124 + 24), 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((_QWORD *)v124);
      v82 = 0LL;
      v93 = 1;
    }
    v125 = v172;
    *(_QWORD *)(v94 + 256) = v172;
    _InterlockedAdd((volatile signed __int32 *)(v125 + 24), v93);
    _InterlockedOr((volatile signed __int32 *)(v94 + 48), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(v94 + 52), 0xFFFFFFFE);
  }
  v95 = *v87;
  v70 = (__int64)v82;
  v96 = *(_DWORD *)(*v87 + 48);
  if ( (v96 & 0x4000) == 0 )
  {
    if ( v149 == (_BYTE)v82 )
    {
      v97 = v167;
      _InterlockedAdd(*(volatile signed __int32 **)(v167 + 48), v93);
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
    if ( *v87 && v169 )
    {
      _InterlockedOr((volatile signed __int32 *)(*v87 + 52), 0x10000u);
    }
    goto LABEL_96;
  }
  v126 = v167;
  v127 = v175;
  *(_QWORD *)(v167 + 16) = v95;
  *(_QWORD *)(v95 + 288) = *(_QWORD *)(v126 + 64);
  if ( !WfpAleAcquirePeerInformation((_LIST_ENTRY *)a1, a4, v127, v154, (const void ***)(v95 + 256)) )
  {
    _InterlockedOr((volatile signed __int32 *)(v95 + 48), 0x10000u);
  }
  v128 = WfpAllocateFromPerProcessorLookasideList((__int64)authorizeContextPPLookasideList, &v162);
  v35 = v162;
  v82 = 0LL;
  v70 = v128;
  if ( !v128 )
  {
    memset(v162, 0, 0x150uLL);
    v129 = *((_DWORD *)v71 + 6);
    if ( !v129 || (v130 = WfpPoolAllocNonPaged(v129, 'UelA', &v170), v82 = 0LL, (v70 = v130) == 0) )
    {
      v131 = *((_DWORD *)v71 + 10);
      if ( !v131 || (v132 = WfpPoolAllocNonPaged(v131, 'UelA', &v171), v82 = 0LL, (v70 = v132) == 0) )
      {
        v133 = (_OWORD *)v167;
        v134 = v35;
        do
        {
          *v134 = *v133;
          v134[1] = v133[1];
          v134[2] = v133[2];
          v134[3] = v133[3];
          v134[4] = v133[4];
          v134[5] = v133[5];
          v134[6] = v133[6];
          v134 += 8;
          v135 = v133[7];
          v133 += 8;
          *(v134 - 1) = v135;
          --v40;
        }
        while ( v40 );
        *v134 = *v133;
        v134[1] = v133[1];
        v134[2] = v133[2];
        v134[3] = v133[3];
        v136 = v133[4];
        v137 = v173;
        v134[4] = v136;
        v138 = v170;
        *((_QWORD *)v35 + 35) = v137;
        *((_QWORD *)v35 + 36) = v138;
        v35[74] = *((_DWORD *)v71 + 6);
        *((_QWORD *)v35 + 38) = v171;
        v35[78] = *((_DWORD *)v71 + 10);
        v139 = *((_QWORD *)v35 + 35);
        v170 = 0LL;
        v171 = 0LL;
        NetioReferenceNetBufferList(v139);
        v140 = WfpAleSecureSocketAdd(
                 v95,
                 *(_WORD *)(v95 + 60),
                 (__int64)WfpAlepAuthorizeSendSecureCompletion,
                 (__int64)v35,
                 v175);
        v82 = 0LL;
        v70 = v140;
        if ( !v140 )
        {
          v141 = *v87;
          v162 = 0LL;
          _InterlockedOr((volatile signed __int32 *)(v141 + 48), 0x8000u);
          v149 = 1;
          *(_BYTE *)(v167 + 81) = 1;
          *(_BYTE *)v196 = 1;
          goto LABEL_92;
        }
      }
    }
  }
LABEL_97:
  if ( *((void **)&v180 + 1) != v82 )
  {
    WfpPoolFree((void **)&v180 + 1);
    v82 = 0LL;
    *((_QWORD *)&v180 + 1) = 0LL;
    LODWORD(v180) = 0;
  }
  if ( v35 )
  {
    v143 = *((_QWORD *)v35 + 35);
    if ( v143 )
    {
      NetioDereferenceNetBufferList(v143, 0LL);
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
    v144 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                   (__int64)authorizeContextPPLookasideList,
                                   HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v144, v162);
    v82 = 0LL;
  }
  if ( v170 != v82 )
  {
    WfpPoolFree(&v170);
    v82 = 0LL;
  }
  if ( v171 != v82 )
  {
    WfpPoolFree(&v171);
    v82 = 0LL;
  }
  if ( v172 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, v172);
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
  if ( v149 != (_BYTE)v82 )
  {
    v70 = 259LL;
  }
  if ( v150 != (_BYTE)v82 )
  {
    LODWORD(v99) = HIDWORD(KeGetPcr()[1].LockArray);
    v100 = gPerProcessorContext;
    v101 = 9 * v99;
    KfdReleaseTerminatingFilters(*((_QWORD *)v157 + 78));
    if ( Entry == *(PVOID *)&v100[8 * v101 + 24] )
    {
      v100[8 * v101 + 32] = 0;
    }
    else
    {
      v145 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gMetadataLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v145, v157);
      v146 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gIncomingValuesLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v146, Entry);
    }
    if ( v152 )
    {
      if ( gWfpPerProContext )
      {
        v147 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v147 == 4 || *v147 == 5 )
        {
          *v147 = 0;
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
