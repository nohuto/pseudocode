/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C005388C
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C006A608 (WfpAleAuthorizeConnect.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D50 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpPoolFree @ 0x1C00299FC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B504 (PplpRetrieveListIndex.c)
 *     IppDereferenceInterface @ 0x1C004D644 (IppDereferenceInterface.c)
 *     WfpAleReferenceEndpoint @ 0x1C004E7A8 (WfpAleReferenceEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0054F28 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00550C8 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C00554F8 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0055558 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpRestructureHashtable @ 0x1C00555DC (WfpRestructureHashtable.c)
 *     WfpAleClassify @ 0x1C0056424 (WfpAleClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0056508 (WfpAleFreeMarshaledFqbnValue.c)
 *     _tlgKeywordOn @ 0x1C005737C (_tlgKeywordOn.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C005F320 (WfpShimIndicateDiscardGeneral.c)
 *     WfpHashtableInsert @ 0x1C00696C4 (WfpHashtableInsert.c)
 *     IppResolveNeighbor @ 0x1C007F73C (IppResolveNeighbor.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00BE474 (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     WfpAlepFreePeerInformation @ 0x1C00BF8F4 (WfpAlepFreePeerInformation.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C00C0260 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D5140 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DF01E (WfpAleMarshalFqbnValue.c)
 *     WfpQueryForSingleProfile @ 0x1C00E2406 (WfpQueryForSingleProfile.c)
 *     IndicateAleSuccessAudit @ 0x1C0160374 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0164968 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C01649B8 (AleGetOriginalAppId.c)
 *     WfpAleSecureSocketAdd @ 0x1C0168830 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C016A90C (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C016B9C4 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01704F8 (WfpAleQueryPeerTokenInformation.c)
 */

unsigned __int64 WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        ...)
{
  unsigned __int64 v9; // rdi
  PVOID v10; // rsi
  __int64 v11; // r13
  char v12; // bl
  __int64 v13; // r12
  unsigned __int64 LayerCacheEpoch; // rax
  __int64 v15; // r8
  __int64 v16; // r9
  char v17; // di
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  _DWORD *v21; // rbx
  int v22; // edx
  volatile signed __int32 *v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // r8
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdi
  __int64 v30; // r8
  int v31; // edx
  volatile signed __int32 *v32; // r13
  int v33; // r12d
  __int64 v34; // rcx
  __int64 v35; // rax
  void *v36; // r12
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  __int64 v42; // r9
  int v43; // edx
  __int64 v44; // rcx
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // xmm1_8
  __int128 v48; // xmm6
  __int16 v49; // cx
  int v50; // r8d
  __int64 v51; // r10
  __int64 v52; // r13
  int v53; // edi
  PVOID v54; // rcx
  __int64 v55; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v57; // rdx
  __int64 v58; // r8
  int v59; // r12d
  __int64 v60; // r12
  int v61; // eax
  __int64 v62; // r8
  int v63; // edx
  __int64 v64; // rcx
  __int64 OriginalAppId; // r13
  __int64 v66; // rdx
  int v67; // edx
  int v68; // ecx
  int v69; // eax
  int v70; // ecx
  int v71; // edx
  _OWORD *v72; // r12
  __int64 v73; // rcx
  __int64 *v74; // rcx
  __int64 v75; // rdi
  __int64 v76; // rbx
  __int64 v77; // rsi
  int v78; // edx
  _DWORD *v79; // rcx
  __int64 v80; // rax
  int v81; // eax
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rcx
  __int128 v85; // xmm0
  __int64 v86; // r13
  unsigned int v87; // eax
  __int64 v88; // rcx
  __int64 v89; // rdx
  __int64 v90; // r8
  const char *v91; // rdx
  void (*v92)(void); // rax
  __int64 v93; // rax
  __int64 v94; // rdx
  _BYTE *v95; // rsi
  __int64 v96; // rbx
  __int64 v97; // rcx
  __int64 v98; // rax
  __int64 *v99; // rdx
  __int64 v100; // rax
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rax
  char v104; // cl
  __int128 v105; // xmm1
  __int64 v106; // xmm0_8
  __int64 v107; // rax
  _QWORD *v108; // rcx
  __int64 *v109; // rcx
  __int16 v110; // cx
  _BYTE *v111; // rsi
  volatile signed __int32 *v112; // rcx
  __int64 v113; // rdx
  volatile signed __int32 *v114; // rbx
  int v115; // r9d
  __int64 v116; // rcx
  _OWORD *v117; // rax
  __int128 v118; // xmm1
  struct _LOOKASIDE_LIST_EX *v119; // rax
  struct _LOOKASIDE_LIST_EX *v120; // rax
  _DWORD *v121; // r8
  char NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  char NewIrql_2; // [rsp+6Ah] [rbp-9Eh]
  __int64 OriginalRedirectRecordInList; // [rsp+70h] [rbp-98h]
  __int64 v127; // [rsp+78h] [rbp-90h]
  PVOID Entry; // [rsp+80h] [rbp-88h] BYREF
  __int64 v129; // [rsp+88h] [rbp-80h]
  PVOID v130; // [rsp+90h] [rbp-78h] BYREF
  __int64 v131; // [rsp+98h] [rbp-70h] BYREF
  __int64 v132; // [rsp+A0h] [rbp-68h]
  __int128 v133; // [rsp+A8h] [rbp-60h] BYREF
  int v134; // [rsp+B8h] [rbp-50h]
  volatile signed __int32 *v135; // [rsp+C0h] [rbp-48h]
  __int64 v136; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v137; // [rsp+D0h] [rbp-38h]
  __int64 v138; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v139; // [rsp+E0h] [rbp-28h]
  __int128 v140; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v141; // [rsp+F8h] [rbp-10h]
  _OWORD *v142; // [rsp+100h] [rbp-8h]
  __int64 v143; // [rsp+108h] [rbp+0h] BYREF
  __int64 v144; // [rsp+110h] [rbp+8h] BYREF
  __int64 v145; // [rsp+118h] [rbp+10h]
  __int64 v146; // [rsp+120h] [rbp+18h] BYREF
  _OWORD *v147; // [rsp+128h] [rbp+20h] BYREF
  PVOID Context; // [rsp+130h] [rbp+28h] BYREF
  __int64 v149; // [rsp+138h] [rbp+30h] BYREF
  __int128 v150; // [rsp+140h] [rbp+38h] BYREF
  __int128 v151; // [rsp+150h] [rbp+48h]
  __int64 v152; // [rsp+160h] [rbp+58h]
  __int64 v153; // [rsp+168h] [rbp+60h] BYREF
  __int64 v154; // [rsp+170h] [rbp+68h]
  __int64 v155; // [rsp+178h] [rbp+70h] BYREF
  __int64 v156; // [rsp+180h] [rbp+78h]
  __int64 v157; // [rsp+188h] [rbp+80h] BYREF
  __int64 v158; // [rsp+190h] [rbp+88h]
  __int64 v159; // [rsp+198h] [rbp+90h] BYREF
  __int64 v160; // [rsp+1A0h] [rbp+98h]
  __int128 v161; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v162; // [rsp+1B8h] [rbp+B0h]
  _QWORD *v163; // [rsp+1C0h] [rbp+B8h]
  __int128 v164; // [rsp+1C8h] [rbp+C0h]
  __int128 v165; // [rsp+1D8h] [rbp+D0h]
  __int128 v166; // [rsp+1E8h] [rbp+E0h]
  __int64 v167; // [rsp+1F8h] [rbp+F0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+F8h] BYREF
  char v169; // [rsp+268h] [rbp+160h]
  __int64 v172; // [rsp+2A0h] [rbp+198h] BYREF
  va_list va; // [rsp+2A0h] [rbp+198h]
  __int64 v174; // [rsp+2A8h] [rbp+1A0h]
  _OWORD *v175; // [rsp+2B0h] [rbp+1A8h]
  __int64 v176; // [rsp+2B8h] [rbp+1B0h]
  __int64 v177; // [rsp+2C0h] [rbp+1B8h]
  __int64 v178; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v179; // [rsp+2D0h] [rbp+1C8h]
  __int64 v180; // [rsp+2D8h] [rbp+1D0h]
  __int64 v181; // [rsp+2E0h] [rbp+1D8h]
  __int64 v182; // [rsp+2E8h] [rbp+1E0h]
  _BYTE *v183; // [rsp+2F0h] [rbp+1E8h]
  __int64 v184; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v185; // [rsp+300h] [rbp+1F8h]
  int *v186; // [rsp+308h] [rbp+200h]
  _DWORD *v187; // [rsp+310h] [rbp+208h]
  va_list va1; // [rsp+318h] [rbp+210h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v172 = va_arg(va1, _QWORD);
  v174 = va_arg(va1, _QWORD);
  v175 = va_arg(va1, _OWORD *);
  v176 = va_arg(va1, _QWORD);
  v177 = va_arg(va1, _QWORD);
  v178 = va_arg(va1, _QWORD);
  v179 = va_arg(va1, _OWORD *);
  v180 = va_arg(va1, _QWORD);
  v181 = va_arg(va1, _QWORD);
  v182 = va_arg(va1, _QWORD);
  v183 = va_arg(va1, _BYTE *);
  v184 = va_arg(va1, _QWORD);
  v185 = va_arg(va1, _DWORD *);
  v186 = va_arg(va1, int *);
  v187 = va_arg(va1, _DWORD *);
  v9 = 0LL;
  v147 = 0LL;
  v10 = 0LL;
  v11 = *(_QWORD *)(a1 + 448);
  v12 = 0;
  v137 = (__int64 *)v11;
  v13 = 0LL;
  v136 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  Entry = 0LL;
  v130 = 0LL;
  v150 = 0LL;
  NewIrql_1 = 0;
  NewIrql = 0;
  v127 = 0LL;
  v140 = 0LL;
  if ( (_BYTE)v181 && v11 && (!*(_DWORD *)(v11 + 464) || !*(_QWORD *)(v11 + 472)) )
  {
    *v185 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
    v9 = LayerCacheEpoch;
    v16 = 0LL;
    goto LABEL_183;
  }
  *(_WORD *)(a1 + 416) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 408);
  v16 = 0LL;
  if ( !(_DWORD)v180 || (*(_DWORD *)(a1 + 48) & 0x4000) != 0 || gAleEnableNameOnSecureSocket )
  {
    v149 = 0LL;
    v162 = 0LL;
    v17 = 1;
    v144 = 0LL;
    v161 = 0LL;
    LODWORD(v145) = 0;
    v153 = 0LL;
    LODWORD(v154) = 0;
    v138 = 0LL;
    LODWORD(v139) = 0;
    v157 = 0LL;
    LODWORD(v158) = 0;
    v159 = 0LL;
    LODWORD(v160) = 0;
    v155 = 0LL;
    LODWORD(v156) = 0;
    v133 = 0LL;
    v167 = 0LL;
    v164 = 0LL;
    v131 = 0LL;
    v165 = 0LL;
    LODWORD(v132) = 0;
    v166 = 0LL;
    v169 = 1;
    v146 = 0LL;
    v143 = 0LL;
    v134 = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      NewIrql_1 = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v19 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        HIDWORD(v18) = MEMORY[0xFFFFF7800000000C];
        *(_QWORD *)(v19 + 8) = MEMORY[0xFFFFF78000000008];
        *(_DWORD *)v19 = 5;
      }
      NewIrql = 1;
    }
    LODWORD(v18) = HIDWORD(KeGetPcr()[1].LockArray);
    v20 = 9 * v18;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v20 + 32) )
    {
      v10 = (PVOID)*((_QWORD *)gPerProcessorContext + v20 + 3);
      v21 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v20 + 2);
      Entry = v10;
      v130 = v21;
      *((_BYTE *)gPerProcessorContext + 8 * v20 + 32) = 1;
      v169 = 1;
      goto LABEL_15;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &Entry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v130) )
      {
        v10 = Entry;
        v21 = v130;
        goto LABEL_29;
      }
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                 (__int64)gIncomingValuesLookasideList,
                                                 HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, Entry);
    }
    v21 = 0LL;
    v17 = 0;
    v130 = 0LL;
    v169 = 0;
    Entry = 0LL;
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v27 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v27 == 4 || *v27 == 5 )
          *v27 = 0;
      }
      KeLowerIrql(NewIrql_1);
    }
