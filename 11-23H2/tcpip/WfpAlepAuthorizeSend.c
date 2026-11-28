/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C00517C8
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0050F3C (WfpAleAuthorizeSend.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D50 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0052698 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00550C8 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005F320 (WfpShimIndicateDiscardGeneral.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BE474 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BF8F4 (WfpAlepFreePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00C0260 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00CEB74 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     WfpQueryForSingleProfile @ 0x1C00E2406 (WfpQueryForSingleProfile.c)
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C01649B8 (AleGetOriginalAppId.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C01709A4 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C0171108 (WfpAleAcquirePeerInformation.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C0172A68 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C0172A98 (SetEndpointLooseFiltering.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        char a10,
        __int64 a11,
        _OWORD *a12,
        unsigned __int16 a13,
        _QWORD *a14,
        __int64 a15,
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
        _QWORD *a26,
        __int64 a27,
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
  __int64 v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  int v56; // r8d
  __int64 PeerInformationForPeerName; // rax
  __int64 v58; // rdx
  int v59; // r11d
  __int64 v60; // r8
  char v61; // r9
  __int64 OriginalAppId; // r10
  int v63; // ecx
  int v64; // edx
  int v65; // eax
  int v66; // ecx
  __int64 v67; // r8
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // rcx
  __int64 v71; // rdi
  KSPIN_LOCK *v72; // r14
  KSPIN_LOCK v73; // rax
  __int64 v74; // rax
  char *v75; // rbx
  __int64 v76; // rsi
  __int64 v77; // r13
  __int64 v78; // r9
  unsigned int v79; // eax
  __int64 v80; // rcx
  __int64 v81; // rdx
  int IsDiagnoseEventEnabled; // eax
  __int64 v83; // r8
  void *v84; // r9
  int v85; // ecx
  __int128 *v86; // rdx
  int v87; // r9d
  __int64 v88; // r13
  __int64 inserted; // rax
  char v90; // al
  char v91; // si
  int v92; // ecx
  __int64 v93; // rax
  unsigned int v94; // r10d
  __int64 v95; // rbx
  __int64 v96; // rsi
  int v97; // eax
  __int64 v98; // rcx
  volatile signed __int32 *v99; // rax
  __int64 v100; // rax
  _BYTE *v101; // rsi
  __int64 v102; // rbx
  _QWORD *v104; // r8
  unsigned int v105; // eax
  __int64 v106; // rdx
  __int64 v107; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r12d
  __int64 v109; // rax
  __int64 v110; // rcx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v112; // rcx
  __int64 v113; // rax
  int v114; // ecx
  int v115; // eax
  __int64 v116; // r8
  const char *v117; // rdx
  void (*v118)(void); // rax
  __int64 v119; // rax
  __int64 v120; // rax
  __int128 *v121; // rcx
  __int16 v122; // dx
  __int64 v123; // rax
  __int64 v124; // rdx
  volatile signed __int32 *v125; // rcx
  __int64 v126; // rdx
  __int64 v127; // rax
  int v128; // r8d
  __int64 v129; // rax
  unsigned int v130; // eax
  __int64 v131; // rax
  unsigned int v132; // eax
  __int64 v133; // rax
  _OWORD *v134; // rcx
  _OWORD *v135; // rax
  __int128 v136; // xmm1
  __int128 v137; // xmm0
  __int64 v138; // rcx
  void *v139; // rax
  __int64 v140; // rcx
  __int64 v141; // rax
  __int64 v142; // rax
  char v143; // al
  __int64 v144; // rcx
  struct _LOOKASIDE_LIST_EX *v145; // rax
  struct _LOOKASIDE_LIST_EX *v146; // rax
  struct _LOOKASIDE_LIST_EX *v147; // rax
  _DWORD *v148; // rcx
  __int64 v149; // [rsp+28h] [rbp-118h]
  char v150; // [rsp+C0h] [rbp-80h]
  char v151; // [rsp+C1h] [rbp-7Fh]
  char v152; // [rsp+C2h] [rbp-7Eh]
  char v153; // [rsp+C3h] [rbp-7Dh]
  KIRQL NewIrql; // [rsp+C4h] [rbp-7Ch]
  unsigned __int16 v155; // [rsp+C6h] [rbp-7Ah]
  PVOID v158; // [rsp+D0h] [rbp-70h] BYREF
  int v159; // [rsp+D8h] [rbp-68h] BYREF
  int v160; // [rsp+DCh] [rbp-64h]
  int v161; // [rsp+E0h] [rbp-60h] BYREF
  int v162; // [rsp+E4h] [rbp-5Ch] BYREF
  PVOID v163; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v164; // [rsp+F0h] [rbp-50h]
  PVOID Entry; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v166; // [rsp+100h] [rbp-40h]
  __int64 v167; // [rsp+108h] [rbp-38h]
  __int64 v168; // [rsp+110h] [rbp-30h]
  _QWORD *v169; // [rsp+118h] [rbp-28h]
  __int64 v170; // [rsp+120h] [rbp-20h]
  void *v171; // [rsp+128h] [rbp-18h] BYREF
  void *v172; // [rsp+130h] [rbp-10h] BYREF
  __int64 v173; // [rsp+138h] [rbp-8h] BYREF
  __int64 v174; // [rsp+140h] [rbp+0h] BYREF
  _QWORD *v175; // [rsp+148h] [rbp+8h]
  __int64 v176; // [rsp+150h] [rbp+10h]
  __int128 v177; // [rsp+158h] [rbp+18h] BYREF
  __int64 v178; // [rsp+168h] [rbp+28h] BYREF
  __int64 v179; // [rsp+170h] [rbp+30h]
  KSPIN_LOCK *v180; // [rsp+178h] [rbp+38h]
  __int128 v181; // [rsp+180h] [rbp+40h] BYREF
  PVOID Context; // [rsp+190h] [rbp+50h] BYREF
  __int128 v183; // [rsp+198h] [rbp+58h] BYREF
  __int64 v184; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v185; // [rsp+1B0h] [rbp+70h]
  __int64 v186; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v187; // [rsp+1C0h] [rbp+80h]
  __int64 v188; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v189; // [rsp+1D0h] [rbp+90h]
  __int64 v190; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v191; // [rsp+1E0h] [rbp+A0h]
  int *v192; // [rsp+1E8h] [rbp+A8h]
  _DWORD *v193; // [rsp+1F0h] [rbp+B0h]
  __int128 v194; // [rsp+1F8h] [rbp+B8h] BYREF
  __int64 v195; // [rsp+208h] [rbp+C8h]
  KSPIN_LOCK SpinLock[59]; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v197; // [rsp+3E8h] [rbp+2A8h] BYREF
  __int128 v198; // [rsp+3F8h] [rbp+2B8h] BYREF

  v32 = a17;
  v33 = a25;
  v34 = a18;
  v155 = a13;
  v176 = a11;
  v175 = a14;
  v164 = a15;
  v168 = a19;
  v167 = a22;
  v180 = a24;
  v179 = a27;
  *(_QWORD *)&v197 = a28;
  v192 = a29;
  v160 = a5;
  v174 = a23;
  v193 = a30;
  v35 = 0LL;
  v166 = a6;
  v159 = 0;
  v163 = 0LL;
  Entry = 0LL;
  v150 = 0;
  v158 = 0LL;
  NewIrql = 0;
  v153 = 0;
  v195 = 0LL;
  v184 = 0LL;
  LODWORD(v185) = 0;
  v188 = 0LL;
  LODWORD(v189) = 0;
  v186 = 0LL;
  LODWORD(v187) = 0;
  v190 = 0LL;
  LODWORD(v191) = 0;
  v152 = a17;
  *(_QWORD *)&v198 = a25;
  v169 = a26;
  v194 = 0LL;
  v181 = 0LL;
  v177 = 0LL;
  v183 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v162 = 0;
  v173 = 0LL;
  v178 = 0LL;
  v171 = 0LL;
  v172 = 0LL;
  v170 = 0LL;
  v151 = 0;
  *a26 = 0LL;
  if ( v32 && v34 && (!*(_DWORD *)(v34 + 464) || !*(_QWORD *)(v34 + 472)) )
  {
    *v33 = 4097;
    v71 = WfpReportSysErrorAsNtStatus(v36, "WfpAlepAuthorizeSend", 3221225506LL);
    v84 = 0LL;
    goto LABEL_97;
  }
  KeInitializeSpinLock(SpinLock);
  v37 = *(_DWORD *)(a1 + 48);
  LODWORD(SpinLock[1]) = 0;
  *(_OWORD *)&SpinLock[2] = 0LL;
  if ( (v37 & 0x10) != 0 )
    _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x10u);
  v38 = 1;
  v151 = 1;
  v40 = 2LL;
  if ( KeGetCurrentIrql() < 2u )
  {
    NewIrql = WfpRaiseIrqlToDispatchLevel();
    v153 = 1;
  }
  LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
  v41 = 9 * v39;
  if ( !*((_BYTE *)gPerProcessorContext + 8 * v41 + 32) )
  {
    v42 = (PVOID)*((_QWORD *)gPerProcessorContext + v41 + 3);
    v35 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v41 + 2);
    Entry = v42;
    v158 = v35;
    *((_BYTE *)gPerProcessorContext + 8 * v41 + 32) = 1;
    v151 = 1;
    goto LABEL_8;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &Entry) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v158) )
    {
      v42 = Entry;
      v35 = v158;
      goto LABEL_141;
    }
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                               (__int64)gIncomingValuesLookasideList,
                                               HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, Entry);
  }
  v38 = 0;
  v42 = 0LL;
  v151 = 0;
  Entry = 0LL;
  v158 = 0LL;
  if ( v153 )
  {
    if ( gWfpPerProContext )
    {
      v112 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v112 == 4 || *v112 == 5 )
        *v112 = 0;
    }
    KeLowerIrql(NewIrql);
  }
