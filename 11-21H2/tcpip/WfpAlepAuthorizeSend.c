/*
 * XREFs of WfpAlepAuthorizeSend @ 0x1C005F30C
 * Callers:
 *     WfpAleAuthorizeSend @ 0x1C0060110 (WfpAleAuthorizeSend.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005BB7C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C005D710 (WfpAleInsertRemoteEndpoint.c)
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C008CC28 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00C39B4 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     AleGetOriginalAppId @ 0x1C0154F08 (AleGetOriginalAppId.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1C0161994 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleAcquirePeerInformation @ 0x1C01620D8 (WfpAleAcquirePeerInformation.c)
 *     SetEndpointLocalOnlyFiltering @ 0x1C01637A8 (SetEndpointLocalOnlyFiltering.c)
 *     SetEndpointLooseFiltering @ 0x1C01637D4 (SetEndpointLooseFiltering.c)
 */

__int64 __fastcall WfpAlepAuthorizeSend(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        char a10,
        _SLIST_ENTRY *a11,
        _SLIST_ENTRY *a12,
        unsigned __int16 a13,
        __int64 *a14,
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
        PSLIST_ENTRY *a26,
        _BYTE *a27,
        __int64 a28,
        int *a29,
        _DWORD *a30)
{
  char v31; // r12
  _DWORD *v33; // rsi
  PSLIST_ENTRY v34; // rbx
  __int64 v35; // r13
  __int64 v36; // rcx
  int v37; // eax
  char v38; // di
  __int64 v39; // rcx
  __int64 v40; // r12
  __int64 v41; // rcx
  _SLIST_ENTRY *v42; // rsi
  PSLIST_ENTRY v43; // rbx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rax
  void *v47; // rcx
  __int64 v48; // rax
  _SLIST_ENTRY *v49; // rax
  int v50; // ecx
  __int64 v51; // r10
  int v52; // edi
  char v53; // cl
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int8 *v57; // r8
  __int64 PeerInformationForPeerName; // rax
  ULONG_PTR *v59; // rdx
  int v60; // r11d
  __int64 v61; // r8
  char v62; // r9
  __int64 v63; // r10
  int v64; // ecx
  int v65; // edx
  int v66; // eax
  int v67; // ecx
  __int64 v68; // r8
  bool v69; // zf
  __int64 *v70; // rsi
  int v71; // eax
  __int64 v72; // rcx
  __int64 v73; // rcx
  __int64 v74; // rdi
  KSPIN_LOCK *v75; // r14
  KSPIN_LOCK v76; // rax
  __int64 v77; // rax
  PSLIST_ENTRY v78; // rbx
  __int64 v79; // r13
  __int64 v80; // r9
  unsigned int v81; // eax
  __int64 v82; // rcx
  __int64 v83; // rcx
  __int64 v84; // rdx
  int IsDiagnoseEventEnabled; // eax
  ULONG_PTR *v86; // rdx
  _SLIST_ENTRY *v87; // r9
  __int64 v88; // r8
  int Next; // ecx
  _SLIST_ENTRY *v90; // rdx
  int v91; // r9d
  PSLIST_ENTRY *v92; // r13
  __int64 inserted; // rax
  char v94; // al
  char v95; // si
  int v96; // ecx
  __int64 v97; // rax
  unsigned int v98; // r10d
  PSLIST_ENTRY v99; // rbx
  PSLIST_ENTRY v100; // rsi
  int v101; // eax
  __int64 v102; // rcx
  volatile signed __int32 *v103; // rax
  KIRQL v104; // r14
  __int64 v105; // rax
  _BYTE *v106; // rsi
  __int64 v107; // rbx
  __int64 v108; // rdx
  __int64 *v110; // r8
  unsigned int v111; // eax
  __int64 v112; // rax
  __int64 v113; // rcx
  __int64 v114; // rdx
  __int64 ListIndex; // rbx
  _DWORD *v116; // rcx
  __int64 v117; // rax
  int v118; // ecx
  __int64 v119; // rdx
  __int64 v120; // r8
  int OutgoingPhysicalInterfaceForTunnel; // r12d
  int v122; // eax
  __int64 v123; // rax
  __int64 OriginalAppId; // rax
  __int64 v125; // rax
  void (__fastcall *v126)(__int64, _QWORD); // rax
  __int64 v127; // rax
  _SLIST_ENTRY *v128; // rcx
  __int16 v129; // dx
  __int64 v130; // rax
  __int64 v131; // r8
  __int64 v132; // rdx
  __int64 v133; // rcx
  __int64 v134; // r8
  _SLIST_ENTRY *v135; // rcx
  __int64 v136; // rax
  int v137; // r8d
  __int64 v138; // rax
  unsigned int v139; // eax
  __int64 v140; // rax
  unsigned int v141; // eax
  __int64 v142; // rax
  _OWORD *v143; // rcx
  _OWORD *v144; // rax
  __int128 v145; // xmm1
  __int64 v146; // rcx
  __int64 v147; // rax
  PSLIST_ENTRY v148; // rax
  char v149; // al
  __int64 v150; // rcx
  __int64 v151; // rbx
  __int64 v152; // rbx
  __int64 v153; // rdx
  __int64 v154; // rbx
  _DWORD *v155; // rcx
  __int64 v156; // [rsp+28h] [rbp-118h]
  KIRQL NewIrql; // [rsp+C0h] [rbp-80h]
  char v158; // [rsp+C1h] [rbp-7Fh]
  char v159; // [rsp+C2h] [rbp-7Eh]
  char v160; // [rsp+C3h] [rbp-7Dh]
  char v161; // [rsp+C4h] [rbp-7Ch]
  unsigned __int16 v162; // [rsp+C6h] [rbp-7Ah]
  PSLIST_ENTRY v165; // [rsp+D0h] [rbp-70h] BYREF
  PSLIST_ENTRY v166; // [rsp+D8h] [rbp-68h] BYREF
  PSLIST_ENTRY ListEntry; // [rsp+E0h] [rbp-60h] BYREF
  int v168; // [rsp+E8h] [rbp-58h] BYREF
  int v169; // [rsp+ECh] [rbp-54h]
  int v170; // [rsp+F0h] [rbp-50h] BYREF
  int v171; // [rsp+F4h] [rbp-4Ch] BYREF
  __int64 v172; // [rsp+F8h] [rbp-48h]
  __int64 v173; // [rsp+100h] [rbp-40h]
  __int64 *v174; // [rsp+108h] [rbp-38h] BYREF
  __int64 v175; // [rsp+110h] [rbp-30h]
  __int64 v176; // [rsp+118h] [rbp-28h]
  PSLIST_ENTRY *v177; // [rsp+120h] [rbp-20h]
  __int64 v178; // [rsp+128h] [rbp-18h]
  _SLIST_ENTRY *v179; // [rsp+130h] [rbp-10h] BYREF
  ULONG_PTR *v180; // [rsp+138h] [rbp-8h] BYREF
  _SLIST_ENTRY *v181; // [rsp+140h] [rbp+0h] BYREF
  __int64 v182; // [rsp+148h] [rbp+8h]
  _SLIST_ENTRY *v183; // [rsp+150h] [rbp+10h]
  __int128 v184; // [rsp+158h] [rbp+18h] BYREF
  _SLIST_ENTRY *v185; // [rsp+168h] [rbp+28h] BYREF
  _BYTE *v186; // [rsp+170h] [rbp+30h]
  KSPIN_LOCK *v187; // [rsp+178h] [rbp+38h]
  __int128 v188; // [rsp+180h] [rbp+40h] BYREF
  PVOID Context; // [rsp+190h] [rbp+50h] BYREF
  __int128 v190; // [rsp+198h] [rbp+58h] BYREF
  __int64 v191; // [rsp+1A8h] [rbp+68h] BYREF
  __int64 v192; // [rsp+1B0h] [rbp+70h]
  __int64 v193; // [rsp+1B8h] [rbp+78h] BYREF
  __int64 v194; // [rsp+1C0h] [rbp+80h]
  __int64 v195; // [rsp+1C8h] [rbp+88h] BYREF
  __int64 v196; // [rsp+1D0h] [rbp+90h]
  __int64 v197; // [rsp+1D8h] [rbp+98h] BYREF
  __int64 v198; // [rsp+1E0h] [rbp+A0h]
  int *v199; // [rsp+1E8h] [rbp+A8h]
  _DWORD *v200; // [rsp+1F0h] [rbp+B0h]
  __int128 v201; // [rsp+1F8h] [rbp+B8h] BYREF
  __int64 v202; // [rsp+208h] [rbp+C8h]
  KSPIN_LOCK SpinLock[59]; // [rsp+210h] [rbp+D0h] BYREF
  __int128 v204; // [rsp+3E8h] [rbp+2A8h] BYREF
  __int128 v205; // [rsp+3F8h] [rbp+2B8h] BYREF

  v31 = a17;
  v33 = a25;
  v34 = 0LL;
  v35 = a18;
  v162 = a13;
  v183 = a11;
  v174 = a14;
  v172 = a15;
  v176 = a19;
  v175 = a22;
  v182 = a23;
  v187 = a24;
  v186 = a27;
  *(_QWORD *)&v204 = a28;
  v199 = a29;
  v169 = a5;
  v200 = a30;
  v173 = a6;
  v168 = 0;
  v166 = 0LL;
  ListEntry = 0LL;
  v158 = 0;
  v165 = 0LL;
  NewIrql = 0;
  v161 = 0;
  v202 = 0LL;
  v191 = 0LL;
  LODWORD(v192) = 0;
  v195 = 0LL;
  LODWORD(v196) = 0;
  v193 = 0LL;
  LODWORD(v194) = 0;
  v197 = 0LL;
  LODWORD(v198) = 0;
  v160 = a17;
  *(_QWORD *)&v205 = a25;
  v177 = a26;
  v201 = 0LL;
  v188 = 0LL;
  v184 = 0LL;
  v190 = 0LL;
  memset(SpinLock, 0, sizeof(SpinLock));
  v171 = 0;
  v180 = 0LL;
  v185 = 0LL;
  v181 = 0LL;
  v179 = 0LL;
  v178 = 0LL;
  v159 = 0;
  *a26 = 0LL;
  if ( !v31 || !v35 || *(_DWORD *)(v35 + 464) && *(_QWORD *)(v35 + 472) )
  {
    KeInitializeSpinLock(SpinLock);
    v37 = *(_DWORD *)(a1 + 48);
    LODWORD(SpinLock[1]) = 0;
    *(_OWORD *)&SpinLock[2] = 0LL;
    if ( (v37 & 0x10) != 0 )
      _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x10u);
    v38 = 1;
    v159 = 1;
    v40 = 2LL;
    if ( KeGetCurrentIrql() < 2u )
    {
      NewIrql = WfpRaiseIrqlToDispatchLevel();
      v161 = 1;
    }
    LODWORD(v39) = HIDWORD(KeGetPcr()[1].LockArray);
    v41 = 9 * v39;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v41 + 32) )
    {
      v42 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v41 + 3);
      v43 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v41 + 2);
      ListEntry = v42;
      v165 = v43;
      *((_BYTE *)gPerProcessorContext + 8 * v41 + 32) = 1;
      v159 = 1;
      goto LABEL_8;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v165) )
      {
        v42 = ListEntry;
        v43 = v165;
        goto LABEL_142;
      }
      LODWORD(v114) = HIDWORD(KeGetPcr()[1].LockArray);
      ListIndex = PplpRetrieveListIndex(gIncomingValuesLookasideList, v114);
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
    }
    v42 = 0LL;
    ListEntry = 0LL;
    v43 = 0LL;
    v165 = 0LL;
    v38 = 0;
    v159 = 0;
    if ( v161 )
    {
      if ( gWfpPerProContext )
      {
        v116 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v116 - 4) <= 1 )
          *v116 = 0;
      }
      v104 = NewIrql;
      KeLowerIrql(NewIrql);
      v159 = 0;
      goto LABEL_129;
    }
