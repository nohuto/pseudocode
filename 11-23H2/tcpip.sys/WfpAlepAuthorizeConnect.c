/*
 * XREFs of WfpAlepAuthorizeConnect
 * Callers:
 *     WfpAleAuthorizeConnect
 * Callees:
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     AleFindOriginalRedirectRecordInList
 *     AleGetOriginalAppId
 *     AlepFillEdgeInterfaceRelatedFields
 *     IndicateAleSuccessAudit
 *     INETADDR_ISLOOPBACK
 *     IppDereferenceInterface
 *     IppResolveNeighbor
 *     memset
 *     PplpRetrieveListIndex
 *     WfpAleClassify
 *     WfpAleDerefPeerInformationFromEndpoint
 *     WfpAleFindPeerInformationForPeerName
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleLogEndpointNrtRecordInfo
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation
 *     WfpAlepFreePeerInformation
 *     WfpAleProcessPostClassifySocketOptions
 *     WfpAleQueryPeerTokenInformation
 *     WfpAleReferenceEndpoint
 *     WfpAleSecureSocketAdd
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpHashtableInsert
 *     WfpPoolFree
 *     WfpQueryForSingleProfile
 *     WfpQueryOutgoingPhysicalInterfaceForTunnel
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpShimIndicateDiscardGeneral
 */