LABEL_141:
  if ( !v38 )
  {
    v71 = WfpReportSysErrorAsNtStatus(v110, "WfpAlepAuthorizeSend", 3221225626LL);
    v84 = 0LL;
    goto LABEL_96;
  }
LABEL_8:
  memset(v42, 0, 0x290uLL);
  memset(v35, 0, 0x290uLL);
  *((_QWORD *)&v183 + 1) = &v183;
  *(_QWORD *)&v183 = &v183;
  *((_QWORD *)v35 + 78) = &v183;
  v43 = *(_QWORD *)(a1 + 480);
  LOWORD(v177) = a2;
  DWORD1(v177) = *a3;
  *((_QWORD *)&v177 + 1) = v42;
  v185 = *(_QWORD *)(v43 + 16);
  LODWORD(v184) = *(unsigned __int16 *)(v43 + 10);
  *((_DWORD *)v42 + 4 * a3[1]) = 12;
  *((_QWORD *)v42 + 2 * a3[1] + 1) = &v184;
  v44 = *(_QWORD *)(a1 + 488);
  v187 = v44 + 208;
  LODWORD(v186) = *(_DWORD *)(v44 + 72);
  *((_DWORD *)v42 + 4 * a3[2]) = 16;
  *((_QWORD *)v42 + 2 * a3[2] + 1) = &v186;
  v45 = *(_QWORD *)(a1 + 488);
  v46 = *(void **)(v45 + 264);
  if ( v46 )
  {
    if ( (*(_DWORD *)(v45 + 252) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x2000000u);
      v42 = Entry;
      v35 = v158;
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
    v113 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 32LL), &v181);
    v84 = 0LL;
    v71 = v113;
    if ( v113 )
      goto LABEL_96;
  }
  *((_DWORD *)v42 + 4 * a3[38]) = 12;
  *((_QWORD *)v42 + 2 * a3[38] + 1) = &v181;
  v48 = a12;
  *((_OWORD *)v42 + a3[3]) = *a7;
  *((_OWORD *)v42 + a3[7]) = *v48;
  v49 = v160;
  *((_DWORD *)v42 + 4 * a3[6]) = 1;
  *((_BYTE *)v42 + 16 * a3[6] + 8) = v49;
  if ( (v49 != 1 || a4 != 2) && (a4 != 23 || v49 != 58) )
  {
    *((_DWORD *)v42 + 4 * a3[5]) = 2;
    *((_WORD *)v42 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
    *((_DWORD *)v42 + 4 * a3[8]) = 2;
    *((_WORD *)v42 + 8 * a3[8] + 4) = __ROR2__(v155, 8);
    goto LABEL_14;
  }
  v104 = v175;
  *((_DWORD *)v42 + 4 * a3[5]) = 2;
  *((_WORD *)v42 + 8 * a3[5] + 4) = *((unsigned __int8 *)v104 + 4);
  *((_DWORD *)v42 + 4 * a3[8]) = 2;
  *((_WORD *)v42 + 8 * a3[8] + 4) = *((unsigned __int8 *)v104 + 5);
  *((_DWORD *)v42 + 4 * a3[34]) = 2;
  *((_WORD *)v42 + 8 * a3[34] + 4) = *((unsigned __int8 *)v104 + 4);
  v105 = *((unsigned __int8 *)v104 + 4);
  if ( a4 == 2 )
  {
    if ( (_BYTE)v105 == 8 )
      goto LABEL_127;
    if ( (unsigned __int8)v105 <= 0x12u )
    {
      v114 = 417793;
      if ( _bittest(&v114, v105) )
        goto LABEL_127;
    }
  }
  else if ( (_BYTE)v105 == 0x80 || (_BYTE)v105 == 0x81 )
  {
LABEL_127:
    *v35 |= 0x8000000u;
    v35[50] = *(_DWORD *)v104;
  }
LABEL_14:
  v50 = v166;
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
  v53 = v164;
  if ( v164 )
  {
    v54 = *(_QWORD *)(v164 + 48);
    Context = 0LL;
    if ( *(_DWORD *)(v54 + 20) == 131 )
    {
      if ( v167 )
      {
        OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                               v164,
                                               v50,
                                               0,
                                               v167,
                                               (__int64)&Context,
                                               0LL);
        if ( Context )
        {
          v51 = *((_DWORD *)Context + 14);
          IppDereferenceInterface(Context);
        }
        if ( OutgoingPhysicalInterfaceForTunnel == -1073741802 || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
        {
          LOBYTE(v107) = 1;
          IppResolveNeighbor(v167, 0LL, v107, 0LL);
        }
        v53 = v164;
        if ( !v51 && *(_DWORD *)(*(_QWORD *)(v164 + 48) + 24LL) == 14 )
        {
          v115 = WfpQueryForSingleProfile(v164, v106, v107);
          v53 = v164;
          v51 = v115;
        }
        v50 = v166;
        v40 = 2LL;
      }
    }
    else
    {
      v51 = *(_DWORD *)(v164 + 56);
    }
  }
  *v192 = v51;
  AlepFillEdgeInterfaceRelatedFields(v53, a3, 0LL, 0LL, v53, v50, v167, 0, a16, v51, 0, (__int64)v42);
  if ( *((_DWORD *)v42 + 4 * a3[31]) )
    *v193 = *((_DWORD *)v42 + 4 * a3[31] + 2);
  v55 = v164 + 80;
  v56 = v176;
  *((_DWORD *)v42 + 4 * a3[35]) = 4;
  *((_QWORD *)v42 + 2 * a3[35] + 1) = v55;
  PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v56, v155, (__int64)&v173);
  v59 = 0;
  if ( PeerInformationForPeerName || (v58 = v173) == 0 )
  {
    v60 = 0LL;
  }
  else
  {
    *((_DWORD *)v42 + 4 * a3[33]) = 12;
    *((_QWORD *)v42 + 2 * a3[33] + 1) = *(_QWORD *)(v58 + 64);
    v60 = *(unsigned __int8 *)(v58 + 2);
  }
  v61 = v152;
  if ( v152 && v34 )
  {
    v109 = v34;
    while ( *(_BYTE *)(v109 + 40) )
    {
      v109 = *(_QWORD *)(v109 + 48);
      if ( !v109 )
      {
        OriginalAppId = 0LL;
        goto LABEL_24;
      }
    }
    OriginalAppId = AleGetOriginalAppId(v34, v58, v60);
    v170 = OriginalAppId;
  }
  else
  {
    OriginalAppId = 0LL;
  }
  if ( OriginalAppId )
  {
    v189 = *(_QWORD *)(OriginalAppId + 8);
    LODWORD(v188) = *(unsigned __int16 *)(OriginalAppId + 2);
    *((_DWORD *)v42 + 4 * a3[36]) = 12;
    *((_QWORD *)v42 + 2 * a3[36] + 1) = &v188;
  }
  else
  {
LABEL_24:
    *((_DWORD *)v42 + 4 * a3[36]) = v59;
  }
  v63 = v59;
  *((_DWORD *)v42 + 4 * a3[16]) = 3;
  if ( a1 != -168 )
  {
    v63 = 2 * (*(_DWORD *)(a1 + 200) & 1);
    if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
      v63 |= 0x10000u;
  }
  v64 = v63 | 1;
  if ( !v61 )
    v64 = v63;
  if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    v64 |= 0x10u;
  v65 = v64 | 0x4000;
  if ( !(_DWORD)v60 )
    v65 = v64;
  v66 = v65 | 0x100000;
  if ( !v34 )
    v66 = v65;
  if ( OriginalAppId )
    v66 |= 0x200000u;
  v67 = v166;
  *((_DWORD *)v42 + 4 * a3[16] + 2) = v66;
  *((_DWORD *)v42 + 4 * a3[40]) = 3;
  *((_DWORD *)v42 + 4 * a3[40] + 2) = ***(_DWORD ***)(v67 + 8);
  BYTE8(v194) = v59;
  *(_QWORD *)&v194 = SpinLock;
  if ( *(_DWORD *)(a1 + 680) == 1 )
    v35[1] |= 0x80000u;
  *v35 |= 0x80u;
  *((_QWORD *)v35 + 1) = &v194;
  *v35 |= 0x20u;
  v68 = a21;
  *((_QWORD *)v35 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *v35 |= 0x400u;
  v35[11] = v68;
  *v35 |= 0x800u;
  v69 = v168;
  v35[20] = ***(_DWORD ***)(v67 + 8);
  *v35 |= 0x4000u;
  *((_QWORD *)v35 + 13) = v69;
  if ( v34 )
  {
    *v35 |= 0x20000000u;
    *((_QWORD *)v35 + 26) = v34 + 72;
    if ( *(_DWORD *)(v34 + 464) != v59 )
    {
      *v35 |= 0x10000000u;
      v35[51] = *(_DWORD *)(v34 + 464);
    }
  }
  v70 = *(_QWORD *)(a1 + 480);
  v191 = *(_QWORD *)(v70 + 16);
  LODWORD(v190) = *(unsigned __int16 *)(v70 + 10);
  *v35 |= 8u;
  *((_QWORD *)v35 + 6) = &v190;
  *v35 |= 0x10u;
  *((_QWORD *)v35 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *(_WORD *)(a1 + 416) = a2;
  KfdGetLayerCacheEpoch(a2, a1 + 408);
  if ( (*(_DWORD *)(a1 + 48) & 0x40) == 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
    v35 = v158;
  }
  KfdGetLayerCacheEpoch(a2, &v159);
  *v35 |= 0x8000u;
  v71 = 0LL;
  v72 = v180;
  *((_QWORD *)v35 + 14) = *v180;
  if ( v72[6] )
  {
    *v35 |= 0x4000000u;
    *((_QWORD *)v35 + 24) = v72[6];
  }
  if ( *((_DWORD *)v72 + 2) )
  {
    *v35 |= 0x20000u;
    v35[30] = *((_DWORD *)v72 + 2);
  }
  if ( v72[2] )
  {
    *v35 |= 0x10000u;
    *((_QWORD *)v35 + 16) = v72[2];
    v35[34] = *((_DWORD *)v72 + 6);
  }
  if ( v72[4] )
  {
    *v35 |= 0x800000u;
    *((_QWORD *)v35 + 18) = v72[4];
    v35[38] = *((_DWORD *)v72 + 10);
  }
  LODWORD(SpinLock[16]) = 1;
  WORD2(SpinLock[16]) = 256;
  SpinLock[17] = 0LL;
  SpinLock[18] = 0LL;
  if ( !gAleDebugEnabled || WfpPoolAllocNonPaged(80LL, 1919247937LL, &SpinLock[19]) )
  {
    SpinLock[19] = 0xBADBADFABADBADFAuLL;
    v73 = 0xBADBADFABADBADFAuLL;
  }
  else
  {
    v73 = SpinLock[19];
  }
  if ( gAleDebugEnabled && v73 != 0xBADBADFABADBADFAuLL )
    _InterlockedAdd((volatile signed __int32 *)(v73 + 4), 1u);
  v180 = &SpinLock[16];
  LODWORD(SpinLock[16]) += 4;
  KfdAleInitializeFlowTable(&SpinLock[9], 0LL);
  v74 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v178);
  v75 = (char *)v158;
  if ( !v74 )
  {
    *(_DWORD *)v158 |= 2u;
    *((_QWORD *)v75 + 4) = v178;
    if ( v34 )
      *(_QWORD *)(v34 + 504) = v178;
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v76 = v198;
  v77 = v174;
  v149 = v198;
  v78 = v174;
  v75[592] = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
  *(_OWORD *)(v75 + 600) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
  *((_QWORD *)v75 + 77) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
  *((_OWORD *)v75 + 40) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
  v79 = KfdClassify((unsigned __int16)v177, &v177, v75, v78, 0LL, v149);
  v81 = 0LL;
  if ( v79 )
  {
    v116 = v79;
    v117 = "KfdClassify";
LABEL_186:
    v119 = WfpReportSysErrorAsNtStatus(v80, v117, v116);
    goto LABEL_143;
  }
  v80 = *((_QWORD *)v75 + 13);
  if ( !v80 || !*(_BYTE *)(v80 + 81) )
  {
    if ( *(_DWORD *)v76 != 4097 )
      goto LABEL_62;
    v116 = 3221225506LL;
    v117 = "WfpAleClassify";
    goto LABEL_186;
  }
  v150 = 1;
  if ( !*(_DWORD *)(v80 + 8) )
    v80 = *(_QWORD *)(v80 + 336);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v80 + 84), 0xFFFFFFFF) == 1 )
  {
    v118 = *(void (**)(void))(v80 + 24);
    *(_BYTE *)(v80 + 81) = 0;
    v118();
  }
  v119 = WfpReportSysErrorAsNtStatus(v80, "WfpAleClassify", 259LL);
  v75 = (char *)v158;