LABEL_142:
    if ( v38 )
    {
LABEL_8:
      memset(v42, 0, 0x290uLL);
      memset(v43, 0, 0x290uLL);
      *((_QWORD *)&v190 + 1) = &v190;
      *(_QWORD *)&v190 = &v190;
      v43[39].Next = (_SLIST_ENTRY *)&v190;
      v44 = *(_QWORD *)(a1 + 480);
      LOWORD(v184) = a2;
      DWORD1(v184) = *a3;
      *((_QWORD *)&v184 + 1) = v42;
      v192 = *(_QWORD *)(v44 + 16);
      LODWORD(v191) = *(unsigned __int16 *)(v44 + 10);
      LODWORD(v42[a3[1]].Next) = 12;
      *((_QWORD *)&v42[a3[1]].Next + 1) = &v191;
      v45 = *(_QWORD *)(a1 + 488);
      v194 = v45 + 184;
      LODWORD(v193) = *(_DWORD *)(v45 + 72);
      LODWORD(v42[a3[2]].Next) = 16;
      *((_QWORD *)&v42[a3[2]].Next + 1) = &v193;
      v46 = *(_QWORD *)(a1 + 488);
      v47 = *(void **)(v46 + 240);
      if ( v47 )
      {
        if ( (*(_DWORD *)(v46 + 228) & 0x4000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x2000000u);
          v42 = ListEntry;
          v43 = v165;
        }
      }
      else
      {
        v47 = &gAleNullSid;
      }
      v43[35].Next = (_SLIST_ENTRY *)a1;
      LODWORD(v42[a3[37]].Next) = 13;
      *((_QWORD *)&v42[a3[37]].Next + 1) = v47;
      v48 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 120LL);
      if ( v48 )
      {
        v117 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 32LL), &v188);
        v87 = 0LL;
        v74 = v117;
        if ( v117 )
          goto LABEL_95;
      }
      LODWORD(v42[a3[38]].Next) = 12;
      *((_QWORD *)&v42[a3[38]].Next + 1) = &v188;
      v49 = a12;
      v42[a3[3]] = *a7;
      v42[a3[7]] = *v49;
      v50 = v169;
      LODWORD(v42[a3[6]].Next) = 1;
      *((_BYTE *)&v42[a3[6]].Next + 8) = v50;
      if ( (v50 != 1 || a4 != 2) && (a4 != 23 || v50 != 58) )
      {
        LODWORD(v42[a3[5]].Next) = 2;
        *((_WORD *)&v42[a3[5]].Next + 4) = __ROR2__(a8, 8);
        LODWORD(v42[a3[8]].Next) = 2;
        *((_WORD *)&v42[a3[8]].Next + 4) = __ROR2__(v162, 8);
        goto LABEL_14;
      }
      v110 = v174;
      LODWORD(v42[a3[5]].Next) = 2;
      *((_WORD *)&v42[a3[5]].Next + 4) = *((unsigned __int8 *)v110 + 4);
      LODWORD(v42[a3[8]].Next) = 2;
      *((_WORD *)&v42[a3[8]].Next + 4) = *((unsigned __int8 *)v110 + 5);
      LODWORD(v42[a3[34]].Next) = 2;
      *((_WORD *)&v42[a3[34]].Next + 4) = *((unsigned __int8 *)v110 + 4);
      v111 = *((unsigned __int8 *)v110 + 4);
      if ( a4 == 2 )
      {
        if ( (unsigned __int8)v111 > 0x12u || (v118 = 418049, !_bittest(&v118, v111)) )
        {
LABEL_14:
          v51 = v173;
          v52 = 0;
          LODWORD(v42[a3[4]].Next) = 1;
          *((_BYTE *)&v42[a3[4]].Next + 8) = a9;
          LODWORD(v42[a3[12]].Next) = 4;
          *((_QWORD *)&v42[a3[12]].Next + 1) = &a10;
          LODWORD(v42[a3[13]].Next) = 3;
          *((_DWORD *)&v42[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 48LL) + 20LL);
          LODWORD(v42[a3[14]].Next) = 3;
          v53 = a20;
          *((_DWORD *)&v42[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 8) + 48LL) + 24LL);
          LODWORD(v42[a3[11]].Next) = 1;
          *((_BYTE *)&v42[a3[11]].Next + 8) = v53;
          LODWORD(v42[a3[19]].Next) = 3;
          *((_DWORD *)&v42[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(v51 + 8) + 8LL);
          v54 = v172;
          if ( v172 )
          {
            v55 = *(_QWORD *)(v172 + 48);
            Context = 0LL;
            if ( *(_DWORD *)(v55 + 20) == 131 )
            {
              if ( v175 )
              {
                OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                       v172,
                                                       v51,
                                                       0,
                                                       v175,
                                                       (__int64)&Context,
                                                       0LL);
                if ( Context )
                {
                  v52 = *((_DWORD *)Context + 14);
                  IppDereferenceInterface(Context);
                }
                if ( OutgoingPhysicalInterfaceForTunnel == -1073741802
                  || OutgoingPhysicalInterfaceForTunnel == -1073741267 )
                {
                  LOBYTE(v120) = 1;
                  IppResolveNeighbor(v175, 0LL, v120, 0LL);
                }
                v54 = v172;
                if ( !v52 && *(_DWORD *)(*(_QWORD *)(v172 + 48) + 24LL) == 14 )
                {
                  v122 = WfpQueryForSingleProfile(v172, v119);
                  v54 = v172;
                  v52 = v122;
                }
                v51 = v173;
                v40 = 2LL;
              }
            }
            else
            {
              v52 = *(_DWORD *)(v172 + 56);
            }
          }
          *v199 = v52;
          AlepFillEdgeInterfaceRelatedFields(v54, a3, 0LL, 0LL, v54, v51, v175, 0, a16, v52, 0, (__int64)v42);
          if ( LODWORD(v42[a3[31]].Next) )
            *v200 = *((_DWORD *)&v42[a3[31]].Next + 2);
          v56 = v172 + 80;
          v57 = (unsigned __int8 *)v183;
          LODWORD(v42[a3[35]].Next) = 4;
          *((_QWORD *)&v42[a3[35]].Next + 1) = v56;
          PeerInformationForPeerName = WfpAleFindPeerInformationForPeerName(a1, a2, v57, v162, &v180);
          v60 = 0;
          if ( PeerInformationForPeerName || (v59 = v180) == 0LL )
          {
            v61 = 0LL;
          }
          else
          {
            LODWORD(v42[a3[33]].Next) = 12;
            *((_QWORD *)&v42[a3[33]].Next + 1) = v59[8];
            v61 = *((unsigned __int8 *)v59 + 2);
          }
          v62 = v160;
          if ( v160 && v35 )
          {
            v123 = v35;
            while ( *(_BYTE *)(v123 + 40) )
            {
              v123 = *(_QWORD *)(v123 + 48);
              if ( !v123 )
                goto LABEL_22;
            }
            OriginalAppId = AleGetOriginalAppId(v35, v59, v61);
            v178 = OriginalAppId;
            v63 = OriginalAppId;
            if ( OriginalAppId )
            {
              v196 = *(_QWORD *)(OriginalAppId + 8);
              LODWORD(v195) = *(unsigned __int16 *)(OriginalAppId + 2);
              LODWORD(v42[a3[36]].Next) = 12;
              *((_QWORD *)&v42[a3[36]].Next + 1) = &v195;
              goto LABEL_24;
            }
          }
          else
          {
LABEL_22:
            v63 = 0LL;
          }
          LODWORD(v42[a3[36]].Next) = v60;
LABEL_24:
          v64 = v60;
          LODWORD(v42[a3[16]].Next) = 3;
          if ( a1 != -168 )
          {
            v64 = 2 * (*(_DWORD *)(a1 + 200) & 1);
            if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
              v64 |= 0x10000u;
          }
          v65 = v64 | 1;
          if ( !v62 )
            v65 = v64;
          if ( (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
            v65 |= 0x10u;
          v66 = v65 | 0x4000;
          if ( !(_DWORD)v61 )
            v66 = v65;
          v67 = v66 | 0x100000;
          if ( !v35 )
            v67 = v66;
          if ( v63 )
            v67 |= 0x200000u;
          v68 = v173;
          *((_DWORD *)&v42[a3[16]].Next + 2) = v67;
          LODWORD(v42[a3[40]].Next) = 3;
          *((_DWORD *)&v42[a3[40]].Next + 2) = ***(_DWORD ***)(v68 + 8);
          v69 = *(_DWORD *)(a1 + 680) == 1;
          *(_QWORD *)&v201 = SpinLock;
          BYTE8(v201) = v60;
          if ( v69 )
            HIDWORD(v43->Next) |= 0x80000u;
          LODWORD(v43->Next) |= 0x80u;
          *((_QWORD *)&v43->Next + 1) = &v201;
          v70 = (__int64 *)(&v43[6].Next + 1);
          LODWORD(v43->Next) |= 0x20u;
          v71 = a21;
          v43[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 480) + 32LL);
          LODWORD(v43->Next) |= 0x400u;
          *((_DWORD *)&v43[2].Next + 3) = v71;
          LODWORD(v43->Next) |= 0x800u;
          v72 = v176;
          LODWORD(v43[5].Next) = ***(_DWORD ***)(v68 + 8);
          LODWORD(v43->Next) |= 0x4000u;
          *((_QWORD *)&v43[6].Next + 1) = v72;
          if ( v35 )
          {
            LODWORD(v43->Next) |= 0x20000000u;
            v43[13].Next = (_SLIST_ENTRY *)(v35 + 72);
            if ( *(_DWORD *)(v35 + 464) != v60 )
            {
              LODWORD(v43->Next) |= 0x10000000u;
              *((_DWORD *)&v43[12].Next + 3) = *(_DWORD *)(v35 + 464);
            }
          }
          v73 = *(_QWORD *)(a1 + 480);
          v198 = *(_QWORD *)(v73 + 16);
          LODWORD(v197) = *(unsigned __int16 *)(v73 + 10);
          LODWORD(v43->Next) |= 8u;
          v43[3].Next = (_SLIST_ENTRY *)&v197;
          LODWORD(v43->Next) |= 0x10u;
          *((_QWORD *)&v43[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
          *(_WORD *)(a1 + 416) = a2;
          KfdGetLayerCacheEpoch(a2, a1 + 408);
          if ( (*(_DWORD *)(a1 + 48) & 0x40) == 0 )
          {
            _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
            v43 = v165;
          }
          KfdGetLayerCacheEpoch(a2, &v168);
          LODWORD(v43->Next) |= 0x8000u;
          v74 = 0LL;
          v75 = v187;
          v43[7].Next = (_SLIST_ENTRY *)*v187;
          if ( v75[6] )
          {
            LODWORD(v43->Next) |= 0x4000000u;
            v43[12].Next = (_SLIST_ENTRY *)v75[6];
          }
          if ( *((_DWORD *)v75 + 2) )
          {
            LODWORD(v43->Next) |= 0x20000u;
            *((_DWORD *)&v43[7].Next + 2) = *((_DWORD *)v75 + 2);
          }
          if ( v75[2] )
          {
            LODWORD(v43->Next) |= 0x10000u;
            v43[8].Next = (_SLIST_ENTRY *)v75[2];
            *((_DWORD *)&v43[8].Next + 2) = *((_DWORD *)v75 + 6);
          }
          if ( v75[4] )
          {
            LODWORD(v43->Next) |= 0x800000u;
            v43[9].Next = (_SLIST_ENTRY *)v75[4];
            *((_DWORD *)&v43[9].Next + 2) = *((_DWORD *)v75 + 10);
          }
          LODWORD(SpinLock[16]) = 1;
          WORD2(SpinLock[16]) = 256;
          SpinLock[17] = 0LL;
          SpinLock[18] = 0LL;
          if ( !gAleDebugEnabled || WfpPoolAllocNonPaged(80LL, 1919247937LL, &SpinLock[19]) )
          {
            SpinLock[19] = 0xBADBADFABADBADFAuLL;
            v76 = 0xBADBADFABADBADFAuLL;
          }
          else
          {
            v76 = SpinLock[19];
          }
          if ( gAleDebugEnabled && v76 != 0xBADBADFABADBADFAuLL )
            _InterlockedAdd((volatile signed __int32 *)(v76 + 4), 1u);
          v187 = &SpinLock[16];
          LODWORD(SpinLock[16]) += 4;
          KfdAleInitializeFlowTable(&SpinLock[9], 0LL);
          v77 = KfdAleAcquireFlowHandleForFlow(a1, SpinLock, &v185);
          v78 = v165;
          if ( !v77 )
          {
            LODWORD(v165->Next) |= 2u;
            v78[2].Next = v185;
            if ( v35 )
              *(_QWORD *)(v35 + 504) = v185;
            KfdAleReleaseFlowHandleForFlow(a1);
          }
          v79 = v205;
          v80 = v182;
          v156 = v205;
          LOBYTE(v78[37].Next) = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 128LL);
          *(PSLIST_ENTRY)((char *)v78 + 600) = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 488) + 136LL);
          *((_QWORD *)&v78[38].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 152LL);
          v78[40] = *(PSLIST_ENTRY)(*(_QWORD *)(a1 + 488) + 168LL);
          v81 = KfdClassify((unsigned __int16)v184, &v184, v78, v80, 0LL, v156);
          if ( v81 )
          {
            v125 = WfpReportSysErrorAsNtStatus(v82, "KfdClassify", v81);
          }
          else
          {
            v83 = *v70;
            if ( *v70 && *(_BYTE *)(v83 + 81) )
            {
              v158 = 1;
              if ( !*(_DWORD *)(v83 + 8) )
                v83 = *(_QWORD *)(v83 + 336);
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
              {
                v126 = *(void (__fastcall **)(__int64, _QWORD))(v83 + 24);
                *(_BYTE *)(v83 + 81) = 0;
                v126(v83, 0LL);
              }
              v125 = WfpReportSysErrorAsNtStatus(v83, "WfpAleClassify", 259LL);
              v78 = v165;
            }
            else
            {
              if ( *(_DWORD *)v79 != 4097 )
                goto LABEL_61;
              v125 = WfpReportSysErrorAsNtStatus(v83, "WfpAleClassify", 3221225506LL);
            }
          }
          v74 = v125;
          if ( v125 && (_DWORD)v125 != 259 )
          {
            WfpShimIndicateDiscardGeneral((unsigned __int16)v184, (unsigned __int16 *)&v184, (__int64)v78, v182, 0, v79);
            goto LABEL_186;
          }
LABEL_61:
          v84 = 0LL;
          if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
            v84 = 16LL;
          IsDiagnoseEventEnabled = KfdIsDiagnoseEventEnabled(0LL, v84);
          v87 = 0LL;
          if ( IsDiagnoseEventEnabled )
          {
            if ( v182 )
              v127 = *(_QWORD *)(v182 + 248) & 0x7FFFFFFFFFFFFFFFLL;
            else
              v127 = *((_QWORD *)&v78[31].Next + 1);
            IndicateAleSuccessAudit(
              (unsigned __int16)v184,
              (unsigned int)&v184,
              (_DWORD)v78,
              *(_QWORD *)(v79 + 16),
              v127);
            v87 = 0LL;
          }
          if ( !v74 )
          {
LABEL_65:
            if ( v158 )
            {
              _InterlockedOr((volatile signed __int32 *)&SpinLock[6], 0x8000u);
              v78 = v165;
            }
            else if ( v74 )
            {
              goto LABEL_95;
            }
            v88 = v173;
            if ( (*(_DWORD *)(a1 + 52) & 0x10) == 0 )
              *(_QWORD *)(a1 + 472) = v173;
            if ( (unsigned int)(a20 - 3) <= 1 )
            {
              Next = (int)v78[18].Next;
              if ( Next && (Next != 3 || *((_DWORD *)&v78[18].Next + 2) == 1) )
              {
                v92 = v177;
              }
              else
              {
                v90 = (_SLIST_ENTRY *)&v204;
                v170 = 0;
                v204 = 0LL;
                v174 = (__int64 *)*v174;
                if ( a4 == 2 )
                  v90 = (_SLIST_ENTRY *)&v170;
                if ( LODWORD(v78[22].Next) )
                  v91 = *((_DWORD *)&v78[22].Next + 2);
                else
                  v91 = v171;
                if ( Next )
                {
                  v149 = 2;
                  if ( *((_DWORD *)&v78[18].Next + 2) == 2 )
                    v149 = 10;
                  LOBYTE(v40) = v149;
                }
                v92 = v177;
                LODWORD(v174) = 0;
                inserted = WfpAleInsertRemoteEndpoint(
                             (KSPIN_LOCK *)a1,
                             a4,
                             v169,
                             v172,
                             v88,
                             a8,
                             v90,
                             0,
                             v160,
                             (__int64)&v174,
                             a2,
                             v168,
                             1,
                             v175,
                             0LL,
                             (__int64)SpinLock,
                             v91,
                             0,
                             v40,
                             0,
                             v78,
                             v177,
                             v186);
                v87 = 0LL;
                v74 = inserted;
                if ( inserted )
                  goto LABEL_95;
                if ( (*(_DWORD *)(a1 + 48) & 0x80u) == 0 )
                  _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x80u);
              }
              goto LABEL_92;
            }
            v94 = 0;
            v95 = 0;
            if ( LODWORD(v78[21].Next) )
              v96 = *((_DWORD *)&v78[21].Next + 2);
            else
              v96 = v171;
            if ( LODWORD(v78[19].Next) && *((_DWORD *)&v78[19].Next + 2) == 1 )
              v94 = 1;
            if ( LODWORD(v78[20].Next) && *((_DWORD *)&v78[20].Next + 2) == 1 )
              v95 = 1;
            if ( v94 || v95 )
            {
              v92 = v177;
              v128 = (_SLIST_ENTRY *)&v205;
              v129 = 0;
              if ( !v95 )
                v129 = v162;
              v171 = 0;
              if ( a4 == 2 )
                v128 = (_SLIST_ENTRY *)&v171;
              v205 = 0LL;
              v130 = WfpAleInsertRemoteEndpoint(
                       (KSPIN_LOCK *)a1,
                       a4,
                       v169,
                       v172,
                       v88,
                       a8,
                       v128,
                       v129,
                       v160,
                       (__int64)v174,
                       a2,
                       v168,
                       1,
                       v175,
                       0LL,
                       (__int64)SpinLock,
                       0,
                       0,
                       1,
                       v95 + 1,
                       v78,
                       v177,
                       v186);
              v87 = 0LL;
              v74 = v130;
              if ( v130 )
                goto LABEL_95;
              LOBYTE(v86) = 1;
              SetEndpointLooseFiltering(a1, v86, v131, 0LL);
              if ( v95 )
                SetEndpointLocalOnlyFiltering(v133, v132, v134, v87);
              goto LABEL_87;
            }
            v92 = v177;
            v97 = WfpAleInsertRemoteEndpoint(
                    (KSPIN_LOCK *)a1,
                    a4,
                    v169,
                    v172,
                    v88,
                    a8,
                    v183,
                    v162,
                    v160,
                    (__int64)v174,
                    a2,
                    v168,
                    1,
                    v175,
                    0LL,
                    (__int64)SpinLock,
                    v96,
                    0,
                    1,
                    0,
                    v78,
                    v177,
                    v186);
            v87 = 0LL;
            v74 = v97;
            if ( !v97 )
            {
              v98 = 1;
LABEL_87:
              HIDWORD(v86) = HIDWORD(v180);
              v99 = *v92;
              v100 = *v92;
              if ( v180 && *((_BYTE *)v180 + 1) != (_BYTE)v87 && gAleEnableNameOnSecureSocket != (_DWORD)v87 )
              {
                v135 = v99[16].Next;
                if ( v135 && _InterlockedExchangeAdd((volatile signed __int32 *)&v135[1].Next + 2, 0xFFFFFFFF) == 1 )
                {
                  WfpAlepFreePeerInformation(v135);
                  v87 = 0LL;
                  v98 = 1;
                }
                v86 = v180;
                v99[16].Next = (_SLIST_ENTRY *)v180;
                _InterlockedAdd((volatile signed __int32 *)v86 + 6, v98);
                _InterlockedOr((volatile signed __int32 *)&v99[3], 0x10000u);
                _InterlockedAnd((volatile signed __int32 *)&v99[3].Next + 1, 0xFFFFFFFE);
                v100 = *v92;
              }
              v101 = (int)v100[3].Next;
              v74 = (__int64)v87;
              if ( (v101 & 0x4000) != 0 )
              {
                if ( (v101 & 0x8000) == 0 )
                {
                  v136 = v176;
                  v137 = (int)v183;
                  *(_QWORD *)(v176 + 16) = v100;
                  v100[18].Next = *(_SLIST_ENTRY **)(v136 + 64);
                  if ( !WfpAleAcquirePeerInformation(a1, a4, v137, v162, (__int64)&v100[16]) )
                    _InterlockedOr((volatile signed __int32 *)&v100[3], 0x10000u);
                  v138 = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v166);
                  v34 = v166;
                  v87 = 0LL;
                  v74 = v138;
                  if ( v138 )
                    goto LABEL_96;
                  memset(v166, 0, 0x150uLL);
                  v139 = *((_DWORD *)v75 + 6);
                  if ( v139 )
                  {
                    v140 = WfpPoolAllocNonPaged(v139, 1432710209LL, &v181);
                    v87 = 0LL;
                    v74 = v140;
                    if ( v140 )
                      goto LABEL_96;
                  }
                  v141 = *((_DWORD *)v75 + 10);
                  if ( v141 )
                  {
                    v142 = WfpPoolAllocNonPaged(v141, 1432710209LL, &v179);
                    v87 = 0LL;
                    v74 = v142;
                    if ( v142 )
                      goto LABEL_96;
                  }
                  v143 = (_OWORD *)v176;
                  v144 = v34;
                  do
                  {
                    *v144 = *v143;
                    v144[1] = v143[1];
                    v144[2] = v143[2];
                    v144[3] = v143[3];
                    v144[4] = v143[4];
                    v144[5] = v143[5];
                    v144[6] = v143[6];
                    v144 += 8;
                    v145 = v143[7];
                    v143 += 8;
                    *(v144 - 1) = v145;
                    --v40;
                  }
                  while ( v40 );
                  *v144 = *v143;
                  v144[1] = v143[1];
                  v144[2] = v143[2];
                  v144[3] = v143[3];
                  v144[4] = v143[4];
                  *((_QWORD *)&v34[17].Next + 1) = v182;
                  v34[18].Next = v181;
                  *((_DWORD *)&v34[18].Next + 2) = *((_DWORD *)v75 + 6);
                  v34[19].Next = v179;
                  *((_DWORD *)&v34[19].Next + 2) = *((_DWORD *)v75 + 10);
                  v146 = *((_QWORD *)&v34[17].Next + 1);
                  v181 = 0LL;
                  v179 = 0LL;
                  NetioReferenceNetBufferList(v146);
                  v147 = WfpAleSecureSocketAdd(
                           (_DWORD)v100,
                           *((unsigned __int16 *)&v100[3].Next + 6),
                           (unsigned int)WfpAlepAuthorizeSendSecureCompletion,
                           (_DWORD)v34,
                           (__int64)v183);
                  v87 = 0LL;
                  v74 = v147;
                  if ( v147 )
                    goto LABEL_96;
                  v148 = *v92;
                  v166 = 0LL;
                  _InterlockedOr((volatile signed __int32 *)&v148[3], 0x8000u);
                  v158 = 1;
                  *(_BYTE *)(v176 + 81) = 1;
                  *(_BYTE *)v204 = 1;
                }
              }
              else if ( v158 == (_BYTE)v87 )
              {
                v102 = v176;
                _InterlockedAdd(*(volatile signed __int32 **)(v176 + 48), v98);
                v103 = *(volatile signed __int32 **)(v102 + 64);
                v100[18].Next = (_SLIST_ENTRY *)v103;
                _InterlockedAdd(v103, v98);
              }
              _InterlockedOr((volatile signed __int32 *)&(*v92)[3], 0x100000u);
LABEL_92:
              if ( *v92 && v178 )
                _InterlockedOr((volatile signed __int32 *)&(*v92)[3].Next + 1, 0x10000u);
            }