__int64 WfpAlepAuthorizeConnect(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _OWORD *a5,
        __int16 a6,
        char a7,
        ...)
{
  __int64 v9; // rdi
  PVOID v10; // rsi
  __int64 v11; // r13
  char v12; // bl
  __int64 v13; // r12
  unsigned __int64 LayerCacheEpoch; // rax
  char v15; // di
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rax
  _DWORD *v19; // rbx
  int v20; // edx
  volatile signed __int32 *v21; // rcx
  __int64 v22; // rcx
  int v23; // r8d
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdi
  __int64 v28; // r8
  int v29; // edx
  volatile signed __int32 *v30; // r13
  int v31; // r12d
  __int64 v32; // rcx
  __int64 v33; // rax
  void *v34; // r12
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // xmm1_8
  __int128 v46; // xmm6
  __int16 v47; // cx
  __int64 v48; // r8
  __int64 v49; // r10
  __int64 v50; // r13
  int v51; // edi
  PVOID v52; // rcx
  __int64 v53; // rax
  int OutgoingPhysicalInterfaceForTunnel; // eax
  int v55; // r12d
  __int64 v56; // r12
  int v57; // eax
  int v58; // edx
  __int64 v59; // rcx
  __int64 OriginalAppId; // r13
  __int64 v61; // rdx
  int v62; // edx
  int v63; // ecx
  int v64; // eax
  int v65; // ecx
  int v66; // edx
  _OWORD *v67; // r12
  __int64 v68; // rcx
  __int64 *v69; // rcx
  __int64 v70; // rdi
  __int64 v71; // rbx
  __int64 v72; // rsi
  int v73; // edx
  _DWORD *v74; // rcx
  __int64 v75; // rax
  int v76; // eax
  __int64 v77; // rax
  __int64 v78; // rax
  __int64 v79; // rcx
  __int128 v80; // xmm0
  __int64 v81; // r13
  int v82; // eax
  __int64 v83; // rcx
  __int64 v84; // rdx
  int v85; // r8d
  const char *v86; // rdx
  void (*v87)(void); // rax
  __int64 v88; // rax
  _BYTE *v89; // rsi
  __int64 v90; // rbx
  __int64 v91; // rcx
  __int64 v92; // rax
  __int64 *v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  __int64 v97; // rax
  char v98; // cl
  __int128 v99; // xmm1
  __int64 v100; // xmm0_8
  __int64 v101; // rax
  _QWORD *v102; // rcx
  __int64 *v103; // rcx
  __int16 v104; // cx
  _BYTE *v105; // rsi
  __int64 v106; // rcx
  __int64 v107; // rdx
  volatile signed __int32 *v108; // rbx
  __int64 v109; // r9
  __int64 v110; // rcx
  _OWORD *v111; // rax
  __int128 v112; // xmm1
  _LOOKASIDE_LIST_EX *v113; // rax
  _LOOKASIDE_LIST_EX *v114; // rax
  _DWORD *v115; // r8
  char NewIrql; // [rsp+68h] [rbp-A0h]
  KIRQL NewIrql_1; // [rsp+69h] [rbp-9Fh]
  char NewIrql_2; // [rsp+6Ah] [rbp-9Eh]
  __int64 OriginalRedirectRecordInList; // [rsp+70h] [rbp-98h]
  __int64 v121; // [rsp+78h] [rbp-90h]
  PVOID Entry; // [rsp+80h] [rbp-88h] BYREF
  __int64 v123; // [rsp+88h] [rbp-80h]
  PVOID v124; // [rsp+90h] [rbp-78h] BYREF
  __int64 v125; // [rsp+98h] [rbp-70h] BYREF
  __int64 v126; // [rsp+A0h] [rbp-68h]
  __int128 v127; // [rsp+A8h] [rbp-60h] BYREF
  int v128; // [rsp+B8h] [rbp-50h]
  volatile signed __int32 *v129; // [rsp+C0h] [rbp-48h]
  __int64 v130; // [rsp+C8h] [rbp-40h] BYREF
  __int64 *v131; // [rsp+D0h] [rbp-38h]
  __int64 v132; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v133; // [rsp+E0h] [rbp-28h]
  __int128 v134; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v135; // [rsp+F8h] [rbp-10h]
  _OWORD *v136; // [rsp+100h] [rbp-8h]
  __int64 v137; // [rsp+108h] [rbp+0h] BYREF
  __int64 v138; // [rsp+110h] [rbp+8h] BYREF
  const wchar_t *v139; // [rsp+118h] [rbp+10h]
  __int64 v140; // [rsp+120h] [rbp+18h] BYREF
  _OWORD *v141; // [rsp+128h] [rbp+20h] BYREF
  PVOID Context; // [rsp+130h] [rbp+28h] BYREF
  __int64 v143; // [rsp+138h] [rbp+30h] BYREF
  __int128 v144; // [rsp+140h] [rbp+38h] BYREF
  __int128 v145; // [rsp+150h] [rbp+48h]
  __int64 v146; // [rsp+160h] [rbp+58h]
  __int64 v147; // [rsp+168h] [rbp+60h] BYREF
  __int64 v148; // [rsp+170h] [rbp+68h]
  __int64 v149; // [rsp+178h] [rbp+70h] BYREF
  __int64 v150; // [rsp+180h] [rbp+78h]
  __int64 v151; // [rsp+188h] [rbp+80h] BYREF
  __int64 v152; // [rsp+190h] [rbp+88h]
  __int64 v153; // [rsp+198h] [rbp+90h] BYREF
  __int64 v154; // [rsp+1A0h] [rbp+98h]
  __int128 v155; // [rsp+1A8h] [rbp+A0h] BYREF
  __int64 v156; // [rsp+1B8h] [rbp+B0h]
  _QWORD *v157; // [rsp+1C0h] [rbp+B8h]
  __int128 v158; // [rsp+1C8h] [rbp+C0h]
  __int128 v159; // [rsp+1D8h] [rbp+D0h]
  __int128 v160; // [rsp+1E8h] [rbp+E0h]
  __int64 v161; // [rsp+1F8h] [rbp+F0h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+200h] [rbp+F8h] BYREF
  char v163; // [rsp+268h] [rbp+160h]
  __int64 v166; // [rsp+2A0h] [rbp+198h] BYREF
  unsigned __int8 *v167; // [rsp+2A8h] [rbp+1A0h]
  _DWORD *v168; // [rsp+2B0h] [rbp+1A8h]
  __int64 v169; // [rsp+2B8h] [rbp+1B0h]
  __int64 v170; // [rsp+2C0h] [rbp+1B8h]
  __int64 v171; // [rsp+2C8h] [rbp+1C0h]
  _OWORD *v172; // [rsp+2D0h] [rbp+1C8h]
  __int64 v173; // [rsp+2D8h] [rbp+1D0h]
  __int64 v174; // [rsp+2E0h] [rbp+1D8h]
  __int64 v175; // [rsp+2E8h] [rbp+1E0h]
  _BYTE *v176; // [rsp+2F0h] [rbp+1E8h]
  __int64 v177; // [rsp+2F8h] [rbp+1F0h]
  _DWORD *v178; // [rsp+300h] [rbp+1F8h]
  int *v179; // [rsp+308h] [rbp+200h]
  _DWORD *v180; // [rsp+310h] [rbp+208h]
  va_list va1; // [rsp+318h] [rbp+210h] BYREF
  va_list va; // [rsp+2A0h] [rbp+198h]

  va_start(va1, a7);
  va_start(va, a7);
  v166 = va_arg(va1, _QWORD);
  v167 = va_arg(va1, unsigned __int8 *);
  v168 = va_arg(va1, _DWORD *);
  v169 = va_arg(va1, _QWORD);
  v170 = va_arg(va1, _QWORD);
  v171 = va_arg(va1, _QWORD);
  v172 = va_arg(va1, _OWORD *);
  v173 = va_arg(va1, _QWORD);
  v174 = va_arg(va1, _QWORD);
  v175 = va_arg(va1, _QWORD);
  v176 = va_arg(va1, _BYTE *);
  v177 = va_arg(va1, _QWORD);
  v178 = va_arg(va1, _DWORD *);
  v179 = va_arg(va1, int *);
  v180 = va_arg(va1, _DWORD *);
  v9 = 0LL;
  v141 = 0LL;
  v10 = 0LL;
  v11 = *(_QWORD *)(a1 + 448);
  v12 = 0;
  v131 = (__int64 *)v11;
  v13 = 0LL;
  v130 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  Entry = 0LL;
  v124 = 0LL;
  v144 = 0LL;
  NewIrql_1 = 0;
  NewIrql = 0;
  v121 = 0LL;
  v134 = 0LL;
  if ( (_BYTE)v174 && v11 && (!*(_DWORD *)(v11 + 464) || !*(_QWORD *)(v11 + 472)) )
  {
    *v178 = 4097;
    LayerCacheEpoch = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepAuthorizeConnect", -1073741790);
    v9 = LayerCacheEpoch;
    goto LABEL_183;
  }
  *(_WORD *)(a1 + 416) = a2;
  LayerCacheEpoch = KfdGetLayerCacheEpoch(a2, a1 + 408);
  if ( !(_DWORD)v173 || (*(_DWORD *)(a1 + 48) & 0x4000) != 0 || gAleEnableNameOnSecureSocket )
  {
    v143 = 0LL;
    v156 = 0LL;
    v15 = 1;
    v138 = 0LL;
    v155 = 0LL;
    LODWORD(v139) = 0;
    v147 = 0LL;
    LODWORD(v148) = 0;
    v132 = 0LL;
    LODWORD(v133) = 0;
    v151 = 0LL;
    LODWORD(v152) = 0;
    v153 = 0LL;
    LODWORD(v154) = 0;
    v149 = 0LL;
    LODWORD(v150) = 0;
    v127 = 0LL;
    v161 = 0LL;
    v158 = 0LL;
    v125 = 0LL;
    v159 = 0LL;
    LODWORD(v126) = 0;
    v160 = 0LL;
    v163 = 1;
    v140 = 0LL;
    v137 = 0LL;
    v128 = 0;
    if ( KeGetCurrentIrql() < 2u )
    {
      NewIrql_1 = KfRaiseIrql(2u);
      if ( gWfpPerProContext )
      {
        v17 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        HIDWORD(v16) = SharedUserData.InterruptTime.High1Time;
        *(_QWORD *)(v17 + 8) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        *(_DWORD *)v17 = 5;
      }
      NewIrql = 1;
    }
    LODWORD(v16) = HIDWORD(KeGetPcr()[1].LockArray);
    v18 = 9 * v16;
    if ( !*((_BYTE *)gPerProcessorContext + 8 * v18 + 32) )
    {
      v10 = (PVOID)*((_QWORD *)gPerProcessorContext + v18 + 3);
      v19 = (_DWORD *)*((_QWORD *)gPerProcessorContext + v18 + 2);
      Entry = v10;
      v124 = v19;
      *((_BYTE *)gPerProcessorContext + 8 * v18 + 32) = 1;
      v163 = 1;
      goto LABEL_15;
    }
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &Entry) )
    {
      if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &v124) )
      {
        v10 = Entry;
        v19 = v124;
        goto LABEL_29;
      }
      ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                          (__int64)gIncomingValuesLookasideList,
                                          HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, Entry);
    }
    v19 = 0LL;
    v15 = 0;
    v124 = 0LL;
    v163 = 0;
    Entry = 0LL;
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v25 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v25 == 4 || *v25 == 5 )
        {
          *v25 = 0;
        }
      }
      KeLowerIrql(NewIrql_1);
    }