LABEL_143:
  v71 = v119;
  v81 = 0LL;
  if ( v119 && (_DWORD)v119 != 259 )
  {
    WfpShimIndicateDiscardGeneral((unsigned __int16)v177, (unsigned int)&v177, (_DWORD)v75, v77, 0, v76);
LABEL_189:
    WfpReportError(v71, "WfpAleClassify");
    v84 = 0LL;
    goto LABEL_66;
  }
LABEL_62:
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v81 = 16LL;
  IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v81);
  v84 = 0LL;
  if ( IsDiagnoseEventEnabled )
  {
    if ( v77 )
      v120 = *(_QWORD *)(v77 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v120 = *((_QWORD *)v75 + 63);
    IndicateAleSuccessAudit((unsigned __int16)v177, (unsigned int)&v177, (_DWORD)v75, *(_QWORD *)(v76 + 16), v120);
    v84 = 0LL;
  }
  if ( v71 )
    goto LABEL_189;
LABEL_66:
  if ( v150 )
  {
    _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x8000u);
    v75 = (char *)v158;
  }
  else if ( v71 )
  {
    goto LABEL_96;
  }
  v83 = v166;
  if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
    *(_QWORD *)(a1 + 472) = v166;
  if ( (unsigned int)(a20 - 3) <= 1 )
  {
    v85 = *((_DWORD *)v75 + 72);
    if ( v85 && (v85 != 3 || *((_DWORD *)v75 + 74) == 1) )
    {
      v88 = (__int64)v169;
    }
    else
    {
      v86 = &v197;
      v161 = 0;
      v197 = 0LL;
      v174 = *v175;
      if ( a4 == 2 )
        v86 = (__int128 *)&v161;
      if ( *((_DWORD *)v75 + 88) )
        v87 = *((_DWORD *)v75 + 90);
      else
        v87 = v162;
      if ( v85 )
      {
        v143 = 2;
        if ( *((_DWORD *)v75 + 74) == 2 )
          v143 = 10;
        LOBYTE(v40) = v143;
      }
      v88 = (__int64)v169;
      LODWORD(v174) = 0;
      inserted = WfpAleInsertRemoteEndpoint(
                   a1,
                   a4,
                   v160,
                   v164,
                   v83,
                   a8,
                   (__int64)v86,
                   0,
                   v152,
                   (__int64)&v174,
                   a2,
                   v159,
                   1,
                   v167,
                   0LL,
                   (__int64)SpinLock,
                   v87,
                   0,
                   v40,
                   0,
                   (__int64)v75,
                   (__int64)v169,
                   v179);
      v84 = 0LL;
      v71 = inserted;
      if ( inserted )
        goto LABEL_96;
      if ( (*(_DWORD *)(a1 + 48) & 0x80u) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x80u);
    }
    goto LABEL_93;
  }
  v90 = 0;
  v91 = 0;
  if ( *((_DWORD *)v75 + 84) )
    v92 = *((_DWORD *)v75 + 86);
  else
    v92 = v162;
  if ( *((_DWORD *)v75 + 76) && *((_DWORD *)v75 + 78) == 1 )
    v90 = 1;
  if ( *((_DWORD *)v75 + 80) && *((_DWORD *)v75 + 82) == 1 )
    v91 = 1;
  if ( !v90 && !v91 )
  {
    v88 = (__int64)v169;
    v93 = WfpAleInsertRemoteEndpoint(
            a1,
            a4,
            v160,
            v164,
            v83,
            a8,
            v176,
            v155,
            v152,
            (__int64)v175,
            a2,
            v159,
            1,
            v167,
            0LL,
            (__int64)SpinLock,
            v92,
            0,
            1,
            0,
            (__int64)v75,
            (__int64)v169,
            v179);
    v84 = 0LL;
    v71 = v93;
    if ( !v93 )
    {
      v94 = 1;
      goto LABEL_88;
    }
LABEL_96:
    v35 = v163;
    goto LABEL_97;
  }
  v88 = (__int64)v169;
  v121 = &v198;
  v122 = 0;
  if ( !v91 )
    v122 = v155;
  v162 = 0;
  if ( a4 == 2 )
    v121 = (__int128 *)&v162;
  v198 = 0LL;
  v123 = WfpAleInsertRemoteEndpoint(
           a1,
           a4,
           v160,
           v164,
           v83,
           a8,
           (__int64)v121,
           v122,
           v152,
           (__int64)v175,
           a2,
           v159,
           1,
           v167,
           0LL,
           (__int64)SpinLock,
           0,
           0,
           1,
           v91 + 1,
           (__int64)v75,
           (__int64)v169,
           v179);
  v84 = 0LL;
  v71 = v123;
  if ( v123 )
    goto LABEL_96;
  LOBYTE(v124) = 1;
  SetEndpointLooseFiltering(a1, v124, v83, 0LL);
  if ( v91 )
    SetEndpointLocalOnlyFiltering();