LABEL_29:
    if ( !v17 )
    {
      v25 = 3221225626LL;
      goto LABEL_31;
    }
LABEL_15:
    v22 = *(_DWORD *)(a1 + 52);
    if ( (v22 & 0x10000) != 0 )
    {
      if ( (v22 & 0x2000) == 0 || (v23 = (volatile signed __int32 *)(a1 + 48), (*(_DWORD *)(a1 + 48) & 0x1000000) == 0) )
      {
        v24 = *(_QWORD *)(a1 + 448);
        if ( !v24 )
        {
          v25 = 3221225506LL;
          *v185 = 4097;
LABEL_31:
          LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v24, "WfpAlepAuthorizeConnect", v25);
          v9 = LayerCacheEpoch;
          v16 = 0LL;
          v10 = 0LL;
LABEL_182:
          v12 = v169;
          goto LABEL_183;
        }
        OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v24);
        v28 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
        v127 = v28;
        v29 = v28;
        if ( v28 )
          OriginalRedirectRecordInList = *(_QWORD *)(v28 + 448);
        v30 = OriginalRedirectRecordInList;
        v23 = (volatile signed __int32 *)(a1 + 48);
LABEL_40:
        v31 = *(_DWORD *)(a1 + 52);
        if ( (v31 & 0x12000) == 0x2000
          && (v32 = (volatile signed __int32 *)(a1 + 48),
              v23 = (volatile signed __int32 *)(a1 + 48),
              v135 = (volatile signed __int32 *)(a1 + 48),
              (*(_DWORD *)(a1 + 48) & 0x1000000) == 0)
          && v30 )
        {
          LODWORD(v129) = 1;
        }
        else
        {
          LODWORD(v129) = 0;
          v32 = v23;
          v135 = v23;
        }
        if ( (v31 & 0x10000) == 0 || (*v32 & 0x1000000) != 0 || !v29 || (v33 = 1, !v30) )
          v33 = 0;
        HIDWORD(v129) = v33;
        memset(v10, 0, 0x290uLL);
        v34 = *(_QWORD *)(a1 + 480);
        LOWORD(v133) = a2;
        DWORD1(v133) = *a3;
        *((_QWORD *)&v133 + 1) = v10;
        v145 = *(_QWORD *)(v34 + 16);
        LODWORD(v144) = *(unsigned __int16 *)(v34 + 10);
        *((_DWORD *)v10 + 4 * a3[1]) = 12;
        *((_QWORD *)v10 + 2 * a3[1] + 1) = &v144;
        if ( v33 )
        {
          v139 = *(_QWORD *)(v29 + 488) + 208LL;
          LODWORD(v138) = *(_DWORD *)(*(_QWORD *)(v29 + 488) + 72LL);
          v35 = *(_QWORD *)(v29 + 488);
          v36 = *(void **)(v35 + 264);
          v37 = *(_QWORD *)(v35 + 144);
          if ( v37 )
          {
            LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v37 + 8) + 32LL), &v140);
            v16 = 0LL;
            v9 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
              goto LABEL_181;
            v29 = v127;
          }
          v38 = *(_QWORD *)(v29 + 720);
          if ( v38 )
            v132 = v38 + 104;
          else
            v132 = 0LL;
          v39 = *(_QWORD *)(v29 + 720);
          if ( v39 )
          {
            v40 = -1LL;
            do
              ++v40;
            while ( *(_WORD *)(v39 + 2 * v40 + 104) );
            LODWORD(v131) = 2 * v40 + 2;
          }
          else
          {
            LODWORD(v131) = 0;
          }
          v41 = *(_QWORD *)(v29 + 488);
          v42 = *(_QWORD *)(v29 + 720);
          v43 = *(unsigned __int16 *)(v29 + 60);
        }
        else
        {
          v44 = *(_QWORD *)(a1 + 488);
          v139 = v44 + 208;
          LODWORD(v138) = *(_DWORD *)(v44 + 72);
          v45 = *(_QWORD *)(v44 + 144);
          v36 = *(void **)(v44 + 264);
          if ( v45 )
          {
            LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), &v140);
            v16 = 0LL;
            v9 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
              goto LABEL_181;
          }
          v42 = *(_QWORD *)(a1 + 720);
          if ( v42 )
          {
            v46 = -1LL;
            v132 = v42 + 104;
            do
              ++v46;
            while ( *(_WORD *)(v42 + 104 + 2 * v46) );
            LODWORD(v131) = 2 * v46 + 2;
          }
          else
          {
            v132 = 0LL;
            LODWORD(v131) = 0;
          }
          v41 = *(_QWORD *)(a1 + 488);
          v43 = *(unsigned __int16 *)(a1 + 60);
        }
        v47 = *(_QWORD *)(v41 + 176);
        v48 = *(_OWORD *)(v41 + 192);
        NewIrql_2 = *(_BYTE *)(v41 + 152);
        v151 = *(_OWORD *)(v41 + 160);
        v152 = v47;
        WfpAleLogEndpointNrtRecordInfo(v174, v43, v145, v42, (__int64)&v133);
        if ( v36 )
        {
          if ( (*(_DWORD *)(v139 + 44) & 0x4000) != 0 )
          {
            _InterlockedOr(v32, 0x2000000u);
            v10 = Entry;
            v21 = v130;
          }
        }
        else
        {
          v36 = &gAleNullSid;
        }
        *((_DWORD *)v10 + 4 * a3[39]) = 12;
        *((_QWORD *)v10 + 2 * a3[39] + 1) = &v131;
        *((_DWORD *)v10 + 4 * a3[2]) = 16;
        *((_QWORD *)v10 + 2 * a3[2] + 1) = &v138;
        *((_DWORD *)v10 + 4 * a3[37]) = 13;
        *((_QWORD *)v10 + 2 * a3[37] + 1) = v36;
        *((_DWORD *)v10 + 4 * a3[38]) = 12;
        *((_QWORD *)v10 + 2 * a3[38] + 1) = &v140;
        *((_OWORD *)v10 + a3[3]) = *a5;
        if ( v129 )
        {
          v134 = (unsigned __int8)v181;
          LOBYTE(v181) = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72);
          LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
                              (_DWORD)a3,
                              v50,
                              v50,
                              (_DWORD)v175,
                              (__int64)v10);
          v16 = 0LL;
          v9 = LayerCacheEpoch;
          if ( LayerCacheEpoch )
            goto LABEL_181;
        }
        else
        {
          v49 = __ROR2__(v176, 8);
          *((_OWORD *)v10 + a3[7]) = *v175;
          *((_DWORD *)v10 + 4 * a3[8]) = 2;
          *((_WORD *)v10 + 8 * a3[8] + 4) = v49;
        }
        v51 = a4;
        v52 = v178;
        v53 = 0;
        *((_DWORD *)v10 + 4 * a3[6]) = 1;
        *((_BYTE *)v10 + 16 * a3[6] + 8) = *(_BYTE *)(a1 + 40);
        *((_DWORD *)v10 + 4 * a3[5]) = 2;
        *((_WORD *)v10 + 8 * a3[5] + 4) = __ROR2__(a6, 8);
        *((_DWORD *)v10 + 4 * a3[4]) = 1;
        *((_BYTE *)v10 + 16 * a3[4] + 8) = a7;
        *((_DWORD *)v10 + 4 * a3[11]) = 1;
        *((_BYTE *)v10 + 16 * a3[11] + 8) = a7;
        *((_DWORD *)v10 + 4 * a3[12]) = 4;
        *((_QWORD *)v10 + 2 * a3[12] + 1) = va;
        *((_DWORD *)v10 + 4 * a3[13]) = 3;
        *((_DWORD *)v10 + 4 * a3[13] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 20LL);
        *((_DWORD *)v10 + 4 * a3[14]) = 3;
        *((_DWORD *)v10 + 4 * a3[14] + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 24LL);
        *((_DWORD *)v10 + 4 * a3[19]) = 3;
        v54 = (PVOID)(2LL * a3[19]);
        *((_DWORD *)v10 + 4 * a3[19] + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        if ( v52 )
        {
          v55 = *(_QWORD *)(v52 + 48);
          Context = 0LL;
          if ( *(_DWORD *)(v55 + 20) == 131 )
          {
            if ( v177 )
            {
              OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                     v52,
                                                     a4,
                                                     0,
                                                     v177,
                                                     (__int64)&Context,
                                                     0LL);
              v54 = Context;
              v59 = OutgoingPhysicalInterfaceForTunnel;
              if ( Context )
              {
                v53 = *((_DWORD *)Context + 14);
                IppDereferenceInterface(Context);
              }
              if ( v59 == -1073741802 || v59 == -1073741267 )
              {
                v60 = v177;
                LOBYTE(v58) = 1;
                IppResolveNeighbor(v177, 0LL, v58, 0LL);
              }
              else
              {
                v60 = v177;
              }
              if ( v53 || *(_DWORD *)(*(_QWORD *)(v52 + 48) + 24LL) != 14 )
              {
                v51 = a4;
              }
              else
              {
                v61 = WfpQueryForSingleProfile(v54, v57, v58);
                v51 = a4;
                v53 = v61;
              }
            }
            else
            {
              v60 = 0LL;
            }
LABEL_92:
            *v186 = v53;
            AlepFillEdgeInterfaceRelatedFields((__int64)v54, a3, 0LL, 0LL, v52, v51, v60, 0, 0, v53, 0, (__int64)v10);
            v63 = 0;
            if ( *((_DWORD *)v10 + 4 * a3[31]) )
              *v187 = *((_DWORD *)v10 + 4 * a3[31] + 2);
            *((_DWORD *)v10 + 4 * a3[34]) = 0;
            if ( v52 )
            {
              *((_DWORD *)v10 + 4 * a3[35]) = 4;
              *((_QWORD *)v10 + 2 * a3[35] + 1) = v52 + 80;
            }
            else
            {
              *((_DWORD *)v10 + 4 * a3[35]) = 0;
            }
            v64 = *(_QWORD *)(a1 + 448);
            if ( v64 && (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
              OriginalAppId = AleGetOriginalAppId(v64, 0LL, v62);
            else
              OriginalAppId = 0LL;
            if ( OriginalAppId )
            {
              v154 = *(_QWORD *)(OriginalAppId + 8);
              LODWORD(v153) = *(unsigned __int16 *)(OriginalAppId + 2);
              *((_DWORD *)v10 + 4 * a3[36]) = 12;
              *((_QWORD *)v10 + 2 * a3[36] + 1) = &v153;
            }
            else
            {
              *((_DWORD *)v10 + 4 * a3[36]) = v63;
            }
            LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v174, (unsigned __int16)v176, (__int64)&v136);
            v16 = 0LL;
            v9 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
              goto LABEL_181;
            v66 = v136;
            if ( v136 )
            {
              *((_DWORD *)v10 + 4 * a3[33]) = 12;
              *((_QWORD *)v10 + 2 * a3[33] + 1) = *(_QWORD *)(v66 + 64);
              v67 = *(unsigned __int8 *)(v66 + 2);
            }
            else
            {
              v67 = 0;
            }
            v68 = 0;
            *((_DWORD *)v10 + 4 * a3[16]) = 3;
            if ( a1 != -168 )
            {
              v68 = 2 * (*(_DWORD *)(a1 + 200) & 1);
              if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
                v68 |= 0x10000u;
            }
            v69 = v68 | 1;
            if ( !(_BYTE)v181 )
              v69 = v68;
            v70 = v69 | 0x4000;
            if ( !v67 )
              v70 = v69;
            v71 = v70 | 0x100000;
            if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
              v71 = v70;
            if ( OriginalAppId )
              v71 |= 0x200000u;
            *((_DWORD *)v10 + 4 * a3[16] + 2) = v71;
            if ( v129 )
              *((_DWORD *)v10 + 4 * a3[16] + 2) |= 0x2000000u;
            *((_DWORD *)v10 + 4 * a3[40]) = 3;
            *((_DWORD *)v10 + 4 * a3[40] + 2) = ***(_DWORD ***)(a4 + 8);
            *((_QWORD *)&v161 + 1) = 1LL;
            v162 = 0LL;
            *(_QWORD *)&v161 = a1;
            memset(v21, 0, 0x290uLL);
            *((_QWORD *)&v150 + 1) = &v150;
            *(_QWORD *)&v150 = &v150;
            *((_QWORD *)v21 + 78) = &v150;
            *((_QWORD *)v21 + 70) = a1;
            if ( *(_DWORD *)(a1 + 680) == 1 )
              v21[1] |= 0x80000u;
            *v21 |= 0x80u;
            *((_QWORD *)v21 + 1) = &v161;
            *v21 |= 0x20u;
            *((_QWORD *)v21 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
            *v21 |= 0x800u;
            v72 = v179;
            v21[20] = ***(_DWORD ***)(a4 + 8);
            *v21 |= 0x4000u;
            *((_QWORD *)v21 + 13) = v72;
            v73 = *(_QWORD *)(a1 + 480);
            v156 = *(_QWORD *)(v73 + 16);
            LODWORD(v155) = *(unsigned __int16 *)(v73 + 10);
            *v21 |= 8u;
            *((_QWORD *)v21 + 6) = &v155;
            *v21 |= 0x10u;
            *((_QWORD *)v21 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
            if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
            {
              v74 = v137;
              *v21 |= 0x20000000u;
              *((_QWORD *)v21 + 26) = v74 + 9;
              if ( *((_DWORD *)v74 + 116) )
              {
                *v21 |= 0x10000000u;
                v21[51] = *((_DWORD *)v74 + 116);
              }
              *v21 |= 0x40000000u;
              *((_QWORD *)v21 + 27) = v74;
            }
            if ( *(_QWORD *)(a1 + 248) )
            {
              WfpAleQueryPeerTokenInformation(a1, &v146, &v149);
              if ( v149 )
              {
                v158 = v149 + 208;
                LODWORD(v157) = *(_DWORD *)(v149 + 72);
                *((_DWORD *)v10 + 4 * a3[9]) = 16;
                *((_QWORD *)v10 + 2 * a3[9] + 1) = &v157;
              }
              if ( v146 )
              {
                v160 = v146 + 208;
                LODWORD(v159) = *(_DWORD *)(v146 + 72);
                *((_DWORD *)v10 + 4 * a3[10]) = 16;
                *((_QWORD *)v10 + 2 * a3[10] + 1) = &v159;
              }
            }
            v75 = *(_QWORD *)(a1 + 544);
            if ( v75 )
            {
              memset(&LockHandle, 0, sizeof(LockHandle));
              v76 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
              v77 = v76 + endpointHandleTable;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v76 + endpointHandleTable + 64), &LockHandle);
              v78 = 0;
              if ( *(int *)(v77 + 72) >= 0 )
              {
                v79 = (_DWORD *)(v77 + 128);
                do
                {
                  while ( *v79 )
                    ;
                  ++v78;
                  v79 += 16;
                }
                while ( v78 <= *(_DWORD *)(v77 + 72) );
              }
              if ( !_InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v75 + 536),
                      *(_QWORD *)(v76 + endpointHandleTable + 424),
                      0LL) )
              {
                *(_QWORD *)(v76 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
                *(_QWORD *)(v75 + 528) = *(_QWORD *)(v75 + 536);
                WfpHashtableInsert(v76 + endpointHandleTable + 384, v75 + 512);
                WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v76 + endpointHandleTable + 384));
                WfpAleReferenceEndpoint(v75, 15);
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v80 = *(_QWORD *)(v75 + 536);
              v10 = Entry;
              v21 = v130;
            }
            else
            {
              v80 = 0LL;
            }
            *v21 |= 0x8000u;
            v167 = v80;
            *((_QWORD *)v21 + 14) = v182;
            if ( v80 )
            {
              *v21 |= 0x4000000u;
              *((_QWORD *)v21 + 24) = v80;
            }
            v81 = DWORD2(v164);
            if ( DWORD2(v164) )
            {
              *v21 |= 0x20000u;
              v21[30] = v81;
            }
            v82 = v165;
            if ( (_QWORD)v165 )
            {
              *v21 |= 0x10000u;
              *((_QWORD *)v21 + 16) = v82;
              v21[34] = DWORD2(v165);
            }
            v83 = v166;
            if ( (_QWORD)v166 )
            {
              *v21 |= 0x800000u;
              *((_QWORD *)v21 + 18) = v83;
              v21[38] = DWORD2(v166);
            }
            *((_QWORD *)v21 + 34) = v184;
            *((_QWORD *)v21 + 63) = *(_QWORD *)(a1 + 352);
            v137 = (__int64 *)(v21 + 126);
            if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v143) )
            {
              *v21 |= 2u;
              *((_QWORD *)v21 + 4) = v143;
              if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
              {
                v84 = *(_QWORD *)(a1 + 448);
                if ( v84 )
                  *(_QWORD *)(v84 + 504) = v143;
              }
              KfdAleReleaseFlowHandleForFlow(a1);
            }
            v85 = v151;
            *((_BYTE *)v21 + 592) = NewIrql_2;
            v141 = v21 + 148;
            v163 = v21 + 154;
            *(_OWORD *)(v21 + 150) = v85;
            v142 = v21 + 150;
            v9 = 0LL;
            v86 = (__int64)v185;
            *((_QWORD *)v21 + 77) = v152;
            *((_OWORD *)v21 + 40) = v48;
            v87 = KfdClassify((unsigned __int16)v133, &v133, v21, 0LL, 0LL, v86);
            v89 = 0LL;
            if ( v87 )
            {
              v90 = v87;
              v91 = "KfdClassify";
            }
            else
            {
              v88 = *((_QWORD *)v21 + 13);
              if ( v88 && *(_BYTE *)(v88 + 81) )
              {
                if ( v183 )
                  *v183 = 1;
                if ( !*(_DWORD *)(v88 + 8) )
                  v88 = *(_QWORD *)(v88 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v88 + 84), 0xFFFFFFFF) == 1 )
                {
                  v92 = *(void (**)(void))(v88 + 24);
                  *(_BYTE *)(v88 + 81) = 0;
                  v92();
                }
                v93 = WfpReportSysErrorAsNtStatus(v88, "WfpAleClassify", 259LL);
                v10 = Entry;
                v21 = v130;
                goto LABEL_170;
              }
              if ( *(_DWORD *)v86 != 4097 )
                goto LABEL_171;
              v90 = 3221225506LL;
              v91 = "WfpAleClassify";
            }
            v93 = WfpReportSysErrorAsNtStatus(v88, v91, v90);
