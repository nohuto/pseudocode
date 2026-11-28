/*
 * XREFs of WfpAlepAuthorizeConnect @ 0x1C005A188
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C0049DAC (WfpAleAuthorizeConnect.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C001C6C0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0059D88 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C005BB7C (WfpAleFindPeerInformationForPeerName.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00625E4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     _tlgKeywordOn @ 0x1C00632F4 (_tlgKeywordOn.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     IppResolveNeighbor @ 0x1C0068F24 (IppResolveNeighbor.c)
 *     IppDereferenceInterface @ 0x1C006D83C (IppDereferenceInterface.c)
 *     WfpAlepFreePeerInformation @ 0x1C007E298 (WfpAlepFreePeerInformation.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0086290 (WfpAleIncrementWaitRefEx.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008BE38 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleDerefPeerInformationFromEndpoint @ 0x1C008CC28 (WfpAleDerefPeerInformationFromEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     WfpQueryForSingleProfile @ 0x1C00D11CE (WfpQueryForSingleProfile.c)
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel @ 0x1C00D127C (WfpQueryOutgoingPhysicalInterfaceForTunnel.c)
 *     IndicateAleSuccessAudit @ 0x1C01509F4 (IndicateAleSuccessAudit.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0154EC0 (AleFindOriginalRedirectRecordInList.c)
 *     AleGetOriginalAppId @ 0x1C0154F08 (AleGetOriginalAppId.c)
 *     WfpAleSecureSocketAdd @ 0x1C0159510 (WfpAleSecureSocketAdd.c)
 *     INETADDR_ISLOOPBACK @ 0x1C015B690 (INETADDR_ISLOOPBACK.c)
 *     WPP_SF_sS_IPV4_q @ 0x1C015B98C (WPP_SF_sS_IPV4_q.c)
 *     WPP_SF_sS_IPV6_q @ 0x1C015BA4C (WPP_SF_sS_IPV6_q.c)
 *     WPP_SF_sqS_IPV4_q @ 0x1C015BB0C (WPP_SF_sqS_IPV4_q.c)
 *     WPP_SF_sqS_IPV6_q @ 0x1C015BBE8 (WPP_SF_sqS_IPV6_q.c)
 *     WfpAleLogEndpointNrtRecordInfo @ 0x1C015C164 (WfpAleLogEndpointNrtRecordInfo.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C015C8DC (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01614E0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _SLIST_ENTRY *a5,
        __int16 a6,
        char a7,
        ...)
{
  __int64 v7; // r13
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rbx
  __int64 LayerCacheEpoch; // rax
  KIRQL v15; // r15
  char v16; // si
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rax
  _SLIST_ENTRY *v21; // r14
  PSLIST_ENTRY v22; // rbx
  int v23; // ecx
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 ListIndex; // rbx
  _DWORD *v28; // rcx
  __int64 v29; // rax
  __int64 v30; // r13
  __int64 v31; // rdx
  int v32; // esi
  __int64 v33; // rcx
  __int64 v34; // rax
  void *v35; // r12
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // r9
  int v42; // edx
  char v43; // si
  __int64 v44; // xmm1_8
  _SLIST_ENTRY v45; // xmm6
  __int64 v46; // rcx
  __int64 v47; // rax
  __int64 v48; // r8
  __int64 v49; // rax
  __int64 v50; // rax
  _SLIST_ENTRY v51; // xmm0
  __int16 v52; // ax
  const wchar_t *v53; // rdx
  const wchar_t *v54; // rdx
  const wchar_t *v55; // rdx
  const wchar_t *v56; // rdx
  __int16 v57; // cx
  int v58; // r8d
  __int64 v59; // r10
  int v60; // esi
  __int64 v61; // r13
  PVOID v62; // rcx
  __int64 v63; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  __int64 v65; // rdx
  __int64 v66; // r8
  int v67; // r12d
  __int64 v68; // r12
  int v69; // eax
  __int64 v70; // r8
  int v71; // edx
  __int64 v72; // rcx
  __int64 OriginalAppId; // rax
  __int64 v74; // r13
  __int64 v75; // rdx
  int v76; // edx
  int v77; // ecx
  int v78; // eax
  int v79; // ecx
  int v80; // edx
  __int64 v81; // r13
  _OWORD *v82; // r12
  __int64 v83; // rcx
  __int64 *v84; // rcx
  __int64 v85; // rsi
  __int64 v86; // rbx
  __int64 v87; // r14
  int v88; // edx
  _DWORD *v89; // rcx
  ULONG_PTR v90; // r8
  _RTL_DYNAMIC_HASH_TABLE *v91; // rcx
  __int64 v92; // rcx
  __int64 v93; // rax
  _RTL_DYNAMIC_HASH_TABLE *v94; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // r14d
  __int64 v97; // rax
  _SLIST_ENTRY *v98; // rax
  int v99; // eax
  _SLIST_ENTRY *v100; // rax
  _SLIST_ENTRY *v101; // rax
  __int64 v102; // rcx
  _SLIST_ENTRY v103; // xmm0
  _DWORD *v104; // rsi
  unsigned int v105; // eax
  __int64 v106; // rcx
  __int64 v107; // rdx
  __int64 v108; // r8
  const char *v109; // rdx
  void (*v110)(void); // rax
  __int64 v111; // rax
  _DWORD *v112; // rsi
  __int64 v113; // rcx
  __int64 v114; // rax
  void *v115; // r13
  __int64 v116; // rax
  __int64 v117; // rcx
  __int64 v118; // rax
  __int64 v119; // rax
  char v120; // cl
  _SLIST_ENTRY v121; // xmm1
  __int64 v122; // xmm0_8
  __int64 v123; // rax
  void *v124; // rdx
  _QWORD *v125; // rcx
  __int64 v126; // r13
  __int16 v127; // cx
  _BYTE *v128; // r14
  __int64 v129; // rcx
  __int64 v130; // rdx
  int v131; // r9d
  _OWORD *v132; // rax
  __int128 v133; // xmm1
  _BYTE *v134; // rdi
  __int64 v135; // rbx
  __int64 v136; // rdx
  __int64 v137; // rbx
  __int64 v138; // rdx
  __int64 v139; // rbx
  _DWORD *v140; // r9
  __int16 v142; // [rsp+68h] [rbp-A0h]
  char v143; // [rsp+6Ah] [rbp-9Eh]
  __int64 OriginalRedirectRecordInList; // [rsp+70h] [rbp-98h]
  __int64 v145; // [rsp+78h] [rbp-90h]
  PSLIST_ENTRY ListEntry; // [rsp+80h] [rbp-88h] BYREF
  PSLIST_ENTRY v147; // [rsp+88h] [rbp-80h] BYREF
  __int64 v148; // [rsp+90h] [rbp-78h]
  __int128 v149; // [rsp+98h] [rbp-70h] BYREF
  __int64 v150; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v151; // [rsp+B0h] [rbp-58h]
  int v152; // [rsp+B8h] [rbp-50h]
  __int64 v153; // [rsp+C0h] [rbp-48h] BYREF
  __int64 *v154; // [rsp+C8h] [rbp-40h]
  __int64 v155; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v156; // [rsp+D8h] [rbp-30h]
  __int64 v157; // [rsp+E0h] [rbp-28h] BYREF
  const wchar_t *v158; // [rsp+E8h] [rbp-20h]
  __int128 v159; // [rsp+F0h] [rbp-18h] BYREF
  __int64 *v160; // [rsp+100h] [rbp-8h]
  _SLIST_ENTRY *v161; // [rsp+108h] [rbp+0h]
  _SLIST_ENTRY *v162; // [rsp+110h] [rbp+8h] BYREF
  __int64 v163; // [rsp+118h] [rbp+10h] BYREF
  _OWORD *v164; // [rsp+120h] [rbp+18h] BYREF
  PVOID Context; // [rsp+128h] [rbp+20h] BYREF
  __int64 v166; // [rsp+130h] [rbp+28h] BYREF
  __int128 v167; // [rsp+138h] [rbp+30h] BYREF
  _SLIST_ENTRY v168; // [rsp+148h] [rbp+40h]
  __int64 v169; // [rsp+158h] [rbp+50h]
  __int64 v170; // [rsp+160h] [rbp+58h] BYREF
  __int64 v171; // [rsp+168h] [rbp+60h]
  __int64 v172; // [rsp+170h] [rbp+68h] BYREF
  __int64 v173; // [rsp+178h] [rbp+70h]
  __int64 v174; // [rsp+180h] [rbp+78h] BYREF
  __int64 v175; // [rsp+188h] [rbp+80h]
  __int64 v176; // [rsp+190h] [rbp+88h] BYREF
  __int64 v177; // [rsp+198h] [rbp+90h]
  __int128 v178; // [rsp+1A0h] [rbp+98h] BYREF
  __int64 v179; // [rsp+1B0h] [rbp+A8h]
  _QWORD *v180; // [rsp+1B8h] [rbp+B0h]
  _SLIST_ENTRY *v181; // [rsp+1C0h] [rbp+B8h]
  __int128 v182; // [rsp+1C8h] [rbp+C0h]
  __int128 v183; // [rsp+1D8h] [rbp+D0h]
  __int128 v184; // [rsp+1E8h] [rbp+E0h]
  _SLIST_ENTRY *v185; // [rsp+1F8h] [rbp+F0h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+F8h] BYREF
  KIRQL NewIrql; // [rsp+268h] [rbp+160h]
  __int64 v190; // [rsp+2A0h] [rbp+198h] BYREF
  va_list va; // [rsp+2A0h] [rbp+198h]
  __int64 v192; // [rsp+2A8h] [rbp+1A0h]
  _SLIST_ENTRY *v193; // [rsp+2B0h] [rbp+1A8h]
  __int64 v194; // [rsp+2B8h] [rbp+1B0h]
  __int64 v195; // [rsp+2C0h] [rbp+1B8h]
  __int64 v196; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v197; // [rsp+2D0h] [rbp+1C8h]
  __int64 v198; // [rsp+2D8h] [rbp+1D0h]
  __int64 v199; // [rsp+2E0h] [rbp+1D8h]
  _SLIST_ENTRY *v200; // [rsp+2E8h] [rbp+1E0h]
  _BYTE *v201; // [rsp+2F0h] [rbp+1E8h]
  _SLIST_ENTRY *v202; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v203; // [rsp+300h] [rbp+1F8h]
  int *v204; // [rsp+308h] [rbp+200h]
  _DWORD *v205; // [rsp+310h] [rbp+208h]
  va_list va1; // [rsp+318h] [rbp+210h] BYREF

  va_start(va1, a7);
  va_start(va, a7);
  v190 = va_arg(va1, _QWORD);
  v192 = va_arg(va1, _QWORD);
  v193 = va_arg(va1, _SLIST_ENTRY *);
  v194 = va_arg(va1, _QWORD);
  v195 = va_arg(va1, _QWORD);
  v196 = va_arg(va1, _QWORD);
  v197 = va_arg(va1, _OWORD *);
  v198 = va_arg(va1, _QWORD);
  v199 = va_arg(va1, _QWORD);
  v200 = va_arg(va1, _SLIST_ENTRY *);
  v201 = va_arg(va1, _BYTE *);
  v202 = va_arg(va1, _SLIST_ENTRY *);
  v203 = va_arg(va1, _DWORD *);
  v204 = va_arg(va1, int *);
  v205 = va_arg(va1, _DWORD *);
  v7 = *(_QWORD *)(a1 + 448);
  v154 = (__int64 *)v7;
  v11 = 0LL;
  v164 = 0LL;
  v12 = 0LL;
  v153 = 0LL;
  v13 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  ListEntry = 0LL;
  v147 = 0LL;
  v167 = 0LL;
  NewIrql = 0;
  v142 = 0;
  v145 = 0LL;
  v159 = 0LL;
  if ( (_BYTE)v199 && v7 && (!*(_DWORD *)(v7 + 464) || !*(_QWORD *)(v7 + 472)) )
  {
    *v203 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(a1, "WfpAlepAuthorizeConnect", 3221225506LL);
    v11 = LayerCacheEpoch;
LABEL_6:
    v15 = 0;
    goto LABEL_7;
  }
  *(_WORD *)(a1 + 416) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 408);
  if ( (_DWORD)v198 && (*(_DWORD *)(a1 + 48) & 0x4000) == 0 && !gAleEnableNameOnSecureSocket )
    goto LABEL_6;
  v166 = 0LL;
  v179 = 0LL;
  v16 = 1;
  v157 = 0LL;
  v178 = 0LL;
  LODWORD(v158) = 0;
  v170 = 0LL;
  LODWORD(v171) = 0;
  v155 = 0LL;
  LODWORD(v156) = 0;
  v174 = 0LL;
  LODWORD(v175) = 0;
  v176 = 0LL;
  LODWORD(v177) = 0;
  v172 = 0LL;
  LODWORD(v173) = 0;
  v149 = 0LL;
  v185 = 0LL;
  v182 = 0LL;
  v150 = 0LL;
  v183 = 0LL;
  LODWORD(v151) = 0;
  v184 = 0LL;
  LOBYTE(v142) = 1;
  v163 = 0LL;
  v162 = 0LL;
  v152 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    NewIrql = KfRaiseIrql(2u);
    if ( gWfpPerProContext )
    {
      v19 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      HIDWORD(v17) = MEMORY[0xFFFFF7800000000C];
      *(_QWORD *)(v19 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v19 = 5;
    }
    HIBYTE(v142) = 1;
  }
  LODWORD(v17) = HIDWORD(KeGetPcr()[1].LockArray);
  v20 = 9 * v17;
  if ( *((_BYTE *)gPerProcessorContext + 8 * v20 + 32) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &ListEntry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &v147) )
      {
        v21 = ListEntry;
        v22 = v147;
        goto LABEL_35;
      }
      LODWORD(v26) = HIDWORD(KeGetPcr()[1].LockArray);
      ListIndex = PplpRetrieveListIndex(gIncomingValuesLookasideList, v26);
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
    v22 = 0LL;
    v21 = 0LL;
    v16 = 0;
    v147 = 0LL;
    ListEntry = 0LL;
    LOBYTE(v142) = 0;
    if ( HIBYTE(v142) )
    {
      if ( gWfpPerProContext )
      {
        v28 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( (unsigned int)(*v28 - 4) <= 1 )
          *v28 = 0;
      }
      v15 = NewIrql;
      KeLowerIrql(NewIrql);
      LOBYTE(v142) = 0;
      goto LABEL_37;
    }
LABEL_35:
    if ( v16 )
      goto LABEL_18;
    v15 = NewIrql;
LABEL_37:
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v25, "WfpAlepAuthorizeConnect", 3221225626LL);
    v13 = 0LL;
    v11 = LayerCacheEpoch;
    v12 = 0LL;
    goto LABEL_7;
  }
  v21 = (_SLIST_ENTRY *)*((_QWORD *)gPerProcessorContext + v20 + 3);
  v22 = (PSLIST_ENTRY)*((_QWORD *)gPerProcessorContext + v20 + 2);
  ListEntry = v21;
  v147 = v22;
  *((_BYTE *)gPerProcessorContext + 8 * v20 + 32) = 1;
  LOBYTE(v142) = 1;
LABEL_18:
  v23 = *(_DWORD *)(a1 + 52);
  if ( (v23 & 0x10000) == 0 || (v23 & 0x2000) != 0 && _bittest((const signed __int32 *)(a1 + 48), 0x18u) )
  {
    if ( (v23 & 0x12000) == 0x2000 )
    {
      v31 = v7;
      v30 = 0LL;
      OriginalRedirectRecordInList = v31;
    }
    else
    {
      v30 = 0LL;
      v31 = 0LL;
    }
  }
  else
  {
    v24 = *(_QWORD *)(a1 + 448);
    if ( !v24 )
    {
      *v203 = 4097;
      LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", 3221225506LL);
      v13 = 0LL;
      v11 = LayerCacheEpoch;
      v12 = 0LL;
LABEL_23:
      v15 = NewIrql;
      goto LABEL_7;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v24, 0x2000LL, v18);
    v29 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v145 = v29;
    v30 = v29;
    if ( v29 )
      OriginalRedirectRecordInList = *(_QWORD *)(v29 + 448);
    v23 = *(_DWORD *)(a1 + 52);
    v31 = OriginalRedirectRecordInList;
  }
  if ( (v23 & 0x12000) != 0x2000 || _bittest((const signed __int32 *)(a1 + 48), 0x18u) || (LODWORD(v148) = 1, !v31) )
    LODWORD(v148) = 0;
  if ( (v23 & 0x10000) == 0 || _bittest((const signed __int32 *)(a1 + 48), 0x18u) || !v30 || (v32 = 1, !v31) )
    v32 = 0;
  HIDWORD(v148) = v32;
  memset(v21, 0, 0x290uLL);
  v33 = *(_QWORD *)(a1 + 480);
  DWORD1(v149) = *a3;
  LOWORD(v149) = a2;
  *((_QWORD *)&v149 + 1) = v21;
  v158 = *(const wchar_t **)(v33 + 16);
  LODWORD(v157) = *(unsigned __int16 *)(v33 + 10);
  LODWORD(v21[a3[1]].Next) = 12;
  *((_QWORD *)&v21[a3[1]].Next + 1) = &v157;
  if ( v32 )
  {
    v156 = *(_QWORD *)(v30 + 488) + 184LL;
    LODWORD(v155) = *(_DWORD *)(*(_QWORD *)(v30 + 488) + 72LL);
    v34 = *(_QWORD *)(v30 + 488);
    v35 = *(void **)(v34 + 240);
    v36 = *(_QWORD *)(v34 + 120);
    if ( v36 )
    {
      LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v36 + 8) + 32LL), &v159);
      v11 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_238;
    }
    v37 = *(_QWORD *)(v30 + 720);
    if ( v37 )
      v151 = v37 + 104;
    else
      v151 = 0LL;
    v38 = *(_QWORD *)(v30 + 720);
    if ( v38 )
    {
      v39 = -1LL;
      do
        ++v39;
      while ( *(_WORD *)(v38 + 2 * v39 + 104) );
      LODWORD(v150) = 2 * v39 + 2;
    }
    else
    {
      LODWORD(v150) = 0;
    }
    v40 = *(_QWORD *)(v30 + 488);
    v41 = *(_QWORD *)(v30 + 720);
    v42 = *(unsigned __int16 *)(v30 + 60);
    v43 = *(_BYTE *)(v40 + 128);
    v44 = *(_QWORD *)(v40 + 152);
    v45 = *(_SLIST_ENTRY *)(v40 + 168);
    v168 = *(_SLIST_ENTRY *)(v40 + 136);
    v143 = v43;
    v169 = v44;
    WfpAleLogEndpointNrtRecordInfo(v192, v42, (_DWORD)v158, v41, (__int64)&v149);
  }
  else
  {
    v46 = *(_QWORD *)(a1 + 488);
    v156 = v46 + 184;
    LODWORD(v155) = *(_DWORD *)(v46 + 72);
    v47 = *(_QWORD *)(v46 + 120);
    v35 = *(void **)(v46 + 240);
    if ( v47 )
    {
      LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v47 + 8) + 32LL), &v159);
      v11 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_238;
    }
    v48 = *(_QWORD *)(a1 + 720);
    if ( v48 )
    {
      v49 = -1LL;
      v151 = v48 + 104;
      do
        ++v49;
      while ( *(_WORD *)(v48 + 104 + 2 * v49) );
      LODWORD(v150) = 2 * v49 + 2;
    }
    else
    {
      v151 = 0LL;
      LODWORD(v150) = 0;
    }
    v50 = *(_QWORD *)(a1 + 488);
    v143 = *(_BYTE *)(v50 + 128);
    v169 = *(_QWORD *)(v50 + 152);
    v51 = *(_SLIST_ENTRY *)(v50 + 136);
    v45 = *(_SLIST_ENTRY *)(v50 + 168);
    v52 = *(_WORD *)(a1 + 60);
    v168 = v51;
    if ( v48 )
    {
      if ( v52 == 2 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
        {
          v55 = L"App info not available";
          if ( v158 )
            v55 = v158;
          WPP_SF_sqS_IPV4_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (_DWORD)v55,
            v48,
            0,
            v48,
            (__int64)v55,
            v192,
            (char)&v149);
        }
      }
      else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v56 = L"App info not available";
        if ( v158 )
          v56 = v158;
        WPP_SF_sqS_IPV6_q(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          (_DWORD)v56,
          v48,
          0,
          v48,
          (__int64)v56,
          v192,
          (char)&v149);
      }
    }
    else if ( v52 == 2 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        v53 = L"App info not available";
        if ( v158 )
          v53 = v158;
        WPP_SF_sS_IPV4_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v53, 0, 0, (__int64)v53, v192, (char)&v149);
      }
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      v54 = L"App info not available";
      if ( v158 )
        v54 = v158;
      WPP_SF_sS_IPV6_q(*((_QWORD *)WPP_GLOBAL_Control + 3), (_DWORD)v54, 0, 0, (__int64)v54, v192, (char)&v149);
    }
  }
  if ( v35 )
  {
    if ( (*(_DWORD *)(v156 + 44) & 0x4000) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x2000000u);
      v21 = ListEntry;
      v22 = v147;
    }
  }
  else
  {
    v35 = &gAleNullSid;
  }
  LODWORD(v21[a3[39]].Next) = 12;
  *((_QWORD *)&v21[a3[39]].Next + 1) = &v150;
  LODWORD(v21[a3[2]].Next) = 16;
  *((_QWORD *)&v21[a3[2]].Next + 1) = &v155;
  LODWORD(v21[a3[37]].Next) = 13;
  *((_QWORD *)&v21[a3[37]].Next + 1) = v35;
  LODWORD(v21[a3[38]].Next) = 12;
  *((_QWORD *)&v21[a3[38]].Next + 1) = &v159;
  v21[a3[3]] = *a5;
  if ( v148 )
  {
    v152 = (unsigned __int8)v199;
    LOBYTE(v199) = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72);
    LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
                        (_DWORD)a3,
                        v58,
                        v58,
                        (_DWORD)v193,
                        (__int64)v21);
    v11 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_238;
  }
  else
  {
    v57 = __ROR2__(v194, 8);
    v21[a3[7]] = *v193;
    LODWORD(v21[a3[8]].Next) = 2;
    *((_WORD *)&v21[a3[8]].Next + 4) = v57;
  }
  v59 = a4;
  v60 = 0;
  LODWORD(v21[a3[6]].Next) = 1;
  *((_BYTE *)&v21[a3[6]].Next + 8) = *(_BYTE *)(a1 + 40);
  LODWORD(v21[a3[5]].Next) = 2;
  v61 = v196;
  *((_WORD *)&v21[a3[5]].Next + 4) = __ROR2__(a6, 8);
  LODWORD(v21[a3[4]].Next) = 1;
  *((_BYTE *)&v21[a3[4]].Next + 8) = a7;
  LODWORD(v21[a3[11]].Next) = 1;
  *((_BYTE *)&v21[a3[11]].Next + 8) = a7;
  LODWORD(v21[a3[12]].Next) = 4;
  *((_QWORD *)&v21[a3[12]].Next + 1) = va;
  LODWORD(v21[a3[13]].Next) = 3;
  *((_DWORD *)&v21[a3[13]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 20LL);
  LODWORD(v21[a3[14]].Next) = 3;
  *((_DWORD *)&v21[a3[14]].Next + 2) = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a4 + 8) + 48LL) + 24LL);
  LODWORD(v21[a3[19]].Next) = 3;
  v62 = (PVOID)(2LL * a3[19]);
  *((_DWORD *)&v21[a3[19]].Next + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
  if ( !v61 )
    goto LABEL_119;
  v63 = *(_QWORD *)(v61 + 48);
  Context = 0LL;
  if ( *(_DWORD *)(v63 + 20) != 131 )
  {
    v60 = *(_DWORD *)(v61 + 56);
LABEL_119:
    v68 = v195;
    goto LABEL_120;
  }
  if ( v195 )
  {
    OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                           v61,
                                           a4,
                                           0,
                                           v195,
                                           (__int64)&Context,
                                           0LL);
    v62 = Context;
    v67 = OutgoingPhysicalInterfaceForTunnel;
    if ( Context )
    {
      v60 = *((_DWORD *)Context + 14);
      IppDereferenceInterface(Context);
    }
    if ( v67 == -1073741802 || v67 == -1073741267 )
    {
      v68 = v195;
      LOBYTE(v66) = 1;
      IppResolveNeighbor(v195, 0LL, v66, 0LL);
    }
    else
    {
      v68 = v195;
    }
    if ( v60 || *(_DWORD *)(*(_QWORD *)(v61 + 48) + 24LL) != 14 )
    {
      v59 = a4;
    }
    else
    {
      v69 = WfpQueryForSingleProfile(v62, v65);
      v59 = a4;
      v60 = v69;
    }
  }
  else
  {
    v68 = 0LL;
  }
LABEL_120:
  *v204 = v60;
  AlepFillEdgeInterfaceRelatedFields((__int64)v62, a3, 0LL, 0LL, v61, v59, v68, 0, 0, v60, 0, (__int64)v21);
  v71 = 0;
  if ( LODWORD(v21[a3[31]].Next) )
    *v205 = *((_DWORD *)&v21[a3[31]].Next + 2);
  LODWORD(v21[a3[34]].Next) = 0;
  if ( v61 )
  {
    LODWORD(v21[a3[35]].Next) = 4;
    *((_QWORD *)&v21[a3[35]].Next + 1) = v61 + 80;
  }
  else
  {
    LODWORD(v21[a3[35]].Next) = 0;
  }
  v72 = *(_QWORD *)(a1 + 448);
  if ( v72 && (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
  {
    OriginalAppId = AleGetOriginalAppId(v72, 0LL, v70);
    v74 = OriginalAppId;
    if ( OriginalAppId )
    {
      v171 = *(_QWORD *)(OriginalAppId + 8);
      LODWORD(v170) = *(unsigned __int16 *)(OriginalAppId + 2);
      LODWORD(v21[a3[36]].Next) = 12;
      *((_QWORD *)&v21[a3[36]].Next + 1) = &v170;
      goto LABEL_133;
    }
  }
  else
  {
    v74 = 0LL;
  }
  LODWORD(v21[a3[36]].Next) = v71;
LABEL_133:
  LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v192, (unsigned __int16)v194, (__int64)&v153);
  v11 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_238;
  v75 = v153;
  if ( v153 )
  {
    LODWORD(v21[a3[33]].Next) = 12;
    *((_QWORD *)&v21[a3[33]].Next + 1) = *(_QWORD *)(v75 + 64);
    v76 = *(unsigned __int8 *)(v75 + 2);
  }
  else
  {
    v76 = 0;
  }
  v77 = 0;
  LODWORD(v21[a3[16]].Next) = 3;
  if ( a1 != -168 )
  {
    v77 = 2 * (*(_DWORD *)(a1 + 200) & 1);
    if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
      v77 |= 0x10000u;
  }
  v78 = v77 | 1;
  if ( !(_BYTE)v199 )
    v78 = v77;
  v79 = v78 | 0x4000;
  if ( !v76 )
    v79 = v78;
  v80 = v79 | 0x100000;
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
    v80 = v79;
  if ( v74 )
    v80 |= 0x200000u;
  *((_DWORD *)&v21[a3[16]].Next + 2) = v80;
  if ( v148 )
    *((_DWORD *)&v21[a3[16]].Next + 2) |= 0x2000000u;
  LODWORD(v21[a3[40]].Next) = 3;
  *((_DWORD *)&v21[a3[40]].Next + 2) = ***(_DWORD ***)(a4 + 8);
  *((_QWORD *)&v178 + 1) = 1LL;
  v179 = 0LL;
  *(_QWORD *)&v178 = a1;
  memset(v22, 0, 0x290uLL);
  *((_QWORD *)&v167 + 1) = &v167;
  *(_QWORD *)&v167 = &v167;
  v22[39].Next = (_SLIST_ENTRY *)&v167;
  v22[35].Next = (_SLIST_ENTRY *)a1;
  if ( *(_DWORD *)(a1 + 680) == 1 )
    HIDWORD(v22->Next) |= 0x80000u;
  LODWORD(v22->Next) |= 0x80u;
  *((_QWORD *)&v22->Next + 1) = &v178;
  v81 = 0LL;
  LODWORD(v22->Next) |= 0x20u;
  v22[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 480) + 32LL);
  LODWORD(v22->Next) |= 0x800u;
  v82 = v197;
  LODWORD(v22[5].Next) = ***(_DWORD ***)(a4 + 8);
  LODWORD(v22->Next) |= 0x4000u;
  *((_QWORD *)&v22[6].Next + 1) = v82;
  v83 = *(_QWORD *)(a1 + 480);
  v160 = (__int64 *)(&v22[6].Next + 1);
  v173 = *(_QWORD *)(v83 + 16);
  LODWORD(v172) = *(unsigned __int16 *)(v83 + 10);
  LODWORD(v22->Next) |= 8u;
  v22[3].Next = (_SLIST_ENTRY *)&v172;
  LODWORD(v22->Next) |= 0x10u;
  *((_QWORD *)&v22[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
  {
    v84 = v154;
    LODWORD(v22->Next) |= 0x20000000u;
    v22[13].Next = (_SLIST_ENTRY *)(v84 + 9);
    if ( *((_DWORD *)v84 + 116) )
    {
      LODWORD(v22->Next) |= 0x10000000u;
      *((_DWORD *)&v22[12].Next + 3) = *((_DWORD *)v84 + 116);
    }
    LODWORD(v22->Next) |= 0x40000000u;
    *((_QWORD *)&v22[13].Next + 1) = v84;
  }
  if ( *(_QWORD *)(a1 + 248) )
  {
    WfpAleQueryPeerTokenInformation(a1, &v163, &v166);
    if ( v166 )
    {
      v175 = v166 + 184;
      LODWORD(v174) = *(_DWORD *)(v166 + 72);
      LODWORD(v21[a3[9]].Next) = 16;
      *((_QWORD *)&v21[a3[9]].Next + 1) = &v174;
    }
    if ( v163 )
    {
      v177 = v163 + 184;
      LODWORD(v176) = *(_DWORD *)(v163 + 72);
      LODWORD(v21[a3[10]].Next) = 16;
      *((_QWORD *)&v21[a3[10]].Next + 1) = &v176;
    }
  }
  v85 = *(_QWORD *)(a1 + 544);
  if ( v85 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    v86 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
    v87 = v86 + endpointHandleTable;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v86 + endpointHandleTable + 64), &LockHandle);
    v88 = 0;
    if ( *(int *)(v87 + 72) >= 0 )
    {
      v89 = (_DWORD *)(v87 + 128);
      do
      {
        while ( *v89 )
          ;
        ++v88;
        v89 += 16;
      }
      while ( v88 <= *(_DWORD *)(v87 + 72) );
    }
    if ( !_InterlockedCompareExchange64(
            (volatile signed __int64 *)(v85 + 536),
            *(_QWORD *)(v86 + endpointHandleTable + 424),
            0LL) )
    {
      *(_QWORD *)(v86 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
      *(_QWORD *)(v85 + 528) = *(_QWORD *)(v85 + 536);
      v90 = *(_QWORD *)(v85 + 528);
      v91 = (_RTL_DYNAMIC_HASH_TABLE *)(v86 + endpointHandleTable + 384);
      if ( !v90 )
      {
        *(_QWORD *)(v85 + 528) = -1LL;
        v90 = -1LL;
      }
      if ( !RtlInsertEntryHashTable(v91, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(v85 + 512), v90, 0LL) )
      {
        v93 = WfpReportSysErrorAsNtStatus(v92, "RtlCreateHashTable", 3221225495LL);
        if ( v93 )
          WfpReportError(v93, "WfpHashtableInsert");
      }
      v94 = (_RTL_DYNAMIC_HASH_TABLE *)(endpointHandleTable + 384 + v86);
      TableSize = v94->TableSize;
      NumEntries = v94->NumEntries;
      if ( NumEntries <= 3 * TableSize )
      {
        if ( NumEntries < TableSize )
        {
          while ( RtlContractHashTable(v94) && NumEntries < v94->TableSize )
            ;
        }
      }
      else
      {
        while ( RtlExpandHashTable(v94) && NumEntries > 3 * v94->TableSize )
          ;
      }
      if ( gAleDebugEnabled )
      {
        v97 = *(_QWORD *)(v85 + 152);
        if ( v97 != 0xBADBADFABADBADFAuLL )
          _InterlockedIncrement((volatile signed __int32 *)(v97 + 60));
      }
      v154 = (__int64 *)(v85 + 128);
      WfpAleIncrementWaitRefEx(v85 + 128, 1LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v98 = *(_SLIST_ENTRY **)(v85 + 536);
    v21 = ListEntry;
    v22 = v147;
  }
  else
  {
    v98 = 0LL;
  }
  LODWORD(v22->Next) |= 0x8000u;
  v185 = v98;
  v22[7].Next = v200;
  if ( v98 )
  {
    LODWORD(v22->Next) |= 0x4000000u;
    v22[12].Next = v98;
  }
  v99 = DWORD2(v182);
  if ( DWORD2(v182) )
  {
    LODWORD(v22->Next) |= 0x20000u;
    *((_DWORD *)&v22[7].Next + 2) = v99;
  }
  v100 = (_SLIST_ENTRY *)v183;
  if ( (_QWORD)v183 )
  {
    LODWORD(v22->Next) |= 0x10000u;
    v22[8].Next = v100;
    *((_DWORD *)&v22[8].Next + 2) = DWORD2(v183);
  }
  v101 = (_SLIST_ENTRY *)v184;
  if ( (_QWORD)v184 )
  {
    LODWORD(v22->Next) |= 0x800000u;
    v22[9].Next = v101;
    *((_DWORD *)&v22[9].Next + 2) = DWORD2(v184);
  }
  v22[17].Next = v202;
  *((_QWORD *)&v22[31].Next + 1) = *(_QWORD *)(a1 + 352);
  v154 = (__int64 *)(&v22[31].Next + 1);
  if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, &v162) )
  {
    LODWORD(v22->Next) |= 2u;
    v22[2].Next = v162;
    if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
    {
      v102 = *(_QWORD *)(a1 + 448);
      if ( v102 )
        *(_QWORD *)(v102 + 504) = v162;
    }
    KfdAleReleaseFlowHandleForFlow(a1);
  }
  v103 = v168;
  v104 = v203;
  LOBYTE(v22[37].Next) = v143;
  v161 = v22 + 37;
  v180 = &v22[38].Next + 1;
  *(PSLIST_ENTRY)((char *)v22 + 600) = v103;
  v181 = (PSLIST_ENTRY)((char *)v22 + 600);
  *((_QWORD *)&v22[38].Next + 1) = v169;
  v22[40] = v45;
  v105 = KfdClassify((unsigned __int16)v149, &v149, v22, 0LL, 0LL, v104);
  v107 = 0LL;
  if ( v105 )
  {
    v108 = v105;
    v109 = "KfdClassify";
  }
  else
  {
    v106 = *v160;
    if ( *v160 && *(_BYTE *)(v106 + 81) )
    {
      if ( v201 )
        *v201 = 1;
      if ( !*(_DWORD *)(v106 + 8) )
        v106 = *(_QWORD *)(v106 + 336);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v106 + 84), 0xFFFFFFFF) == 1 )
      {
        v110 = *(void (**)(void))(v106 + 24);
        *(_BYTE *)(v106 + 81) = 0;
        v110();
      }
      v111 = WfpReportSysErrorAsNtStatus(v106, "WfpAleClassify", 259LL);
      v21 = ListEntry;
      v22 = v147;
      goto LABEL_212;
    }
    if ( *v104 != 4097 )
      goto LABEL_216;
    v108 = 3221225506LL;
    v109 = "WfpAleClassify";
  }
  v111 = WfpReportSysErrorAsNtStatus(v106, v109, v108);
LABEL_212:
  v81 = v111;
  v107 = 0LL;
  v11 = v111;
  if ( v111 && (_DWORD)v111 != 259 )
  {
    WfpShimIndicateDiscardGeneral(
      (unsigned __int16)v149,
      (unsigned __int16 *)&v149,
      (__int64)v22,
      0LL,
      0,
      (__int64)v203);
LABEL_222:
    LayerCacheEpoch = WfpReportError(v81, "WfpAleClassify");
    v13 = v145;
    v12 = OriginalRedirectRecordInList;
    goto LABEL_23;
  }
  v104 = v203;
LABEL_216:
  if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
    v107 = 16LL;
  if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v107) )
    IndicateAleSuccessAudit((unsigned __int16)v149, (unsigned int)&v149, (_DWORD)v22, *((_QWORD *)v104 + 2), *v154);
  v11 = v81;
  if ( v81 )
    goto LABEL_222;
  v112 = v203;
  if ( *v203 == 4097 || !v148 )
  {
    v128 = v201;
    v126 = 2LL;
  }
  else
  {
    if ( v152 )
      *((_DWORD *)&v21[a3[16]].Next + 2) |= 1u;
    *((_DWORD *)&v21[a3[16]].Next + 2) &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v159);
    v113 = *(_QWORD *)(a1 + 488);
    v156 = v113 + 184;
    LODWORD(v155) = *(_DWORD *)(v113 + 72);
    v114 = *(_QWORD *)(v113 + 120);
    v115 = *(void **)(v113 + 240);
    if ( v114 )
    {
      LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v114 + 8) + 32LL), &v159);
      v11 = LayerCacheEpoch;
      if ( LayerCacheEpoch )
        goto LABEL_238;
      v112 = v203;
    }
    v116 = *(_QWORD *)(a1 + 720);
    if ( v116 )
    {
      v117 = v116 + 104;
      v118 = -1LL;
      v151 = v117;
      do
        ++v118;
      while ( *(_WORD *)(v117 + 2 * v118) );
      LODWORD(v150) = 2 * v118 + 2;
    }
    else
    {
      v151 = 0LL;
      LODWORD(v150) = 0;
    }
    v119 = *(_QWORD *)(a1 + 488);
    v120 = *(_BYTE *)(v119 + 128);
    v121 = *(_SLIST_ENTRY *)(v119 + 136);
    v122 = *(_QWORD *)(v119 + 152);
    v123 = a3[2];
    v169 = v122;
    v168 = v121;
    LODWORD(v21[v123].Next) = 16;
    *((_QWORD *)&v21[a3[2]].Next + 1) = &v155;
    v124 = &gAleNullSid;
    if ( v115 )
      v124 = v115;
    LOBYTE(v161->Next) = v120;
    v125 = v180;
    *v181 = v121;
    *v125 = v169;
    LODWORD(v21[a3[37]].Next) = 13;
    *((_QWORD *)&v21[a3[37]].Next + 1) = v124;
    LODWORD(v21[a3[39]].Next) = 12;
    *((_QWORD *)&v21[a3[39]].Next + 1) = &v150;
    WfpAleLogEndpointNrtRecordInfo(
      v192,
      *(unsigned __int16 *)(a1 + 60),
      (_DWORD)v158,
      *(_QWORD *)(a1 + 720),
      (__int64)&v149);
    LODWORD(v21[a3[38]].Next) = 12;
    v126 = 2LL;
    *((_QWORD *)&v21[a3[38]].Next + 1) = &v159;
    v127 = __ROR2__(v194, 8);
    v21[a3[7]] = *v193;
    LODWORD(v21[a3[8]].Next) = 2;
    *((_WORD *)&v21[a3[8]].Next + 4) = v127;
    v128 = v201;
    LayerCacheEpoch = WfpAleClassify((unsigned int)&v149, (_DWORD)v22, 0, 0, (__int64)v201, (__int64)v112);
    v11 = LayerCacheEpoch;
    if ( LayerCacheEpoch )
      goto LABEL_238;
  }
  LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v22);
  v11 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_238;
  if ( v153 && *(_BYTE *)(v153 + 1) && gAleEnableNameOnSecureSocket )
  {
    v129 = *(_QWORD *)(a1 + 256);
    if ( v129 && _InterlockedExchangeAdd((volatile signed __int32 *)(v129 + 24), 0xFFFFFFFF) == 1 )
      WfpAlepFreePeerInformation((PSLIST_ENTRY)v129);
    v130 = v153;
    *(_QWORD *)(a1 + 256) = v153;
    _InterlockedIncrement((volatile signed __int32 *)(v130 + 24));
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x10000u);
    _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFFFFE);
  }
  LayerCacheEpoch = *(unsigned int *)(a1 + 48);
  v11 = 0LL;
  if ( (LayerCacheEpoch & 0x4000) == 0 )
    goto LABEL_254;
  LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(authorizeContextPPLookasideList, &v164);
  v11 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
    goto LABEL_238;
  v131 = (int)v164;
  v132 = v164;
  do
  {
    *v132 = *v82;
    v132[1] = v82[1];
    v132[2] = v82[2];
    v132[3] = v82[3];
    v132[4] = v82[4];
    v132[5] = v82[5];
    v132[6] = v82[6];
    v132 += 8;
    v133 = v82[7];
    v82 += 8;
    *(v132 - 1) = v133;
    --v126;
  }
  while ( v126 );
  *v132 = *v82;
  v132[1] = v82[1];
  v132[2] = v82[2];
  v132[3] = v82[3];
  v132[4] = v82[4];
  LayerCacheEpoch = WfpAleSecureSocketAdd(
                      a1,
                      *(unsigned __int16 *)(a1 + 60),
                      (unsigned int)WfpAlepAuthorizeConnectSecureCompletion,
                      v131,
                      0LL);
  v11 = LayerCacheEpoch;
  if ( LayerCacheEpoch )
  {
LABEL_238:
    v13 = v145;
    v12 = OriginalRedirectRecordInList;
    v15 = NewIrql;
    goto LABEL_7;
  }
  *v128 = 1;
  LayerCacheEpoch = *(unsigned int *)(a1 + 48);
LABEL_254:
  v13 = v145;
  v12 = OriginalRedirectRecordInList;
  v15 = NewIrql;
  if ( (LayerCacheEpoch & 0x40) == 0 )
    _InterlockedOr((volatile signed __int32 *)(a1 + 48), 0x40u);
LABEL_7:
  if ( *((_QWORD *)&v159 + 1) )
  {
    LayerCacheEpoch = WfpPoolFree((char *)&v159 + 8);
    *((_QWORD *)&v159 + 1) = 0LL;
    LODWORD(v159) = 0;
  }
  if ( (unsigned int)dword_1C0211848 > 3 )
  {
    LayerCacheEpoch = tlgKeywordOn(&dword_1C0211848, 4LL);
    if ( (_BYTE)LayerCacheEpoch )
      LayerCacheEpoch = WfpCalloutDiagTraceRedirectedAuthConnect(a1, v13, v200, v12, v11);
  }
  if ( v13 )
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v13);
  if ( v153 )
    LayerCacheEpoch = WfpAleDerefPeerInformationFromEndpoint(a1);
  if ( (_BYTE)v142 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v134 = gPerProcessorContext;
    v135 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(v147[39].Next);
    if ( ListEntry == *(PSLIST_ENTRY *)&v134[8 * v135 + 24] )
    {
      v134[8 * v135 + 32] = 0;
    }
    else
    {
      LODWORD(v136) = HIDWORD(KeGetPcr()[1].LockArray);
      v137 = PplpRetrieveListIndex(gMetadataLookasideList, v136);
      ++*(_DWORD *)(v137 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v137) < *(_WORD *)(v137 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v137, v147);
      }
      else
      {
        ++*(_DWORD *)(v137 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v137 + 56))(v147, v137);
      }
      LODWORD(v138) = HIDWORD(KeGetPcr()[1].LockArray);
      v139 = PplpRetrieveListIndex(gIncomingValuesLookasideList, v138);
      ++*(_DWORD *)(v139 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v139) < *(_WORD *)(v139 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v139, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v139 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v139 + 56))(ListEntry, v139);
      }
    }
    if ( HIBYTE(v142) )
    {
      if ( gWfpPerProContext )
      {
        v140 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v140 - 4) <= 1 )
          *v140 = 0;
      }
      KeLowerIrql(v15);
    }
  }
  if ( v11 )
    WfpReportError(v11, "WfpAlepAuthorizeConnect");
  return v11;
}