LABEL_29:
    if ( !v15 )
    {
      v23 = -1073741670;
      goto LABEL_31;
    }
LABEL_15:
    v20 = *(_DWORD *)(a1 + 52);
    if ( (v20 & 0x10000) != 0 )
    {
      if ( (v20 & 0x2000) == 0 || (v21 = (volatile signed __int32 *)(a1 + 48), (*(_DWORD *)(a1 + 48) & 0x1000000) == 0) )
      {
        v22 = *(_QWORD *)(a1 + 448);
        if ( !v22 )
        {
          v23 = -1073741790;
          *v178 = 4097;
LABEL_31:
          LayerCacheEpoch = WfpReportSysErrorAsNtStatus(v22, "WfpAlepAuthorizeConnect", v23);
          v9 = LayerCacheEpoch;
          v10 = 0LL;
LABEL_182:
          v12 = v163;
          goto LABEL_183;
        }
        OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v22);
        v26 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
        v121 = v26;
        v27 = v26;
        if ( v26 )
        {
          OriginalRedirectRecordInList = *(_QWORD *)(v26 + 448);
        }
        v28 = OriginalRedirectRecordInList;
        v21 = (volatile signed __int32 *)(a1 + 48);
LABEL_40:
        v29 = *(_DWORD *)(a1 + 52);
        if ( (v29 & 0x12000) == 0x2000
          && (v30 = (volatile signed __int32 *)(a1 + 48),
              v21 = (volatile signed __int32 *)(a1 + 48),
              v129 = (volatile signed __int32 *)(a1 + 48),
              (*(_DWORD *)(a1 + 48) & 0x1000000) == 0)
          && v28 )
        {
          LODWORD(v123) = 1;
        }
        else
        {
          LODWORD(v123) = 0;
          v30 = v21;
          v129 = v21;
        }
        if ( (v29 & 0x10000) == 0 || (*v30 & 0x1000000) != 0 || !v27 || (v31 = 1, !v28) )
        {
          v31 = 0;
        }
        HIDWORD(v123) = v31;
        memset(v10, 0, 0x290uLL);
        v32 = *(_QWORD *)(a1 + 480);
        LOWORD(v127) = a2;
        DWORD1(v127) = *a3;
        *((_QWORD *)&v127 + 1) = v10;
        v139 = *(const wchar_t **)(v32 + 16);
        LODWORD(v138) = *(unsigned __int16 *)(v32 + 10);
        *((_DWORD *)v10 + 4 * a3[1]) = 12;
        *((_QWORD *)v10 + 2 * a3[1] + 1) = &v138;
        if ( v31 )
        {
          v133 = *(_QWORD *)(v27 + 488) + 208LL;
          LODWORD(v132) = *(_DWORD *)(*(_QWORD *)(v27 + 488) + 72LL);
          v33 = *(_QWORD *)(v27 + 488);
          v34 = *(void **)(v33 + 264);
          v35 = *(_QWORD *)(v33 + 144);
          if ( v35 )
          {
            LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v35 + 8) + 32LL), (unsigned int *)&v134);
            v9 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
            {
              goto LABEL_181;
            }
            v27 = v121;
          }
          v36 = *(_QWORD *)(v27 + 720);
          if ( v36 )
          {
            v126 = v36 + 104;
          }
          else
          {
            v126 = 0LL;
          }
          v37 = *(_QWORD *)(v27 + 720);
          if ( v37 )
          {
            v38 = -1LL;
            do
            {
              ++v38;
            }
            while ( *(_WORD *)(v37 + 2 * v38 + 104) );
            LODWORD(v125) = 2 * v38 + 2;
          }
          else
          {
            LODWORD(v125) = 0;
          }
          v39 = *(_QWORD *)(v27 + 488);
          v40 = *(_QWORD *)(v27 + 720);
          v41 = *(unsigned __int16 *)(v27 + 60);
        }
        else
        {
          v42 = *(_QWORD *)(a1 + 488);
          v133 = v42 + 208;
          LODWORD(v132) = *(_DWORD *)(v42 + 72);
          v43 = *(_QWORD *)(v42 + 144);
          v34 = *(void **)(v42 + 264);
          if ( v43 )
          {
            LayerCacheEpoch = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v43 + 8) + 32LL), (unsigned int *)&v134);
            v9 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
            {
              goto LABEL_181;
            }
          }
          v40 = *(_QWORD *)(a1 + 720);
          if ( v40 )
          {
            v44 = -1LL;
            v126 = v40 + 104;
            do
            {
              ++v44;
            }
            while ( *(_WORD *)(v40 + 104 + 2 * v44) );
            LODWORD(v125) = 2 * v44 + 2;
          }
          else
          {
            v126 = 0LL;
            LODWORD(v125) = 0;
          }
          v39 = *(_QWORD *)(a1 + 488);
          v41 = *(unsigned __int16 *)(a1 + 60);
        }
        v45 = *(_QWORD *)(v39 + 176);
        v46 = *(_OWORD *)(v39 + 192);
        NewIrql_2 = *(_BYTE *)(v39 + 152);
        v145 = *(_OWORD *)(v39 + 160);
        v146 = v45;
        WfpAleLogEndpointNrtRecordInfo((__int64)v167, v41, v139, v40, (__int64)&v127);
        if ( v34 )
        {
          if ( (*(_DWORD *)(v133 + 44) & 0x4000) != 0 )
          {
            _InterlockedOr(v30, 0x2000000u);
            v10 = Entry;
            v19 = v124;
          }
        }
        else
        {
          v34 = &gAleNullSid;
        }
        *((_DWORD *)v10 + 4 * a3[39]) = 12;
        *((_QWORD *)v10 + 2 * a3[39] + 1) = &v125;
        *((_DWORD *)v10 + 4 * a3[2]) = 16;
        *((_QWORD *)v10 + 2 * a3[2] + 1) = &v132;
        *((_DWORD *)v10 + 4 * a3[37]) = 13;
        *((_QWORD *)v10 + 2 * a3[37] + 1) = v34;
        *((_DWORD *)v10 + 4 * a3[38]) = 12;
        *((_QWORD *)v10 + 2 * a3[38] + 1) = &v134;
        *((_OWORD *)v10 + a3[3]) = *a5;
        if ( v123 )
        {
          v128 = (unsigned __int8)v174;
          LOBYTE(v174) = INETADDR_ISLOOPBACK((const SOCKADDR *)(OriginalRedirectRecordInList + 72));
          LayerCacheEpoch = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
                              (__int64)a3,
                              v48,
                              v48,
                              v168,
                              (__int64)v10);
          v9 = LayerCacheEpoch;
          if ( LayerCacheEpoch )
          {
            goto LABEL_181;
          }
        }
        else
        {
          v47 = __ROR2__(v169, 8);
          *((_OWORD *)v10 + a3[7]) = *(_OWORD *)v168;
          *((_DWORD *)v10 + 4 * a3[8]) = 2;
          *((_WORD *)v10 + 8 * a3[8] + 4) = v47;
        }
        v49 = a4;
        v50 = v171;
        v51 = 0;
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
        v52 = (PVOID)(2LL * a3[19]);
        *((_DWORD *)v10 + 4 * a3[19] + 2) = *(_DWORD *)(*(_QWORD *)(a4 + 8) + 8LL);
        if ( v50 )
        {
          v53 = *(_QWORD *)(v50 + 48);
          Context = 0LL;
          if ( *(_DWORD *)(v53 + 20) == 131 )
          {
            if ( v170 )
            {
              OutgoingPhysicalInterfaceForTunnel = WfpQueryOutgoingPhysicalInterfaceForTunnel(
                                                     v50,
                                                     a4,
                                                     0LL,
                                                     v170,
                                                     (volatile signed __int32 **)&Context,
                                                     0LL);
              v52 = Context;
              v55 = OutgoingPhysicalInterfaceForTunnel;
              if ( Context )
              {
                v51 = *((_DWORD *)Context + 14);
                IppDereferenceInterface(Context);
              }
              if ( v55 == -1073741802 || v55 == -1073741267 )
              {
                v56 = v170;
                IppResolveNeighbor(v170, 0LL, 1, 0);
              }
              else
              {
                v56 = v170;
              }
              if ( v51 || *(_DWORD *)(*(_QWORD *)(v50 + 48) + 24LL) != 14 )
              {
                v49 = a4;
              }
              else
              {
                v57 = WfpQueryForSingleProfile((__int64)v52);
                v49 = a4;
                v51 = v57;
              }
            }
            else
            {
              v56 = 0LL;
            }
LABEL_92:
            *v179 = v51;
            AlepFillEdgeInterfaceRelatedFields((__int64)v52, a3, 0LL, 0LL, v50, v49, v56, 0, 0, v51, 0, (__int64)v10);
            v58 = 0;
            if ( *((_DWORD *)v10 + 4 * a3[31]) )
            {
              *v180 = *((_DWORD *)v10 + 4 * a3[31] + 2);
            }
            *((_DWORD *)v10 + 4 * a3[34]) = 0;
            if ( v50 )
            {
              *((_DWORD *)v10 + 4 * a3[35]) = 4;
              *((_QWORD *)v10 + 2 * a3[35] + 1) = v50 + 80;
            }
            else
            {
              *((_DWORD *)v10 + 4 * a3[35]) = 0;
            }
            v59 = *(_QWORD *)(a1 + 448);
            if ( v59 && (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
            {
              OriginalAppId = AleGetOriginalAppId(v59);
            }
            else
            {
              OriginalAppId = 0LL;
            }
            if ( OriginalAppId )
            {
              v148 = *(_QWORD *)(OriginalAppId + 8);
              LODWORD(v147) = *(unsigned __int16 *)(OriginalAppId + 2);
              *((_DWORD *)v10 + 4 * a3[36]) = 12;
              *((_QWORD *)v10 + 2 * a3[36] + 1) = &v147;
            }
            else
            {
              *((_DWORD *)v10 + 4 * a3[36]) = v58;
            }
            LayerCacheEpoch = WfpAleFindPeerInformationForPeerName(a1, a2, v167, v169, &v130);
            v9 = LayerCacheEpoch;
            if ( LayerCacheEpoch )
            {
              goto LABEL_181;
            }
            v61 = v130;
            if ( v130 )
            {
              *((_DWORD *)v10 + 4 * a3[33]) = 12;
              *((_QWORD *)v10 + 2 * a3[33] + 1) = *(_QWORD *)(v61 + 64);
              v62 = *(unsigned __int8 *)(v61 + 2);
            }
            else
            {
              v62 = 0;
            }
            v63 = 0;
            *((_DWORD *)v10 + 4 * a3[16]) = 3;
            if ( a1 != -168 )
            {
              v63 = 2 * (*(_DWORD *)(a1 + 200) & 1);
              if ( (*(_DWORD *)(a1 + 200) & 0x800) != 0 )
              {
                v63 |= 0x10000u;
              }
            }
            v64 = v63 | 1;
            if ( !(_BYTE)v174 )
            {
              v64 = v63;
            }
            v65 = v64 | 0x4000;
            if ( !v62 )
            {
              v65 = v64;
            }
            v66 = v65 | 0x100000;
            if ( (*(_DWORD *)(a1 + 52) & 0x2000) == 0 )
            {
              v66 = v65;
            }
            if ( OriginalAppId )
            {
              v66 |= 0x200000u;
            }
            *((_DWORD *)v10 + 4 * a3[16] + 2) = v66;
            if ( v123 )
            {
              *((_DWORD *)v10 + 4 * a3[16] + 2) |= 0x2000000u;
            }
            *((_DWORD *)v10 + 4 * a3[40]) = 3;
            *((_DWORD *)v10 + 4 * a3[40] + 2) = ***(_DWORD ***)(a4 + 8);
            *((_QWORD *)&v155 + 1) = 1LL;
            v156 = 0LL;
            *(_QWORD *)&v155 = a1;
            memset(v19, 0, 0x290uLL);
            *((_QWORD *)&v144 + 1) = &v144;
            *(_QWORD *)&v144 = &v144;
            *((_QWORD *)v19 + 78) = &v144;
            *((_QWORD *)v19 + 70) = a1;
            if ( *(_DWORD *)(a1 + 680) == 1 )
            {
              v19[1] |= 0x80000u;
            }
            *v19 |= 0x80u;
            *((_QWORD *)v19 + 1) = &v155;
            *v19 |= 0x20u;
            *((_QWORD *)v19 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
            *v19 |= 0x800u;
            v67 = v172;
            v19[20] = ***(_DWORD ***)(a4 + 8);
            *v19 |= 0x4000u;
            *((_QWORD *)v19 + 13) = v67;
            v68 = *(_QWORD *)(a1 + 480);
            v150 = *(_QWORD *)(v68 + 16);
            LODWORD(v149) = *(unsigned __int16 *)(v68 + 10);
            *v19 |= 8u;
            *((_QWORD *)v19 + 6) = &v149;
            *v19 |= 0x10u;
            *((_QWORD *)v19 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
            if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
            {
              v69 = v131;
              *v19 |= 0x20000000u;
              *((_QWORD *)v19 + 26) = v69 + 9;
              if ( *((_DWORD *)v69 + 116) )
              {
                *v19 |= 0x10000000u;
                v19[51] = *((_DWORD *)v69 + 116);
              }
              *v19 |= 0x40000000u;
              *((_QWORD *)v19 + 27) = v69;
            }
            if ( *(_QWORD *)(a1 + 248) )
            {
              WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)a1, &v140, &v143);
              if ( v143 )
              {
                v152 = v143 + 208;
                LODWORD(v151) = *(_DWORD *)(v143 + 72);
                *((_DWORD *)v10 + 4 * a3[9]) = 16;
                *((_QWORD *)v10 + 2 * a3[9] + 1) = &v151;
              }
              if ( v140 )
              {
                v154 = v140 + 208;
                LODWORD(v153) = *(_DWORD *)(v140 + 72);
                *((_DWORD *)v10 + 4 * a3[10]) = 16;
                *((_QWORD *)v10 + 2 * a3[10] + 1) = &v153;
              }
            }
            v70 = *(_QWORD *)(a1 + 544);
            if ( v70 )
            {
              memset(&LockHandle, 0, sizeof(LockHandle));
              v71 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
              v72 = v71 + endpointHandleTable;
              KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v71 + endpointHandleTable + 64), &LockHandle);
              v73 = 0;
              if ( *(int *)(v72 + 72) >= 0 )
              {
                v74 = (_DWORD *)(v72 + 128);
                do
                {
                  while ( *v74 )
                  {
                    ;
                  }
                  ++v73;
                  v74 += 16;
                }
                while ( v73 <= *(_DWORD *)(v72 + 72) );
              }
              if ( !_InterlockedCompareExchange64(
                      (volatile signed __int64 *)(v70 + 536),
                      *(_QWORD *)(v71 + endpointHandleTable + 424),
                      0LL) )
              {
                *(_QWORD *)(v71 + endpointHandleTable + 424) += *(unsigned int *)endpointHandleTable;
                *(_QWORD *)(v70 + 528) = *(_QWORD *)(v70 + 536);
                WfpHashtableInsert(
                  (_RTL_DYNAMIC_HASH_TABLE *)(v71 + endpointHandleTable + 384),
                  (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)(v70 + 512));
                WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)(v71 + endpointHandleTable + 384));
                WfpAleReferenceEndpoint(v70, 15);
              }
              KeReleaseInStackQueuedSpinLock(&LockHandle);
              v75 = *(_QWORD *)(v70 + 536);
              v10 = Entry;
              v19 = v124;
            }
            else
            {
              v75 = 0LL;
            }
            *v19 |= 0x8000u;
            v161 = v75;
            *((_QWORD *)v19 + 14) = v175;
            if ( v75 )
            {
              *v19 |= 0x4000000u;
              *((_QWORD *)v19 + 24) = v75;
            }
            v76 = DWORD2(v158);
            if ( DWORD2(v158) )
            {
              *v19 |= 0x20000u;
              v19[30] = v76;
            }
            v77 = v159;
            if ( (_QWORD)v159 )
            {
              *v19 |= 0x10000u;
              *((_QWORD *)v19 + 16) = v77;
              v19[34] = DWORD2(v159);
            }
            v78 = v160;
            if ( (_QWORD)v160 )
            {
              *v19 |= 0x800000u;
              *((_QWORD *)v19 + 18) = v78;
              v19[38] = DWORD2(v160);
            }
            *((_QWORD *)v19 + 34) = v177;
            *((_QWORD *)v19 + 63) = *(_QWORD *)(a1 + 352);
            v131 = (__int64 *)(v19 + 126);
            if ( !KfdAleAcquireFlowHandleForFlow(a1, 0LL, (__int64)&v137) )
            {
              *v19 |= 2u;
              *((_QWORD *)v19 + 4) = v137;
              if ( (*(_DWORD *)(a1 + 52) & 0x2000) != 0 )
              {
                v79 = *(_QWORD *)(a1 + 448);
                if ( v79 )
                {
                  *(_QWORD *)(v79 + 504) = v137;
                }
              }
              KfdAleReleaseFlowHandleForFlow(a1);
            }
            v80 = v145;
            *((_BYTE *)v19 + 592) = NewIrql_2;
            v135 = v19 + 148;
            v157 = v19 + 154;
            *(_OWORD *)(v19 + 150) = v80;
            v136 = v19 + 150;
            v9 = 0LL;
            v81 = (__int64)v178;
            *((_QWORD *)v19 + 77) = v146;
            *((_OWORD *)v19 + 40) = v46;
            v82 = KfdClassify((unsigned __int16)v127, (__int64)&v127, (__int64)v19, 0LL, 0LL, v81);
            v84 = 0LL;
            if ( v82 )
            {
              v85 = v82;
              v86 = "KfdClassify";
            }
            else
            {
              v83 = *((_QWORD *)v19 + 13);
              if ( v83 && *(_BYTE *)(v83 + 81) )
              {
                if ( v176 )
                {
                  *v176 = 1;
                }
                if ( !*(_DWORD *)(v83 + 8) )
                {
                  v83 = *(_QWORD *)(v83 + 336);
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v83 + 84), 0xFFFFFFFF) == 1 )
                {
                  v87 = *(void (**)(void))(v83 + 24);
                  *(_BYTE *)(v83 + 81) = 0;
                  v87();
                }
                v88 = WfpReportSysErrorAsNtStatus(v83, "WfpAleClassify", 259);
                v10 = Entry;
                v19 = v124;
                goto LABEL_170;
              }
              if ( *(_DWORD *)v81 != 4097 )
              {
                goto LABEL_171;
              }
              v85 = -1073741790;
              v86 = "WfpAleClassify";
            }
            v88 = WfpReportSysErrorAsNtStatus(v83, v86, v85);