LABEL_88:
  v95 = *(_QWORD *)v88;
  if ( v173 && *(_BYTE *)(v173 + 1) != (_BYTE)v84 && gAleEnableNameOnSecureSocket != (_DWORD)v84 )
  {
    v125 = *(volatile signed __int32 **)(v95 + 256);
    if ( v125 && _InterlockedExchangeAdd(v125 + 6, 0xFFFFFFFF) == 1 )
    {
      WfpAlepFreePeerInformation((PVOID)v125);
      v84 = 0LL;
      v94 = 1;
    }
    v126 = v173;
    *(_QWORD *)(v95 + 256) = v173;
    _InterlockedAdd((volatile signed __int32 *)(v126 + 24), v94);
    _InterlockedOr((volatile signed __int32 *)(v95 + 48), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(v95 + 52), 0xFFFFFFFE);
  }
  v96 = *(_QWORD *)v88;
  v71 = (__int64)v84;
  v97 = *(_DWORD *)(*(_QWORD *)v88 + 48LL);
  if ( (v97 & 0x4000) == 0 )
  {
    if ( v150 == (_BYTE)v84 )
    {
      v98 = v168;
      _InterlockedAdd(*(volatile signed __int32 **)(v168 + 48), v94);
      v99 = *(volatile signed __int32 **)(v98 + 64);
      *(_QWORD *)(v96 + 288) = v99;
      _InterlockedAdd(v99, v94);
    }
    goto LABEL_92;
  }
  if ( (v97 & 0x8000) != 0 )
  {
LABEL_92:
    _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v88 + 48LL), 0x100000u);