LABEL_170:
            v9 = v93;
            v89 = 0LL;
LABEL_171:
            if ( v9 && (_DWORD)v9 != 259 )
            {
              WfpShimIndicateDiscardGeneral((unsigned __int16)v133, (unsigned int)&v133, (_DWORD)v21, 0, 0, v86);
LABEL_180:
              LayerCacheEpoch = WfpReportError(v9, "WfpAleClassify");
              v16 = 0LL;
              goto LABEL_181;
            }
            if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
              v89 = 16LL;
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v89) )
              IndicateAleSuccessAudit(
                (unsigned __int16)v133,
                (unsigned int)&v133,
                (_DWORD)v21,
                *(_QWORD *)(v86 + 16),
                *v137);
            if ( v9 )
              goto LABEL_180;
            if ( *(_DWORD *)v86 == 4097 || !v129 )
            {
              v111 = v183;
            }
            else
            {
              if ( v134 )
                *((_DWORD *)v10 + 4 * a3[16] + 2) |= 1u;
              *((_DWORD *)v10 + 4 * a3[16] + 2) &= ~0x2000000u;
              WfpAleFreeMarshaledFqbnValue(&v140, v94);
              v97 = *(_QWORD *)(a1 + 488);
              v139 = v97 + 208;
              LODWORD(v138) = *(_DWORD *)(v97 + 72);
              v98 = *(_QWORD *)(v97 + 144);
              v99 = *(__int64 **)(v97 + 264);
              v137 = v99;
              if ( v98 )
              {
                LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v98 + 8) + 32LL), &v140);
                v16 = 0LL;
                v9 = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                  goto LABEL_181;
                v99 = v137;
              }
              v100 = *(_QWORD *)(a1 + 720);
              if ( v100 )
              {
                v101 = v100 + 104;
                v102 = -1LL;
                v132 = v101;
                do
                  ++v102;
                while ( *(_WORD *)(v101 + 2 * v102) );
                LODWORD(v131) = 2 * v102 + 2;
              }
              else
              {
                v132 = 0LL;
                LODWORD(v131) = 0;
              }
              v103 = *(_QWORD *)(a1 + 488);
              v104 = *(_BYTE *)(v103 + 152);
              v105 = *(_OWORD *)(v103 + 160);
              v106 = *(_QWORD *)(v103 + 176);
              v107 = 2LL * a3[2];
              v152 = v106;
              v151 = v105;
              *((_DWORD *)v10 + 2 * v107) = 16;
              *((_QWORD *)v10 + 2 * a3[2] + 1) = &v138;
              *v141 = v104;
              v108 = v163;
              *v142 = v105;
              *v108 = v152;
              v109 = (__int64 *)&gAleNullSid;
              if ( v99 )
                v109 = v99;
              *((_DWORD *)v10 + 4 * a3[37]) = 13;
              *((_QWORD *)v10 + 2 * a3[37] + 1) = v109;
              *((_DWORD *)v10 + 4 * a3[39]) = 12;
              *((_QWORD *)v10 + 2 * a3[39] + 1) = &v131;
              WfpAleLogEndpointNrtRecordInfo(
                v174,
                *(unsigned __int16 *)(a1 + 60),
                v145,
                *(_QWORD *)(a1 + 720),
                (__int64)&v133);
              *((_DWORD *)v10 + 4 * a3[38]) = 12;
              *((_QWORD *)v10 + 2 * a3[38] + 1) = &v140;
              v110 = __ROR2__(v176, 8);
              *((_OWORD *)v10 + a3[7]) = *v175;
              *((_DWORD *)v10 + 4 * a3[8]) = 2;
              *((_WORD *)v10 + 8 * a3[8] + 4) = v110;
              v111 = v183;
              LayerCacheEpoch = WfpAleClassify((unsigned int)&v133, (_DWORD)v21, 0, 0, (__int64)v183, v86);
              v16 = 0LL;
              v9 = LayerCacheEpoch;
              if ( LayerCacheEpoch )
                goto LABEL_181;
            }
            LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, v21);
            v16 = 0LL;
            v9 = LayerCacheEpoch;
            if ( !LayerCacheEpoch )
            {
              if ( v136 && *(_BYTE *)(v136 + 1) && gAleEnableNameOnSecureSocket )
              {
                v112 = *(volatile signed __int32 **)(a1 + 256);
                if ( v112 && _InterlockedExchangeAdd(v112 + 6, 0xFFFFFFFF) == 1 )
                {
                  WfpAlepFreePeerInformation((PVOID)v112);
                  v16 = 0LL;
                }
                v113 = v136;
                *(_QWORD *)(a1 + 256) = v136;
                _InterlockedIncrement((volatile signed __int32 *)(v113 + 24));
                v114 = v135;
                _InterlockedOr(v135, 0x10000u);
                _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFFFFE);
              }
              else
              {
                v114 = v135;
              }
              v9 = 0LL;
              if ( (*v114 & 0x4000) != 0 )
              {
                LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v147);
                v16 = 0LL;
                v9 = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                  goto LABEL_181;
                v115 = (int)v147;
                v116 = 2LL;
                v117 = v147;
                do
                {
                  *v117 = *v72;
                  v117[1] = v72[1];
                  v117[2] = v72[2];
                  v117[3] = v72[3];
                  v117[4] = v72[4];
                  v117[5] = v72[5];
                  v117[6] = v72[6];
                  v117 += 8;
                  v118 = v72[7];
                  v72 += 8;
                  *(v117 - 1) = v118;
                  --v116;
                }
                while ( v116 );
                *v117 = *v72;
                v117[1] = v72[1];
                v117[2] = v72[2];
                v117[3] = v72[3];
                v117[4] = v72[4];
                LayerCacheEpoch = WfpAleSecureSocketAdd(
                                    a1,
                                    *(unsigned __int16 *)(a1 + 60),
                                    (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                                    v115,
                                    0LL);
                v16 = 0LL;
                v9 = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                  goto LABEL_181;
                *v111 = 1;
              }
              LayerCacheEpoch = *(unsigned int *)v114;
              v13 = v127;
              v10 = (PVOID)OriginalRedirectRecordInList;
              if ( (LayerCacheEpoch & 0x40) == 0 )
                _InterlockedOr(v114, 0x40u);
              goto LABEL_182;
            }