LABEL_170:
            v9 = v88;
            v84 = 0LL;
LABEL_171:
            if ( v9 && (_DWORD)v9 != 259 )
            {
              WfpShimIndicateDiscardGeneral(
                (unsigned __int16)v127,
                (unsigned __int16 *)&v127,
                (__int64)v19,
                0LL,
                0,
                v81);
LABEL_180:
              LayerCacheEpoch = (unsigned __int64)WfpReportError(v9, "WfpAleClassify");
              goto LABEL_181;
            }
            if ( WPP_GLOBAL_Control->Level < 5u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
            {
              v84 = 16LL;
            }
            if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v84) )
            {
              IndicateAleSuccessAudit(v127, (__int64)&v127, (__int64)v19, *(_QWORD *)(v81 + 16), *v131);
            }
            if ( v9 )
            {
              goto LABEL_180;
            }
            if ( *(_DWORD *)v81 == 4097 || !v123 )
            {
              v105 = v176;
            }
            else
            {
              if ( v128 )
              {
                *((_DWORD *)v10 + 4 * a3[16] + 2) |= 1u;
              }
              *((_DWORD *)v10 + 4 * a3[16] + 2) &= ~0x2000000u;
              WfpAleFreeMarshaledFqbnValue((__int64)&v134);
              v91 = *(_QWORD *)(a1 + 488);
              v133 = v91 + 208;
              LODWORD(v132) = *(_DWORD *)(v91 + 72);
              v92 = *(_QWORD *)(v91 + 144);
              v93 = *(__int64 **)(v91 + 264);
              v131 = v93;
              if ( v92 )
              {
                LayerCacheEpoch = WfpAleMarshalFqbnValue(
                                    *(_QWORD *)(*(_QWORD *)(v92 + 8) + 32LL),
                                    (unsigned int *)&v134);
                v9 = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                {
                  goto LABEL_181;
                }
                v93 = v131;
              }
              v94 = *(_QWORD *)(a1 + 720);
              if ( v94 )
              {
                v95 = v94 + 104;
                v96 = -1LL;
                v126 = v95;
                do
                {
                  ++v96;
                }
                while ( *(_WORD *)(v95 + 2 * v96) );
                LODWORD(v125) = 2 * v96 + 2;
              }
              else
              {
                v126 = 0LL;
                LODWORD(v125) = 0;
              }
              v97 = *(_QWORD *)(a1 + 488);
              v98 = *(_BYTE *)(v97 + 152);
              v99 = *(_OWORD *)(v97 + 160);
              v100 = *(_QWORD *)(v97 + 176);
              v101 = 2LL * a3[2];
              v146 = v100;
              v145 = v99;
              *((_DWORD *)v10 + 2 * v101) = 16;
              *((_QWORD *)v10 + 2 * a3[2] + 1) = &v132;
              *v135 = v98;
              v102 = v157;
              *v136 = v99;
              *v102 = v146;
              v103 = (__int64 *)&gAleNullSid;
              if ( v93 )
              {
                v103 = v93;
              }
              *((_DWORD *)v10 + 4 * a3[37]) = 13;
              *((_QWORD *)v10 + 2 * a3[37] + 1) = v103;
              *((_DWORD *)v10 + 4 * a3[39]) = 12;
              *((_QWORD *)v10 + 2 * a3[39] + 1) = &v125;
              WfpAleLogEndpointNrtRecordInfo(
                (__int64)v167,
                *(unsigned __int16 *)(a1 + 60),
                v139,
                *(_QWORD *)(a1 + 720),
                (__int64)&v127);
              *((_DWORD *)v10 + 4 * a3[38]) = 12;
              *((_QWORD *)v10 + 2 * a3[38] + 1) = &v134;
              v104 = __ROR2__(v169, 8);
              *((_OWORD *)v10 + a3[7]) = *(_OWORD *)v168;
              *((_DWORD *)v10 + 4 * a3[8]) = 2;
              *((_WORD *)v10 + 8 * a3[8] + 4) = v104;
              v105 = v176;
              LayerCacheEpoch = WfpAleClassify((unsigned __int16 *)&v127, (__int64)v19, 0LL, 0, v176, v81);
              v9 = LayerCacheEpoch;
              if ( LayerCacheEpoch )
              {
                goto LABEL_181;
              }
            }
            LayerCacheEpoch = WfpAleProcessPostClassifySocketOptions(a1, (__int64)v19);
            v9 = LayerCacheEpoch;
            if ( !LayerCacheEpoch )
            {
              if ( v130 && *(_BYTE *)(v130 + 1) && gAleEnableNameOnSecureSocket )
              {
                v106 = *(_QWORD *)(a1 + 256);
                if ( v106 && _InterlockedExchangeAdd((volatile signed __int32 *)(v106 + 24), 0xFFFFFFFF) == 1 )
                {
                  WfpAlepFreePeerInformation((_QWORD *)v106);
                }
                v107 = v130;
                *(_QWORD *)(a1 + 256) = v130;
                _InterlockedIncrement((volatile signed __int32 *)(v107 + 24));
                v108 = v129;
                _InterlockedOr(v129, 0x10000u);
                _InterlockedAnd((volatile signed __int32 *)(a1 + 52), 0xFFFFFFFE);
              }
              else
              {
                v108 = v129;
              }
              v9 = 0LL;
              if ( (*v108 & 0x4000) != 0 )
              {
                LayerCacheEpoch = WfpAllocateFromPerProcessorLookasideList(
                                    (__int64)authorizeContextPPLookasideList,
                                    &v141);
                v9 = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                {
                  goto LABEL_181;
                }
                v109 = (__int64)v141;
                v110 = 2LL;
                v111 = v141;
                do
                {
                  *v111 = *v67;
                  v111[1] = v67[1];
                  v111[2] = v67[2];
                  v111[3] = v67[3];
                  v111[4] = v67[4];
                  v111[5] = v67[5];
                  v111[6] = v67[6];
                  v111 += 8;
                  v112 = v67[7];
                  v67 += 8;
                  *(v111 - 1) = v112;
                  --v110;
                }
                while ( v110 );
                *v111 = *v67;
                v111[1] = v67[1];
                v111[2] = v67[2];
                v111[3] = v67[3];
                v111[4] = v67[4];
                LayerCacheEpoch = WfpAleSecureSocketAdd(
                                    a1,
                                    *(_WORD *)(a1 + 60),
                                    (__int64)WfpAlepAuthorizeConnectSecureCompletion,
                                    v109,
                                    0LL);
                v9 = LayerCacheEpoch;
                if ( LayerCacheEpoch )
                {
                  goto LABEL_181;
                }
                *v105 = 1;
              }
              LayerCacheEpoch = *(unsigned int *)v108;
              v13 = v121;
              v10 = (PVOID)OriginalRedirectRecordInList;
              if ( (LayerCacheEpoch & 0x40) == 0 )
              {
                _InterlockedOr(v108, 0x40u);
              }
              goto LABEL_182;
            }
