/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C0063324
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0063FD4 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C00148A0 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     PplpRetrieveListIndex @ 0x1C00631CC (PplpRetrieveListIndex.c)
 *     WfpAlepAuthTelemetry @ 0x1C0063204 (WfpAlepAuthTelemetry.c)
 *     WfpAleClassify @ 0x1C0063E18 (WfpAleClassify.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0063F08 (WfpShimGetStorageForClassifyValues.c)
 *     AleGetTickCount @ 0x1C0063FA4 (AleGetTickCount.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolFree @ 0x1C006431C (WfpPoolFree.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C008BE38 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C00AD5C8 (WfpAleQueryOrInsertEndpointHandle.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C9500 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00CF522 (WfpAleMarshalFqbnValue.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0154EC0 (AleFindOriginalRedirectRecordInList.c)
 *     INETADDR_ISLOOPBACK @ 0x1C015B690 (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C015C8DC (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C01614E0 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _SLIST_ENTRY *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _SLIST_ENTRY *a11,
        __int16 a12,
        __int64 a13,
        _SLIST_ENTRY *a14,
        __int64 a15,
        char a16,
        __int64 a17,
        int a18,
        int a19,
        unsigned int *a20,
        int a21,
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        _DWORD *a28,
        int *a29,
        _DWORD *a30,
        _BYTE *a31)
{
  __int64 v33; // rdi
  __int64 OriginalRedirectRecordInList; // rbx
  __int64 TickCount; // rax
  bool v36; // zf
  unsigned int v37; // eax
  __int64 v38; // r8
  int v39; // ecx
  int v40; // r14d
  __int64 StorageForClassifyValues; // rax
  __int64 v42; // rcx
  PSLIST_ENTRY v43; // rsi
  _QWORD *v44; // rbx
  PSLIST_ENTRY v45; // rdi
  int v46; // r9d
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  void *v51; // rbx
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // xmm0_8
  _SLIST_ENTRY v55; // xmm6
  void *v56; // rcx
  _SLIST_ENTRY v57; // xmm7
  __int64 v58; // rax
  __int64 v59; // r9
  int v60; // edx
  __int64 v61; // rax
  __int64 v62; // rax
  int v63; // edx
  __int64 v64; // rax
  int v65; // ecx
  int v66; // ecx
  int v67; // r8d
  int v68; // edx
  int v69; // ecx
  int v70; // edx
  __int64 v71; // rcx
  unsigned int *v72; // r8
  int v73; // r9d
  __int64 v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r14
  char v77; // al
  __int64 v78; // rax
  _BYTE *v79; // rdi
  __int64 v80; // rbx
  unsigned int v82; // eax
  unsigned int v83; // eax
  __int64 v84; // rcx
  __int64 inserted; // rax
  _DWORD *v86; // rcx
  __int64 v87; // rcx
  __int64 v88; // rax
  __int64 v89; // rdx
  __int64 v90; // rax
  __int64 v91; // rax
  __int64 v92; // rax
  __int64 v93; // rcx
  __int64 v94; // rax
  __int64 v95; // rcx
  __int64 v96; // rax
  char v97; // al
  _BYTE *v98; // r9
  int v99; // r8d
  int v100; // ecx
  int v101; // r9d
  __int64 v102; // rcx
  __int64 v103; // rax
  void *v104; // rdx
  __int64 v105; // rax
  __int64 v106; // rax
  __int64 v107; // rcx
  __int64 v108; // rax
  __int64 v109; // xmm0_8
  char v110; // cl
  _SLIST_ENTRY v111; // xmm2
  _SLIST_ENTRY v112; // xmm1
  __int64 v113; // rax
  void *v114; // r8
  __int64 v115; // rax
  int v116; // r8d
  unsigned __int128 v117; // rax
  unsigned __int64 ListIndex; // rbx
  unsigned __int64 v119; // rbx
  KIRQL NewIrql[4]; // [rsp+68h] [rbp-A0h] BYREF
  int v121; // [rsp+6Ch] [rbp-9Ch]
  __int64 v122; // [rsp+70h] [rbp-98h]
  __int64 v123; // [rsp+78h] [rbp-90h] BYREF
  __int64 v124; // [rsp+80h] [rbp-88h]
  __int64 v125; // [rsp+88h] [rbp-80h]
  __int64 v126; // [rsp+90h] [rbp-78h]
  int v127; // [rsp+98h] [rbp-70h]
  int v128; // [rsp+9Ch] [rbp-6Ch]
  PSLIST_ENTRY ListEntry; // [rsp+A0h] [rbp-68h] BYREF
  PSLIST_ENTRY v130; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v131; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v132; // [rsp+C0h] [rbp-48h]
  __int64 v133; // [rsp+C8h] [rbp-40h]
  __int64 v134; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v135; // [rsp+D8h] [rbp-30h]
  __int64 v136; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v137; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v138; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v139; // [rsp+100h] [rbp-8h] BYREF
  _SLIST_ENTRY v140; // [rsp+110h] [rbp+8h]
  __int64 v141; // [rsp+120h] [rbp+18h]
  __int64 v142; // [rsp+128h] [rbp+20h] BYREF
  __int64 v143; // [rsp+130h] [rbp+28h]
  __int64 v144; // [rsp+138h] [rbp+30h] BYREF
  __int64 v145; // [rsp+140h] [rbp+38h]
  __int64 v146; // [rsp+148h] [rbp+40h] BYREF
  __int64 v147; // [rsp+150h] [rbp+48h]
  __int64 v148; // [rsp+158h] [rbp+50h] BYREF
  __int64 v149; // [rsp+160h] [rbp+58h]
  __int128 v150; // [rsp+168h] [rbp+60h] BYREF
  __int64 v151; // [rsp+178h] [rbp+70h]
  char v152; // [rsp+1E8h] [rbp+E0h]

  v130 = 0LL;
  v142 = 0LL;
  LODWORD(v143) = 0;
  v131 = 0LL;
  v134 = 0LL;
  v33 = 0LL;
  LODWORD(v135) = 0;
  OriginalRedirectRecordInList = 0LL;
  v148 = 0LL;
  LODWORD(v149) = 0;
  v139 = 0LL;
  ListEntry = 0LL;
  v138 = 0LL;
  NewIrql[2] = 0;
  NewIrql[1] = 0;
  v150 = 0LL;
  v151 = 0LL;
  v127 = 0;
  v136 = 0LL;
  v137 = 0LL;
  v144 = 0LL;
  LODWORD(v145) = 0;
  v146 = 0LL;
  LODWORD(v147) = 0;
  v133 = 0LL;
  v123 = 0LL;
  LODWORD(v124) = 0;
  v132 = 0LL;
  v128 = 0;
  TickCount = AleGetTickCount(dword_1C0211880 != 0);
  v36 = *(_DWORD *)(a1 + 40) == 6;
  v126 = TickCount;
  if ( !v36 || (v83 = *(_DWORD *)(a1 + 48), (v83 & 0x10) != 0) )
  {
    LOBYTE(v37) = *(_BYTE *)(a15 + 51);
    v125 = a15;
  }
  else
  {
    v125 = a1;
    v37 = HIBYTE(v83);
  }
  *a31 = v37 & 1;
  v38 = *(unsigned int *)(a1 + 52);
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) == 0 || (v38 & 0x2000) != 0 && (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    v39 = *(_DWORD *)(a1 + 52);
    if ( (v38 & 0x2000) != 0 && (*(_DWORD *)(a1 + 52) & 0x10000) == 0 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(a1 + 448);
      v132 = OriginalRedirectRecordInList;
    }
  }
  else
  {
    v87 = *(_QWORD *)(a1 + 448);
    if ( !v87 )
    {
      *a28 = 4097;
      v76 = WfpReportSysErrorAsNtStatus(0LL, "WfpAlepReauthorizeOutboundConnection", 3221225506LL);
      v126 = a17;
      goto LABEL_75;
    }
    OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v87, v38 & 0x2000, v38);
    v132 = OriginalRedirectRecordInList;
    v88 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
    v133 = v88;
    v33 = v88;
    if ( v88 )
    {
      OriginalRedirectRecordInList = *(_QWORD *)(v88 + 448);
      v132 = OriginalRedirectRecordInList;
    }
    v39 = *(_DWORD *)(a1 + 52);
  }
  if ( (v39 & 0x2000) != 0
    && (v39 & 0x10000) == 0
    && (*(_DWORD *)(a1 + 48) & 0x1000000) == 0
    && OriginalRedirectRecordInList )
  {
    v40 = 1;
    v121 = 1;
LABEL_7:
    LODWORD(v122) = 0;
    goto LABEL_8;
  }
  v121 = 0;
  v40 = 0;
  if ( (v39 & 0x10000) == 0 )
    goto LABEL_7;
  v121 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
    goto LABEL_7;
  v121 = 0;
  if ( !v33 )
    goto LABEL_7;
  v121 = 0;
  if ( !OriginalRedirectRecordInList )
    goto LABEL_7;
  LODWORD(v122) = 1;
  v121 = 0;
LABEL_8:
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v130, &ListEntry, &NewIrql[1], &NewIrql[2]);
  v152 = StorageForClassifyValues;
  LOBYTE(OriginalRedirectRecordInList) = StorageForClassifyValues;
  if ( !(_BYTE)StorageForClassifyValues )
  {
    v76 = WfpReportSysErrorAsNtStatus(v42, "WfpAlepReauthorizeOutboundConnection", 3221225626LL);
    v126 = a17;
    goto LABEL_75;
  }
  LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = v130;
  v44 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
  memset(v130, 0, 0x290uLL);
  v45 = ListEntry;
  memset(ListEntry, 0, 0x290uLL);
  *((_QWORD *)&v138 + 1) = &v138;
  *(_QWORD *)&v138 = &v138;
  v45[39].Next = (_SLIST_ENTRY *)&v138;
  memset(v44, 0, 0x158uLL);
  v46 = v122;
  v44[9] = v126;
  v47 = *(_QWORD *)(a1 + 480);
  v48 = a17;
  *((_QWORD *)&v139 + 1) = v43;
  if ( !a17 )
    v48 = (__int64)v44;
  v126 = v48;
  LOWORD(v139) = a2;
  DWORD1(v139) = *a3;
  v143 = *(_QWORD *)(v47 + 16);
  LODWORD(v142) = *(unsigned __int16 *)(v47 + 10);
  LODWORD(v43[a3[1]].Next) = 12;
  *((_QWORD *)&v43[a3[1]].Next + 1) = &v142;
  if ( v46 )
  {
    v89 = v133;
    v135 = *(_QWORD *)(v133 + 488) + 184LL;
    LODWORD(v134) = *(_DWORD *)(*(_QWORD *)(v133 + 488) + 72LL);
    v90 = *(_QWORD *)(v133 + 488);
    v51 = *(void **)(v90 + 240);
    v91 = *(_QWORD *)(v90 + 120);
    if ( v91 )
    {
      v76 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v91 + 8) + 32LL), &v131);
      if ( v76 )
        goto LABEL_87;
      v40 = v121;
      v89 = v133;
      v46 = v122;
    }
    v92 = *(_QWORD *)(v89 + 720);
    if ( v92 )
      v124 = v92 + 104;
    else
      v124 = 0LL;
    v93 = *(_QWORD *)(v89 + 720);
    if ( v93 )
    {
      v94 = -1LL;
      do
        ++v94;
      while ( *(_WORD *)(v93 + 2 * v94 + 104) );
      LODWORD(v123) = 2 * v94 + 2;
    }
    else
    {
      LODWORD(v123) = 0;
    }
    v53 = *(_QWORD *)(v89 + 488);
    NewIrql[0] = *(_BYTE *)(v53 + 128);
  }
  else
  {
    v49 = *(_QWORD *)(a1 + 488);
    v135 = v49 + 184;
    LODWORD(v134) = *(_DWORD *)(v49 + 72);
    v50 = *(_QWORD *)(v49 + 120);
    v51 = *(void **)(v49 + 240);
    if ( v50 )
    {
      v76 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 32LL), &v131);
      if ( v76 )
        goto LABEL_87;
      v40 = v121;
      v46 = v122;
    }
    v52 = *(_QWORD *)(a1 + 720);
    if ( v52 )
    {
      v95 = v52 + 104;
      v96 = -1LL;
      v124 = v95;
      do
        ++v96;
      while ( *(_WORD *)(v95 + 2 * v96) );
      LODWORD(v123) = 2 * v96 + 2;
    }
    else
    {
      v124 = 0LL;
      LODWORD(v123) = 0;
    }
    v53 = *(_QWORD *)(a1 + 488);
    v121 = v40;
    NewIrql[0] = *(_BYTE *)(v53 + 128);
  }
  v54 = *(_QWORD *)(v53 + 152);
  v55 = *(_SLIST_ENTRY *)(v53 + 136);
  v56 = &gAleNullSid;
  v57 = *(_SLIST_ENTRY *)(v53 + 168);
  v58 = a3[39];
  if ( v51 )
    v56 = v51;
  v141 = v54;
  v140 = v55;
  LODWORD(v43[v58].Next) = 12;
  *((_QWORD *)&v43[a3[39]].Next + 1) = &v123;
  LODWORD(v43[a3[2]].Next) = 16;
  *((_QWORD *)&v43[a3[2]].Next + 1) = &v134;
  LODWORD(v43[a3[37]].Next) = 13;
  *((_QWORD *)&v43[a3[37]].Next + 1) = v56;
  LODWORD(v43[a3[38]].Next) = 12;
  *((_QWORD *)&v43[a3[38]].Next + 1) = &v131;
  v43[a3[3]] = *a7;
  if ( v40 || v46 )
  {
    v128 = (unsigned __int8)*a31;
    v97 = INETADDR_ISLOOPBACK(v132 + 72);
    *v98 = v97;
    v76 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation((_DWORD)a3, v99, v99, (_DWORD)a11, (__int64)v43);
    if ( v76 )
      goto LABEL_87;
  }
  else
  {
    v43[a3[7]] = *a11;
    LODWORD(v43[a3[8]].Next) = 2;
    *((_WORD *)&v43[a3[8]].Next + 4) = __ROR2__(a12, 8);
  }
  v59 = v125;
  LODWORD(v43[a3[6]].Next) = 1;
  *((_BYTE *)&v43[a3[6]].Next + 8) = a5;
  if ( *(_QWORD *)(v59 + 256) )
  {
    LODWORD(v43[a3[33]].Next) = 12;
    *((_QWORD *)&v43[a3[33]].Next + 1) = *(_QWORD *)(*(_QWORD *)(v59 + 256) + 64LL);
    v127 = *(unsigned __int8 *)(*(_QWORD *)(v59 + 256) + 2LL);
  }
  if ( *(_QWORD *)(v59 + 248) )
  {
    WfpAleQueryPeerTokenInformation(v59, &v137, &v136);
    if ( v136 )
    {
      v145 = v136 + 184;
      LODWORD(v144) = *(_DWORD *)(v136 + 72);
      LODWORD(v43[a3[9]].Next) = 16;
      *((_QWORD *)&v43[a3[9]].Next + 1) = &v144;
    }
    v59 = v125;
    if ( v137 )
    {
      v147 = v137 + 184;
      LODWORD(v146) = *(_DWORD *)(v137 + 72);
      LODWORD(v43[a3[10]].Next) = 16;
      *((_QWORD *)&v43[a3[10]].Next + 1) = &v146;
    }
  }
  v60 = 0;
  LODWORD(v43[a3[16]].Next) = 3;
  v61 = a15;
  if ( !a15 )
    v61 = a1;
  if ( v61 != -168 )
  {
    v62 = a15;
    if ( !a15 )
      v62 = a1;
    v63 = *(_DWORD *)(v62 + 200);
    v64 = a15;
    v60 = 2 * (v63 & 1);
    if ( !a15 )
      v64 = a1;
    if ( (*(_DWORD *)(v64 + 200) & 0x800) != 0 )
      v60 |= 0x10000u;
  }
  v65 = v60 | 1;
  if ( !*a31 )
    v65 = v60;
  v66 = *(_DWORD *)(a1 + 48) & 0x10 | v65 | 4;
  if ( v127 )
    v66 |= 0x4000u;
  v67 = *(_DWORD *)(v59 + 52);
  v68 = v66 | 0x100000;
  if ( (v67 & 0x2000) == 0 )
    v68 = v66;
  v69 = v68 | 0x200000;
  if ( (v67 & 0x10000) == 0 )
    v69 = v68;
  *((_DWORD *)&v43[a3[16]].Next + 2) = v69;
  if ( v121 || (_DWORD)v122 )
    *((_DWORD *)&v43[a3[16]].Next + 2) |= 0x2000000u;
  if ( a5 == 1 && a4 == 2 || a4 == 23 && a5 == 58 )
  {
    LODWORD(v43[a3[5]].Next) = 2;
    *((_WORD *)&v43[a3[5]].Next + 4) = *(unsigned __int8 *)(a13 + 4);
    LODWORD(v43[a3[8]].Next) = 2;
    *((_WORD *)&v43[a3[8]].Next + 4) = *(unsigned __int8 *)(a13 + 5);
    LODWORD(v43[a3[34]].Next) = 2;
    *((_WORD *)&v43[a3[34]].Next + 4) = *(unsigned __int8 *)(a15 + 570);
    v82 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (unsigned __int8)v82 <= 0x12u )
      {
        v100 = 418049;
        if ( _bittest(&v100, v82) )
          goto LABEL_157;
      }
    }
    else if ( (unsigned __int8)(v82 + 0x80) <= 1u )
    {
LABEL_157:
      LODWORD(v45->Next) |= 0x8000000u;
      *((_DWORD *)&v45[12].Next + 2) = *(_DWORD *)a13;
    }
  }
  else
  {
    LODWORD(v43[a3[5]].Next) = 2;
    *((_WORD *)&v43[a3[5]].Next + 4) = __ROR2__(a8, 8);
    LODWORD(v43[a3[34]].Next) = 0;
  }
  LODWORD(v43[a3[4]].Next) = 1;
  *((_BYTE *)&v43[a3[4]].Next + 8) = a9;
  LODWORD(v43[a3[12]].Next) = 4;
  *((_QWORD *)&v43[a3[12]].Next + 1) = a10 + 2;
  LODWORD(v43[a3[13]].Next) = 3;
  *((_DWORD *)&v43[a3[13]].Next + 2) = a10[6][5];
  LODWORD(v43[a3[14]].Next) = 3;
  *((_DWORD *)&v43[a3[14]].Next + 2) = a10[6][6];
  LODWORD(v43[a3[19]].Next) = 3;
  *((_DWORD *)&v43[a3[19]].Next + 2) = *((_DWORD *)a10 + 2);
  v70 = *(_DWORD *)(v59 + 332);
  *a29 = v70;
  if ( a23 && (v71 = 0LL, a23 == 1) )
  {
    v72 = a20;
  }
  else
  {
    v71 = (__int64)a20;
    v72 = 0LL;
    if ( a23 )
      v71 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(v71, a3, v72, a25, v71, a6, a24, a21, a21, v70, a22, (__int64)v43);
  if ( LODWORD(v43[a3[31]].Next) )
    *a30 = *((_DWORD *)&v43[a3[31]].Next + 2);
  if ( a20 )
  {
    LODWORD(v43[a3[35]].Next) = 4;
    *((_QWORD *)&v43[a3[35]].Next + 1) = a20 + 20;
  }
  else
  {
    LODWORD(v43[a3[35]].Next) = 0;
  }
  LODWORD(v43[a3[40]].Next) = 3;
  *((_DWORD *)&v43[a3[40]].Next + 2) = **a10;
  if ( *(_DWORD *)(a1 + 680) == 1 )
    HIDWORD(v45->Next) |= 0x80000u;
  LODWORD(v45->Next) |= 0x80u;
  *((_QWORD *)&v45->Next + 1) = &v150;
  LODWORD(v45->Next) |= 0x20u;
  v45[4].Next = *(_SLIST_ENTRY **)(*(_QWORD *)(a1 + 480) + 32LL);
  LODWORD(v45->Next) |= 0x800u;
  LODWORD(v45[5].Next) = **a10;
  LODWORD(v45->Next) |= 4u;
  *((_DWORD *)&v45[2].Next + 2) = a18;
  LODWORD(v45->Next) |= 0x400u;
  *((_DWORD *)&v45[2].Next + 3) = a19;
  v74 = *(_QWORD *)(a1 + 480);
  v149 = *(_QWORD *)(v74 + 16);
  LODWORD(v148) = *(unsigned __int16 *)(v74 + 10);
  LODWORD(v45->Next) |= 8u;
  v45[3].Next = (_SLIST_ENTRY *)&v148;
  LODWORD(v45->Next) |= 0x10u;
  *((_QWORD *)&v45[3].Next + 1) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  LODWORD(v45->Next) |= 2u;
  v45[2].Next = a14;
  LODWORD(v45->Next) |= 0x4000u;
  *((_QWORD *)&v45[6].Next + 1) = v126;
  LODWORD(v45->Next) |= 0x40000u;
  *((_DWORD *)&v45[8].Next + 3) = a23;
  if ( a27 )
  {
    LODWORD(v45->Next) |= 0x20000000u;
    v45[13].Next = (_SLIST_ENTRY *)(a27 + 72);
    if ( *(_DWORD *)(a27 + 464) )
    {
      LODWORD(v45->Next) |= 0x10000000u;
      *((_DWORD *)&v45[12].Next + 3) = *(_DWORD *)(a27 + 464);
    }
    LODWORD(v45->Next) |= 0x40000000u;
    *((_QWORD *)&v45[13].Next + 1) = a27;
  }
  if ( a15 )
  {
    *(_QWORD *)&v150 = a15;
    goto LABEL_58;
  }
  *(_QWORD *)&v150 = a1;
  if ( !a26 )
  {
LABEL_58:
    BYTE8(v150) = 0;
    if ( !a26 )
      goto LABEL_67;
    goto LABEL_59;
  }
  v84 = *(_QWORD *)(a1 + 544);
  if ( v84 )
    inserted = WfpAleQueryOrInsertEndpointHandle(v84);
  else
    inserted = 0LL;
  *(_QWORD *)(a26 + 48) = inserted;
  BYTE8(v150) = 0;
LABEL_59:
  LODWORD(v45->Next) |= 0x8000u;
  v45[7].Next = *(_SLIST_ENTRY **)a26;
  if ( *(_QWORD *)(a26 + 48) )
  {
    LODWORD(v45->Next) |= 0x4000000u;
    v45[12].Next = *(_SLIST_ENTRY **)(a26 + 48);
  }
  if ( *(_DWORD *)(a26 + 8) )
  {
    LODWORD(v45->Next) |= 0x20000u;
    *((_DWORD *)&v45[7].Next + 2) = *(_DWORD *)(a26 + 8);
  }
  if ( *(_QWORD *)(a26 + 16) )
  {
    LODWORD(v45->Next) |= 0x10000u;
    v45[8].Next = *(_SLIST_ENTRY **)(a26 + 16);
    *((_DWORD *)&v45[8].Next + 2) = *(_DWORD *)(a26 + 24);
  }
  if ( *(_QWORD *)(a26 + 32) )
  {
    LODWORD(v45->Next) |= 0x800000u;
    v45[9].Next = *(_SLIST_ENTRY **)(a26 + 32);
    *((_DWORD *)&v45[9].Next + 2) = *(_DWORD *)(a26 + 40);
  }
LABEL_67:
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
    *((_QWORD *)&v45[31].Next + 1) = *(_QWORD *)(a1 + 352);
  LOBYTE(v73) = a16;
  LOBYTE(v45[37].Next) = NewIrql[0];
  v75 = v141;
  *(PSLIST_ENTRY)((char *)v45 + 600) = v55;
  *((_QWORD *)&v45[38].Next + 1) = v75;
  v45[40] = v57;
  v76 = WfpAleClassify((unsigned int)&v139, (_DWORD)v45, a25, v73, 0LL, (__int64)a28);
  if ( v76 )
    goto LABEL_87;
  if ( *a28 != 4097 && (v121 || (_DWORD)v122) )
  {
    if ( v128 )
      *((_DWORD *)&v43[a3[16]].Next + 2) |= 1u;
    *((_DWORD *)&v43[a3[16]].Next + 2) &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v131);
    v102 = *(_QWORD *)(a1 + 488);
    v135 = v102 + 184;
    LODWORD(v134) = *(_DWORD *)(v102 + 72);
    v103 = *(_QWORD *)(v102 + 120);
    v104 = *(void **)(v102 + 240);
    v125 = (__int64)v104;
    if ( v103 )
    {
      v76 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v103 + 8) + 32LL), &v131);
      if ( v76 )
        goto LABEL_87;
      v104 = (void *)v125;
    }
    v105 = *(_QWORD *)(a1 + 720);
    if ( v105 )
    {
      v106 = v105 + 104;
      v124 = v106;
      v107 = -1LL;
      do
        ++v107;
      while ( *(_WORD *)(v106 + 2 * v107) );
      LODWORD(v123) = 2 * v107 + 2;
    }
    else
    {
      v124 = 0LL;
      LODWORD(v123) = 0;
    }
    v108 = *(_QWORD *)(a1 + 488);
    LOBYTE(v101) = a16;
    v109 = *(_QWORD *)(v108 + 152);
    v110 = *(_BYTE *)(v108 + 128);
    v111 = *(_SLIST_ENTRY *)(v108 + 136);
    v112 = *(_SLIST_ENTRY *)(v108 + 168);
    v113 = a3[2];
    v141 = v109;
    v140 = v111;
    LODWORD(v43[v113].Next) = 16;
    *((_QWORD *)&v43[a3[2]].Next + 1) = &v134;
    v114 = &gAleNullSid;
    if ( v104 )
      v114 = v104;
    LODWORD(v43[a3[37]].Next) = 13;
    *((_QWORD *)&v43[a3[37]].Next + 1) = v114;
    LODWORD(v43[a3[39]].Next) = 12;
    *((_QWORD *)&v43[a3[39]].Next + 1) = &v123;
    LODWORD(v43[a3[38]].Next) = 12;
    *((_QWORD *)&v43[a3[38]].Next + 1) = &v131;
    v115 = v141;
    LOBYTE(v45[37].Next) = v110;
    *(PSLIST_ENTRY)((char *)v45 + 600) = v111;
    *((_QWORD *)&v45[38].Next + 1) = v115;
    v45[40] = v112;
    v43[a3[7]] = *a11;
    LODWORD(v43[a3[8]].Next) = 2;
    *((_WORD *)&v43[a3[8]].Next + 4) = __ROR2__(a12, 8);
    v76 = WfpAleClassify((unsigned int)&v139, (_DWORD)v45, a25, v101, 0LL, (__int64)a28);
    if ( v76 )
      goto LABEL_101;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
  {
LABEL_101:
    LOBYTE(OriginalRedirectRecordInList) = v152;
    goto LABEL_75;
  }
  v77 = *(_BYTE *)(a15 + 492);
  if ( v77 != 1 )
  {
    if ( (v77 & 2) != 0 )
    {
      LOBYTE(OriginalRedirectRecordInList) = v152;
      if ( LODWORD(v45[22].Next) != 3 )
        goto LABEL_75;
      v116 = *((_DWORD *)&v45[22].Next + 2);
      v117 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
      goto LABEL_177;
    }
LABEL_87:
    LOBYTE(OriginalRedirectRecordInList) = v152;
    goto LABEL_75;
  }
  LOBYTE(OriginalRedirectRecordInList) = v152;
  if ( LODWORD(v45[21].Next) != 3 )
    goto LABEL_75;
  v116 = *((_DWORD *)&v45[21].Next + 2);
  v117 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