LABEL_181:
            v10 = (PVOID)OriginalRedirectRecordInList;
            v13 = v127;
            goto LABEL_182;
          }
          v53 = *(_DWORD *)(v52 + 56);
        }
        v60 = v177;
        goto LABEL_92;
      }
    }
    else
    {
      v23 = (volatile signed __int32 *)(a1 + 48);
    }
    v29 = 0LL;
    if ( (v22 & 0x12000) == 0x2000 )
    {
      v30 = v11;
      OriginalRedirectRecordInList = v11;
    }
    else
    {
      v30 = 0LL;
    }
    goto LABEL_40;
  }
LABEL_183:
  if ( *((_QWORD *)&v140 + 1) )
  {
    LayerCacheEpoch = WfpPoolFree((void **)&v140 + 1);
    v16 = 0LL;
    *((_QWORD *)&v140 + 1) = 0LL;
    LODWORD(v140) = 0;
  }
  if ( (unsigned int)dword_1C021B808 > 3 )
  {
    LayerCacheEpoch = tlgKeywordOn(&dword_1C021B808, 4LL);
    if ( (_BYTE)LayerCacheEpoch )
      LayerCacheEpoch = WfpCalloutDiagTraceRedirectedAuthConnect(a1, v13, v182, v10, v9);
  }
  if ( v13 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v13);
  if ( v136 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(a1, v136, v15, v16);
  if ( v12 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v95 = gPerProcessorContext;
    v96 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(*((_QWORD *)v130 + 78));
    if ( Entry == *(PVOID *)&v95[8 * v96 + 24] )
    {
      v95[8 * v96 + 32] = 0;
    }
    else
    {
      v119 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gMetadataLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v119, v130);
      v120 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                            (__int64)gIncomingValuesLookasideList,
                                            HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v120, Entry);
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v121 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v121 == 4 || *v121 == 5 )
          *v121 = 0;
      }
      KeLowerIrql(NewIrql_1);
    }
  }
  if ( v9 )
    WfpReportError(v9, "WfpAlepAuthorizeConnect");
  return v9;
}