LABEL_93:
    if ( *(_QWORD *)v88 && v170 )
      _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)v88 + 52LL), 0x10000u);
    goto LABEL_96;
  }
  v127 = v168;
  v128 = v176;
  *(_QWORD *)(v168 + 16) = v96;
  *(_QWORD *)(v96 + 288) = *(_QWORD *)(v127 + 64);
  if ( !WfpAleAcquirePeerInformation(a1, a4, v128, v155, v96 + 256) )
    _InterlockedOr((volatile signed __int32 *)(v96 + 48), 0x10000u);
  v129 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v163);
  v35 = v163;
  v84 = 0LL;
  v71 = v129;
  if ( !v129 )
  {
    memset(v163, 0, 0x150uLL);
    v130 = *((_DWORD *)v72 + 6);
    if ( !v130 || (v131 = WfpPoolAllocNonPaged(v130, 1432710209LL, &v171), v84 = 0LL, (v71 = v131) == 0) )
    {
      v132 = *((_DWORD *)v72 + 10);
      if ( !v132 || (v133 = WfpPoolAllocNonPaged(v132, 1432710209LL, &v172), v84 = 0LL, (v71 = v133) == 0) )
      {
        v134 = (_OWORD *)v168;
        v135 = v35;
        do
        {
          *v135 = *v134;
          v135[1] = v134[1];
          v135[2] = v134[2];
          v135[3] = v134[3];
          v135[4] = v134[4];
          v135[5] = v134[5];
          v135[6] = v134[6];
          v135 += 8;
          v136 = v134[7];
          v134 += 8;
          *(v135 - 1) = v136;
          --v40;
        }
        while ( v40 );
        *v135 = *v134;
        v135[1] = v134[1];
        v135[2] = v134[2];
        v135[3] = v134[3];
        v137 = v134[4];
        v138 = v174;
        v135[4] = v137;
        v139 = v171;
        *((_QWORD *)v35 + 35) = v138;
        *((_QWORD *)v35 + 36) = v139;
        v35[74] = *((_DWORD *)v72 + 6);
        *((_QWORD *)v35 + 38) = v172;
        v35[78] = *((_DWORD *)v72 + 10);
        v140 = *((_QWORD *)v35 + 35);
        v171 = 0LL;
        v172 = 0LL;
        NetioReferenceNetBufferList(v140, 128LL);
        v141 = WfpAleSecureSocketAdd(
                 v96,
                 *(unsigned __int16 *)(v96 + 60),
                 (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                 (_DWORD)v35,
                 v176);
        v84 = 0LL;
        v71 = v141;
        if ( !v141 )
        {
          v142 = *(_QWORD *)v88;
          v163 = 0LL;
          _InterlockedOr((volatile signed __int32 *)(v142 + 48), 0x8000u);
          v150 = 1;
          *(_BYTE *)(v168 + 81) = 1;
          *(_BYTE *)v197 = 1;
          goto LABEL_92;
        }
      }
    }
  }
LABEL_97:
  if ( *((void **)&v181 + 1) != v84 )
  {
    WfpPoolFree((void **)&v181 + 1);
    v84 = 0LL;
    *((_QWORD *)&v181 + 1) = 0LL;
    LODWORD(v181) = 0;
  }
  if ( v35 )
  {
    v144 = *((_QWORD *)v35 + 35);
    if ( v144 )
    {
      NetioDereferenceNetBufferList(v144, 0LL);
      v84 = 0LL;
    }
    if ( *((void **)v35 + 36) != v84 )
    {
      WfpPoolFree((void **)v35 + 36);
      v84 = 0LL;
    }
    if ( *((void **)v35 + 38) != v84 )
      WfpPoolFree((void **)v35 + 38);
    v145 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                          (__int64)authorizeContextPPLookasideList,
                                          HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(v145, v163);
    v84 = 0LL;
  }
  if ( v171 != v84 )
  {
    WfpPoolFree(&v171);
    v84 = 0LL;
  }
  if ( v172 != v84 )
  {
    WfpPoolFree(&v172);
    v84 = 0LL;
  }
  if ( v173 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, v173, v83, v84);
    v84 = 0LL;
  }
  if ( (void *)SpinLock[31] != v84 )
  {
    WfpAlepFreePeerTokenInformation(&SpinLock[31]);
    v84 = 0LL;
  }
  if ( (void *)SpinLock[12] != v84 )
  {
    KfdAleNotifyFlowDeletion(&SpinLock[9]);
    LOBYTE(v84) = 0;
  }
  HIDWORD(v100) = 0;
  if ( v150 != (_BYTE)v84 )
    v71 = 259LL;
  if ( v151 != (_BYTE)v84 )
  {
    LODWORD(v100) = HIDWORD(KeGetPcr()[1].LockArray);
    v101 = gPerProcessorContext;
    v102 = 9 * v100;
    KfdReleaseTerminatingFilters(*((_QWORD *)v158 + 78));
    if ( Entry == *(PVOID *)&v101[8 * v102 + 24] )
    {
      v101[8 * v102 + 32] = 0;
    }
    else
    {
      v146 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gMetadataLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v146, v158);
      v147 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gIncomingValuesLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v147, Entry);
    }
    if ( v153 )
    {
      if ( gWfpPerProContext )
      {
        v148 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v148 == 4 || *v148 == 5 )
          *v148 = 0;
      }
      KeLowerIrql(NewIrql);
    }
  }
  if ( v71 )
    WfpReportError(v71, "WfpAlepAuthorizeSend");
  return v71;
}