LABEL_177:
  *(_DWORD *)(a15 + 532) = v116;
  _InterlockedExchange64((volatile __int64 *)(a15 + 544), *((_QWORD *)&v117 + 1) >> 11);
LABEL_75:
  v78 = (__int64)WfpAlepAuthTelemetry(v126, 0LL, 0, 5);
  if ( *((_QWORD *)&v131 + 1) )
  {
    v78 = WfpPoolFree((char *)&v131 + 8);
    *((_QWORD *)&v131 + 1) = 0LL;
    LODWORD(v131) = 0;
  }
  if ( v133 )
    v78 = KfdAleReleaseFlowHandleForFlow(v133);
  if ( (_BYTE)OriginalRedirectRecordInList )
  {
    LODWORD(v78) = HIDWORD(KeGetPcr()[1].LockArray);
    v79 = gPerProcessorContext;
    v80 = 9 * v78;
    KfdReleaseTerminatingFilters(ListEntry[39].Next);
    if ( v130 == *(PSLIST_ENTRY *)&v79[8 * v80 + 24] )
    {
      v79[8 * v80 + 32] = 0;
    }
    else
    {
      ListIndex = PplpRetrieveListIndex((__int64)gMetadataLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(ListIndex + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)ListIndex) < *(_WORD *)(ListIndex + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)ListIndex, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(ListIndex + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(ListIndex + 56))(ListEntry, ListIndex);
      }
      v119 = PplpRetrieveListIndex((__int64)gIncomingValuesLookasideList, HIDWORD(KeGetPcr()[1].LockArray));
      ++*(_DWORD *)(v119 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v119) < *(_WORD *)(v119 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v119, v130);
      }
      else
      {
        ++*(_DWORD *)(v119 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, unsigned __int64))(v119 + 56))(v130, v119);
      }
    }
    if ( NewIrql[1] )
    {
      if ( gWfpPerProContext )
      {
        v86 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
        if ( (unsigned int)(*v86 - 4) <= 1 )
          *v86 = 0;
      }
      KeLowerIrql(NewIrql[2]);
    }
  }
  if ( v76 )
    WfpReportError(v76, (int)"WfpAlepReauthorizeOutboundConnection");
  return v76;
}