LABEL_181:
            v10 = (PVOID)OriginalRedirectRecordInList;
            v13 = v121;
            goto LABEL_182;
          }
          v51 = *(_DWORD *)(v50 + 56);
        }
        v56 = v170;
        goto LABEL_92;
      }
    }
    else
    {
      v21 = (volatile signed __int32 *)(a1 + 48);
    }
    v27 = 0LL;
    if ( (v20 & 0x12000) == 0x2000 )
    {
      v28 = v11;
      OriginalRedirectRecordInList = v11;
    }
    else
    {
      v28 = 0LL;
    }
    goto LABEL_40;
  }
LABEL_183:
  if ( *((_QWORD *)&v134 + 1) )
  {
    LayerCacheEpoch = WfpPoolFree((void **)&v134 + 1);
    *((_QWORD *)&v134 + 1) = 0LL;
    LODWORD(v134) = 0;
  }
  if ( (unsigned int)dword_1C021B808 > 3 && tlgKeywordOn((__int64)&dword_1C021B808, 4LL) )
  {
    LayerCacheEpoch = WfpCalloutDiagTraceRedirectedAuthConnect(a1, v13, v175, (__int64)v10, v9);
  }
  if ( v13 )
  {
    LayerCacheEpoch = KfdAleReleaseFlowHandleForFlow(v13);
  }
  if ( v130 )
  {
    WfpAleDerefPeerInformationFromEndpoint(a1, v130);
  }
  if ( v12 )
  {
    LODWORD(LayerCacheEpoch) = HIDWORD(KeGetPcr()[1].LockArray);
    v89 = gPerProcessorContext;
    v90 = 9 * LayerCacheEpoch;
    KfdReleaseTerminatingFilters(*((_QWORD *)v124 + 78));
    if ( Entry == *(PVOID *)&v89[8 * v90 + 24] )
    {
      v89[8 * v90 + 32] = 0;
    }
    else
    {
      v113 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gMetadataLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v113, v124);
      v114 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                     (__int64)gIncomingValuesLookasideList,
                                     HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v114, Entry);
    }
    if ( NewIrql )
    {
      if ( gWfpPerProContext )
      {
        v115 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( *v115 == 4 || *v115 == 5 )
        {
          *v115 = 0;
        }
      }
      KeLowerIrql(NewIrql_1);
    }
  }
  if ( v9 )
  {
    WfpReportError(v9, "WfpAlepAuthorizeConnect");
  }
  return v9;
}