LABEL_95:
            v34 = v166;
LABEL_96:
            v104 = NewIrql;
            goto LABEL_97;
          }
LABEL_186:
          WfpReportError(v74, "WfpAleClassify");
          v87 = 0LL;
          goto LABEL_65;
        }
      }
      else if ( (unsigned __int8)(v111 + 0x80) > 1u )
      {
        goto LABEL_14;
      }
      LODWORD(v43->Next) |= 0x8000000u;
      *((_DWORD *)&v43[12].Next + 2) = *(_DWORD *)v110;
      goto LABEL_14;
    }
    v104 = NewIrql;
LABEL_129:
    v112 = WfpReportSysErrorAsNtStatus(v113, "WfpAlepAuthorizeSend", 3221225626LL);
    v34 = v166;
    goto LABEL_130;
  }
  *v33 = 4097;
  v112 = WfpReportSysErrorAsNtStatus(v36, "WfpAlepAuthorizeSend", 3221225506LL);
  v104 = 0;
LABEL_130:
  v74 = v112;
  v87 = 0LL;
LABEL_97:
  if ( *((_SLIST_ENTRY **)&v188 + 1) != v87 )
  {
    WfpPoolFree((char *)&v188 + 8);
    v87 = 0LL;
    *((_QWORD *)&v188 + 1) = 0LL;
    LODWORD(v188) = 0;
  }
  if ( v34 )
  {
    v150 = *((_QWORD *)&v34[17].Next + 1);
    if ( v150 )
    {
      NetioDereferenceNetBufferList(v150, 0LL);
      v87 = 0LL;
    }
    if ( v34[18].Next != v87 )
    {
      WfpPoolFree(&v34[18]);
      v87 = 0LL;
    }
    if ( v34[19].Next != v87 )
      WfpPoolFree(&v34[19]);
    LODWORD(v86) = HIDWORD(KeGetPcr()[1].LockArray);
    v151 = PplpRetrieveListIndex(authorizeContextPPLookasideList, v86);
    ++*(_DWORD *)(v151 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v151) < *(_WORD *)(v151 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v151, v166);
    }
    else
    {
      ++*(_DWORD *)(v151 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v151 + 56))(v166, v151);
    }
    v87 = 0LL;
  }
  if ( v181 != v87 )
  {
    WfpPoolFree(&v181);
    v87 = 0LL;
  }
  if ( v179 != v87 )
  {
    WfpPoolFree(&v179);
    v87 = 0LL;
  }
  if ( v180 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1);
    v87 = 0LL;
  }
  if ( (_SLIST_ENTRY *)SpinLock[31] != v87 )
  {
    WfpAlepFreePeerTokenInformation(&SpinLock[31]);
    v87 = 0LL;
  }
  if ( (_SLIST_ENTRY *)SpinLock[12] != v87 )
  {
    KfdAleNotifyFlowDeletion(&SpinLock[9]);
    LOBYTE(v87) = 0;
  }
  HIDWORD(v105) = 0;
  if ( v158 != (_BYTE)v87 )
    v74 = 259LL;
  if ( v159 != (_BYTE)v87 )
  {
    LODWORD(v105) = HIDWORD(KeGetPcr()[1].LockArray);
    v106 = gPerProcessorContext;
    v107 = 9 * v105;
    KfdReleaseTerminatingFilters(v165[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v106[8 * v107 + 24] )
    {
      v106[8 * v107 + 32] = 0;
    }
    else
    {
      LODWORD(v108) = HIDWORD(KeGetPcr()[1].LockArray);
      v152 = PplpRetrieveListIndex(gMetadataLookasideList, v108);
      ++*(_DWORD *)(v152 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v152) < *(_WORD *)(v152 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v152, v165);
      }
      else
      {
        ++*(_DWORD *)(v152 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v152 + 56))(v165, v152);
      }
      LODWORD(v153) = HIDWORD(KeGetPcr()[1].LockArray);
      v154 = PplpRetrieveListIndex(gIncomingValuesLookasideList, v153);
      ++*(_DWORD *)(v154 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v154) < *(_WORD *)(v154 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v154, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v154 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v154 + 56))(ListEntry, v154);
      }
    }
    if ( v161 )
    {
      if ( gWfpPerProContext )
      {
        v155 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v155 - 4) <= 1 )
          *v155 = 0;
      }
      KeLowerIrql(v104);
    }
  }
  if ( v74 )
    WfpReportError(v74, "WfpAlepAuthorizeSend");
  return v74;
}
