/*
 * XREFs of WfpAlepReauthorizeOutboundConnection @ 0x1C00551FC
 * Callers:
 *     WfpAleReauthorizeOutboundConnection @ 0x1C0054F48 (WfpAleReauthorizeOutboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D10 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     AleGetTickCount @ 0x1C0055C64 (AleGetTickCount.c)
 *     WfpAleClassify @ 0x1C0055C94 (WfpAleClassify.c)
 *     WfpAleFreeMarshaledFqbnValue @ 0x1C0055D78 (WfpAleFreeMarshaledFqbnValue.c)
 *     WfpAlepAuthTelemetry @ 0x1C0055DA8 (WfpAlepAuthTelemetry.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056C1C (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056CBC (WfpShimReturnStorageForClassifyValues.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DE2DE (WfpAleMarshalFqbnValue.c)
 *     AleFindOriginalRedirectRecordInList @ 0x1C0163CF8 (AleFindOriginalRedirectRecordInList.c)
 *     INETADDR_ISLOOPBACK @ 0x1C0169C9C (INETADDR_ISLOOPBACK.c)
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation @ 0x1C016AD54 (WfpAlepAuthOutboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016F888 (WfpAleQueryPeerTokenInformation.c)
 */

__int64 __fastcall WfpAlepReauthorizeOutboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _OWORD *a7,
        __int16 a8,
        char a9,
        _DWORD **a10,
        _OWORD *a11,
        __int16 a12,
        __int64 a13,
        __int64 a14,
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
  char v33; // si
  __int64 v34; // r12
  __int64 OriginalRedirectRecordInList; // r13
  __int64 TickCount; // rax
  unsigned int v37; // eax
  int v38; // ecx
  int v39; // ecx
  bool v40; // zf
  __int64 StorageForClassifyValues; // rax
  __int64 v42; // rcx
  _DWORD *v43; // rsi
  _QWORD *v44; // rbx
  char *v45; // rdi
  int v46; // r8d
  __int64 v47; // rcx
  __int64 v48; // rax
  __int64 v49; // rcx
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int128 v53; // xmm6
  void *v54; // rcx
  __int128 v55; // xmm7
  __int64 v56; // r9
  int v57; // edx
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  int v61; // ecx
  int v62; // ecx
  int v63; // r8d
  int v64; // edx
  int v65; // ecx
  int v66; // edx
  __int64 v67; // rcx
  unsigned int *v68; // r8
  int v69; // r9d
  __int64 v70; // rcx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rbx
  __int64 v74; // r9
  char v75; // al
  __int64 v76; // rdx
  unsigned int v78; // eax
  unsigned int v79; // eax
  __int64 v80; // rcx
  __int64 inserted; // rax
  __int64 v82; // r8
  __int64 v83; // rax
  __int64 v84; // rax
  void *v85; // rdx
  __int64 v86; // rax
  __int64 v87; // rax
  __int64 v88; // rcx
  __int64 v89; // rax
  __int64 v90; // rcx
  __int64 v91; // rax
  char v92; // al
  _BYTE *v93; // r8
  int v94; // ecx
  __int64 v95; // rcx
  __int64 v96; // rax
  void *v97; // rdx
  __int64 v98; // rax
  __int64 v99; // rax
  __int64 v100; // rcx
  __int64 v101; // rax
  __int64 v102; // xmm0_8
  char v103; // cl
  __int128 v104; // xmm2
  __int128 v105; // xmm1
  __int64 v106; // rax
  void *v107; // r8
  __int64 v108; // rax
  int v109; // r8d
  unsigned __int128 v110; // rax
  int v111; // [rsp+68h] [rbp-A0h]
  char v112; // [rsp+6Ch] [rbp-9Ch]
  char v113; // [rsp+6Dh] [rbp-9Bh] BYREF
  _BYTE v114[2]; // [rsp+6Eh] [rbp-9Ah] BYREF
  __int64 v115; // [rsp+70h] [rbp-98h]
  __int64 v116; // [rsp+78h] [rbp-90h] BYREF
  __int64 v117; // [rsp+80h] [rbp-88h]
  void *v118; // [rsp+88h] [rbp-80h]
  int v119; // [rsp+90h] [rbp-78h]
  int v120; // [rsp+94h] [rbp-74h]
  __int64 v121; // [rsp+98h] [rbp-70h]
  __int64 v122; // [rsp+A0h] [rbp-68h]
  __int64 v123; // [rsp+A8h] [rbp-60h]
  __int64 v124; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v125; // [rsp+B8h] [rbp-50h]
  void *v126; // [rsp+C0h] [rbp-48h] BYREF
  void *v127; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v128; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v129; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v130; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v131; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v132; // [rsp+100h] [rbp-8h] BYREF
  __int128 v133; // [rsp+110h] [rbp+8h]
  __int64 v134; // [rsp+120h] [rbp+18h]
  __int64 v135; // [rsp+128h] [rbp+20h] BYREF
  __int64 v136; // [rsp+130h] [rbp+28h]
  __int64 v137; // [rsp+138h] [rbp+30h] BYREF
  __int64 v138; // [rsp+140h] [rbp+38h]
  __int64 v139; // [rsp+148h] [rbp+40h] BYREF
  __int64 v140; // [rsp+150h] [rbp+48h]
  __int64 v141; // [rsp+158h] [rbp+50h] BYREF
  __int64 v142; // [rsp+160h] [rbp+58h]
  __int128 v143; // [rsp+168h] [rbp+60h] BYREF
  __int64 v144; // [rsp+178h] [rbp+70h]
  char v145; // [rsp+1E8h] [rbp+E0h]

  v127 = 0LL;
  v135 = 0LL;
  LODWORD(v136) = 0;
  v128 = 0LL;
  v124 = 0LL;
  v33 = 0;
  LODWORD(v125) = 0;
  v34 = 0LL;
  v141 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  LODWORD(v142) = 0;
  v132 = 0LL;
  v126 = 0LL;
  v131 = 0LL;
  v113 = 0;
  v114[0] = 0;
  v143 = 0LL;
  v144 = 0LL;
  v119 = 0;
  v129 = 0LL;
  v130 = 0LL;
  v137 = 0LL;
  LODWORD(v138) = 0;
  v139 = 0LL;
  LODWORD(v140) = 0;
  v116 = 0LL;
  LODWORD(v117) = 0;
  v120 = 0;
  TickCount = AleGetTickCount(dword_1C021A840 != 0);
  v40 = *(_DWORD *)(a1 + 40) == 6;
  v118 = (void *)TickCount;
  if ( !v40 || (v79 = *(_DWORD *)(a1 + 48), (v79 & 0x10) != 0) )
  {
    LOBYTE(v37) = *(_BYTE *)(a15 + 51);
    v121 = a15;
  }
  else
  {
    v121 = a1;
    v37 = HIBYTE(v79);
  }
  v122 = 48LL;
  *a31 = v37 & 1;
  v38 = *(_DWORD *)(a1 + 52) & 0x2000;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
  {
    if ( !v38 || (*(_DWORD *)(a1 + 48) & 0x1000000) == 0 )
    {
      v42 = *(_QWORD *)(a1 + 448);
      if ( !v42 )
      {
        v82 = 3221225506LL;
        *a28 = 4097;
LABEL_112:
        v73 = WfpReportSysErrorAsNtStatus(v42, "WfpAlepReauthorizeOutboundConnection", v82);
        v123 = a17;
        goto LABEL_80;
      }
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v42);
      v83 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
      v34 = v83;
      if ( v83 )
        OriginalRedirectRecordInList = *(_QWORD *)(v83 + 448);
    }
LABEL_5:
    v39 = *(_DWORD *)(a1 + 52);
    if ( (v39 & 0x2000) == 0 )
      goto LABEL_6;
    goto LABEL_116;
  }
  if ( !v38 )
    goto LABEL_5;
  OriginalRedirectRecordInList = *(_QWORD *)(a1 + 448);
  v39 = *(_DWORD *)(a1 + 52);
LABEL_116:
  v40 = (v39 & 0x10000) == 0;
  if ( (v39 & 0x10000) != 0 )
    goto LABEL_7;
  if ( (*(_DWORD *)(a1 + 48) & 0x1000000) == 0 && OriginalRedirectRecordInList )
  {
    v111 = 1;
LABEL_8:
    LODWORD(v115) = 0;
    goto LABEL_9;
  }
LABEL_6:
  v40 = (v39 & 0x10000) == 0;
LABEL_7:
  v111 = 0;
  if ( v40 )
    goto LABEL_8;
  v111 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
    goto LABEL_8;
  v111 = 0;
  if ( !v34 )
    goto LABEL_8;
  v111 = 0;
  if ( !OriginalRedirectRecordInList )
    goto LABEL_8;
  LODWORD(v115) = 1;
  v111 = 0;
LABEL_9:
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v127, &v126, v114, &v113);
  v145 = StorageForClassifyValues;
  v33 = StorageForClassifyValues;
  if ( !(_BYTE)StorageForClassifyValues )
  {
    v82 = 3221225626LL;
    goto LABEL_112;
  }
  LODWORD(StorageForClassifyValues) = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = v127;
  v44 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * StorageForClassifyValues + 5);
  memset(v127, 0, 0x290uLL);
  v45 = (char *)v126;
  memset(v126, 0, 0x290uLL);
  *((_QWORD *)&v131 + 1) = &v131;
  *(_QWORD *)&v131 = &v131;
  *((_QWORD *)v45 + 78) = &v131;
  memset(v44, 0, 0x158uLL);
  v46 = v115;
  v44[9] = v118;
  v47 = *(_QWORD *)(a1 + 480);
  v48 = a17;
  *((_QWORD *)&v132 + 1) = v43;
  if ( !a17 )
    v48 = (__int64)v44;
  v123 = v48;
  LOWORD(v132) = a2;
  DWORD1(v132) = *a3;
  v136 = *(_QWORD *)(v47 + 16);
  LODWORD(v135) = *(unsigned __int16 *)(v47 + 10);
  v43[4 * a3[1]] = 12;
  *(_QWORD *)&v43[4 * a3[1] + 2] = &v135;
  if ( v46 )
  {
    v125 = *(_QWORD *)(v34 + 488) + 208LL;
    LODWORD(v124) = *(_DWORD *)(*(_QWORD *)(v34 + 488) + 72LL);
    v84 = *(_QWORD *)(v34 + 488);
    v85 = *(void **)(v84 + 264);
    v86 = *(_QWORD *)(v84 + 144);
    v118 = v85;
    if ( v86 )
    {
      v73 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v86 + 8) + 32LL), &v128);
      if ( v73 )
        goto LABEL_79;
      v46 = v115;
    }
    v87 = *(_QWORD *)(v34 + 720);
    if ( v87 )
      v117 = v87 + 104;
    else
      v117 = 0LL;
    v88 = *(_QWORD *)(v34 + 720);
    if ( v88 )
    {
      v89 = -1LL;
      do
        ++v89;
      while ( *(_WORD *)(v88 + 2 * v89 + 104) );
      LODWORD(v116) = 2 * v89 + 2;
    }
    else
    {
      LODWORD(v116) = 0;
    }
    v52 = *(_QWORD *)(v34 + 488);
    v112 = *(_BYTE *)(v52 + 152);
  }
  else
  {
    v49 = *(_QWORD *)(a1 + 488);
    v125 = v49 + 208;
    LODWORD(v124) = *(_DWORD *)(v49 + 72);
    v50 = *(_QWORD *)(v49 + 144);
    v118 = *(void **)(v49 + 264);
    if ( v50 )
    {
      v73 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 32LL), &v128);
      if ( v73 )
        goto LABEL_79;
      v46 = v115;
    }
    v51 = *(_QWORD *)(a1 + 720);
    if ( v51 )
    {
      v90 = v51 + 104;
      v91 = -1LL;
      v117 = v90;
      do
        ++v91;
      while ( *(_WORD *)(v90 + 2 * v91) );
      LODWORD(v116) = 2 * v91 + 2;
    }
    else
    {
      v117 = 0LL;
      LODWORD(v116) = 0;
    }
    v52 = *(_QWORD *)(a1 + 488);
    v112 = *(_BYTE *)(v52 + 152);
  }
  v53 = *(_OWORD *)(v52 + 160);
  v54 = &gAleNullSid;
  v55 = *(_OWORD *)(v52 + 192);
  v134 = *(_QWORD *)(v52 + 176);
  v133 = v53;
  if ( v118 )
    v54 = v118;
  v43[4 * a3[39]] = 12;
  *(_QWORD *)&v43[4 * a3[39] + 2] = &v116;
  v43[4 * a3[2]] = 16;
  *(_QWORD *)&v43[4 * a3[2] + 2] = &v124;
  v43[4 * a3[37]] = 13;
  *(_QWORD *)&v43[4 * a3[37] + 2] = v54;
  v43[4 * a3[38]] = 12;
  *(_QWORD *)&v43[4 * a3[38] + 2] = &v128;
  *(_OWORD *)&v43[4 * a3[3]] = *a7;
  if ( v111 || v46 )
  {
    v120 = (unsigned __int8)*a31;
    v92 = INETADDR_ISLOOPBACK(OriginalRedirectRecordInList + 72);
    *v93 = v92;
    v73 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
            (_DWORD)a3,
            OriginalRedirectRecordInList,
            (_DWORD)v93,
            (_DWORD)a11,
            (__int64)v43);
    if ( v73 )
      goto LABEL_79;
  }
  else
  {
    *(_OWORD *)&v43[4 * a3[7]] = *a11;
    v43[4 * a3[8]] = 2;
    LOWORD(v43[4 * a3[8] + 2]) = __ROR2__(a12, 8);
  }
  v56 = v121;
  v43[4 * a3[6]] = 1;
  LOBYTE(v43[4 * a3[6] + 2]) = a5;
  if ( *(_QWORD *)(v56 + 256) )
  {
    v43[4 * a3[33]] = 12;
    *(_QWORD *)&v43[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v56 + 256) + 64LL);
    v119 = *(unsigned __int8 *)(*(_QWORD *)(v56 + 256) + 2LL);
  }
  if ( *(_QWORD *)(v56 + 248) )
  {
    WfpAleQueryPeerTokenInformation(v56, &v130, &v129);
    if ( v129 )
    {
      v138 = v129 + 208;
      LODWORD(v137) = *(_DWORD *)(v129 + 72);
      v43[4 * a3[9]] = 16;
      *(_QWORD *)&v43[4 * a3[9] + 2] = &v137;
    }
    v56 = v121;
    if ( v130 )
    {
      v140 = v130 + 208;
      LODWORD(v139) = *(_DWORD *)(v130 + 72);
      v43[4 * a3[10]] = 16;
      *(_QWORD *)&v43[4 * a3[10] + 2] = &v139;
    }
  }
  v57 = 0;
  v58 = a1;
  v43[4 * a3[16]] = 3;
  v59 = a15;
  if ( !a15 )
    v59 = a1;
  if ( v59 != -168 )
  {
    v60 = a15;
    if ( !a15 )
      v60 = a1;
    v57 = 2 * (*(_DWORD *)(v60 + 200) & 1);
    if ( a15 )
      v58 = a15;
    if ( (*(_DWORD *)(v58 + 200) & 0x800) != 0 )
      v57 |= 0x10000u;
  }
  v61 = v57 | 1;
  if ( !*a31 )
    v61 = v57;
  v62 = *(_DWORD *)(a1 + v122) & 0x10 | v61 | 4;
  if ( v119 )
    v62 |= 0x4000u;
  v63 = *(_DWORD *)(v56 + 52);
  v64 = v62 | 0x100000;
  if ( (v63 & 0x2000) == 0 )
    v64 = v62;
  v65 = v64 | 0x200000;
  if ( (v63 & 0x10000) == 0 )
    v65 = v64;
  v43[4 * a3[16] + 2] = v65;
  if ( v111 || (_DWORD)v115 )
    v43[4 * a3[16] + 2] |= 0x2000000u;
  if ( a5 == 1 && a4 == 2 || a4 == 23 && a5 == 58 )
  {
    v43[4 * a3[5]] = 2;
    LOWORD(v43[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
    v43[4 * a3[8]] = 2;
    LOWORD(v43[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
    v43[4 * a3[34]] = 2;
    LOWORD(v43[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 570);
    v78 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (_BYTE)v78 == 8 )
        goto LABEL_151;
      if ( (unsigned __int8)v78 <= 0x12u )
      {
        v94 = 417793;
        if ( _bittest(&v94, v78) )
          goto LABEL_151;
      }
    }
    else if ( (_BYTE)v78 == 0x80 || (_BYTE)v78 == 0x81 )
    {
LABEL_151:
      *(_DWORD *)v45 |= 0x8000000u;
      *((_DWORD *)v45 + 50) = *(_DWORD *)a13;
    }
  }
  else
  {
    v43[4 * a3[5]] = 2;
    LOWORD(v43[4 * a3[5] + 2]) = __ROR2__(a8, 8);
    v43[4 * a3[34]] = 0;
  }
  v43[4 * a3[4]] = 1;
  LOBYTE(v43[4 * a3[4] + 2]) = a9;
  v43[4 * a3[12]] = 4;
  *(_QWORD *)&v43[4 * a3[12] + 2] = a10 + 2;
  v43[4 * a3[13]] = 3;
  v43[4 * a3[13] + 2] = a10[6][5];
  v43[4 * a3[14]] = 3;
  v43[4 * a3[14] + 2] = a10[6][6];
  v43[4 * a3[19]] = 3;
  v43[4 * a3[19] + 2] = *((_DWORD *)a10 + 2);
  v66 = *(_DWORD *)(v56 + 332);
  *a29 = v66;
  if ( a23 && (v67 = 0LL, a23 == 1) )
  {
    v68 = a20;
  }
  else
  {
    v67 = (__int64)a20;
    v68 = 0LL;
    if ( a23 )
      v67 = 0LL;
  }
  AlepFillEdgeInterfaceRelatedFields(v67, a3, v68, a25, v67, a6, a24, a21, a21, v66, a22, (__int64)v43);
  if ( v43[4 * a3[31]] )
    *a30 = v43[4 * a3[31] + 2];
  if ( a20 )
  {
    v43[4 * a3[35]] = 4;
    *(_QWORD *)&v43[4 * a3[35] + 2] = a20 + 20;
  }
  else
  {
    v43[4 * a3[35]] = 0;
  }
  v43[4 * a3[40]] = 3;
  v43[4 * a3[40] + 2] = **a10;
  if ( *(_DWORD *)(a1 + 680) == 1 )
    *((_DWORD *)v45 + 1) |= 0x80000u;
  *(_DWORD *)v45 |= 0x80u;
  *((_QWORD *)v45 + 1) = &v143;
  *(_DWORD *)v45 |= 0x20u;
  *((_QWORD *)v45 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)v45 |= 0x800u;
  *((_DWORD *)v45 + 20) = **a10;
  *(_DWORD *)v45 |= 4u;
  *((_DWORD *)v45 + 10) = a18;
  *(_DWORD *)v45 |= 0x400u;
  *((_DWORD *)v45 + 11) = a19;
  v70 = *(_QWORD *)(a1 + 480);
  v142 = *(_QWORD *)(v70 + 16);
  LODWORD(v141) = *(unsigned __int16 *)(v70 + 10);
  *(_DWORD *)v45 |= 8u;
  *((_QWORD *)v45 + 6) = &v141;
  *(_DWORD *)v45 |= 0x10u;
  *((_QWORD *)v45 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *(_DWORD *)v45 |= 2u;
  *((_QWORD *)v45 + 4) = a14;
  *(_DWORD *)v45 |= 0x4000u;
  *((_QWORD *)v45 + 13) = v123;
  *(_DWORD *)v45 |= 0x40000u;
  *((_DWORD *)v45 + 35) = a23;
  if ( a27 )
  {
    *(_DWORD *)v45 |= 0x20000000u;
    *((_QWORD *)v45 + 26) = a27 + 72;
    if ( *(_DWORD *)(a27 + 464) )
    {
      *(_DWORD *)v45 |= 0x10000000u;
      *((_DWORD *)v45 + 51) = *(_DWORD *)(a27 + 464);
    }
    *(_DWORD *)v45 |= 0x40000000u;
    *((_QWORD *)v45 + 27) = a27;
  }
  if ( a15 )
  {
    *(_QWORD *)&v143 = a15;
    goto LABEL_59;
  }
  *(_QWORD *)&v143 = a1;
  if ( !a26 )
  {
LABEL_59:
    BYTE8(v143) = 0;
    if ( !a26 )
      goto LABEL_68;
    goto LABEL_60;
  }
  v80 = *(_QWORD *)(a1 + 544);
  if ( v80 )
    inserted = WfpAleQueryOrInsertEndpointHandle(v80);
  else
    inserted = 0LL;
  *(_QWORD *)(a26 + 48) = inserted;
  BYTE8(v143) = 0;
LABEL_60:
  *(_DWORD *)v45 |= 0x8000u;
  *((_QWORD *)v45 + 14) = *(_QWORD *)a26;
  if ( *(_QWORD *)(a26 + 48) )
  {
    *(_DWORD *)v45 |= 0x4000000u;
    *((_QWORD *)v45 + 24) = *(_QWORD *)(a26 + 48);
  }
  if ( *(_DWORD *)(a26 + 8) )
  {
    *(_DWORD *)v45 |= 0x20000u;
    *((_DWORD *)v45 + 30) = *(_DWORD *)(a26 + 8);
  }
  if ( *(_QWORD *)(a26 + 16) )
  {
    *(_DWORD *)v45 |= 0x10000u;
    *((_QWORD *)v45 + 16) = *(_QWORD *)(a26 + 16);
    *((_DWORD *)v45 + 34) = *(_DWORD *)(a26 + 24);
  }
  if ( *(_QWORD *)(a26 + 32) )
  {
    *(_DWORD *)v45 |= 0x800000u;
    *((_QWORD *)v45 + 18) = *(_QWORD *)(a26 + 32);
    *((_DWORD *)v45 + 38) = *(_DWORD *)(a26 + 40);
  }
LABEL_68:
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + v122) & 0x10) == 0 )
    *((_QWORD *)v45 + 63) = *(_QWORD *)(a1 + 352);
  LOBYTE(v69) = a16;
  v45[592] = v112;
  v71 = v134;
  *(_OWORD *)(v45 + 600) = v53;
  *((_QWORD *)v45 + 77) = v71;
  *((_OWORD *)v45 + 40) = v55;
  v73 = WfpAleClassify((unsigned int)&v132, (_DWORD)v45, a25, v69, 0LL, (__int64)a28);
  if ( v73 )
    goto LABEL_79;
  if ( *a28 != 4097 && (v111 || (_DWORD)v115) )
  {
    if ( v120 )
      v43[4 * a3[16] + 2] |= 1u;
    v43[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue(&v128, v72);
    v95 = *(_QWORD *)(a1 + 488);
    v125 = v95 + 208;
    LODWORD(v124) = *(_DWORD *)(v95 + 72);
    v96 = *(_QWORD *)(v95 + 144);
    v97 = *(void **)(v95 + 264);
    v118 = v97;
    if ( v96 )
    {
      v73 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v96 + 8) + 32LL), &v128);
      if ( v73 )
        goto LABEL_79;
      v97 = v118;
    }
    v98 = *(_QWORD *)(a1 + 720);
    if ( v98 )
    {
      v99 = v98 + 104;
      v117 = v99;
      v100 = -1LL;
      do
        ++v100;
      while ( *(_WORD *)(v99 + 2 * v100) );
      LODWORD(v116) = 2 * v100 + 2;
    }
    else
    {
      v117 = 0LL;
      LODWORD(v116) = 0;
    }
    v101 = *(_QWORD *)(a1 + 488);
    LOBYTE(v74) = a16;
    v102 = *(_QWORD *)(v101 + 176);
    v103 = *(_BYTE *)(v101 + 152);
    v104 = *(_OWORD *)(v101 + 160);
    v105 = *(_OWORD *)(v101 + 192);
    v106 = 2LL * a3[2];
    v134 = v102;
    v133 = v104;
    v43[2 * v106] = 16;
    *(_QWORD *)&v43[4 * a3[2] + 2] = &v124;
    v107 = &gAleNullSid;
    if ( v97 )
      v107 = v97;
    v43[4 * a3[37]] = 13;
    *(_QWORD *)&v43[4 * a3[37] + 2] = v107;
    v43[4 * a3[39]] = 12;
    *(_QWORD *)&v43[4 * a3[39] + 2] = &v116;
    v43[4 * a3[38]] = 12;
    *(_QWORD *)&v43[4 * a3[38] + 2] = &v128;
    v108 = v134;
    v45[592] = v103;
    *(_OWORD *)(v45 + 600) = v104;
    *((_QWORD *)v45 + 77) = v108;
    *((_OWORD *)v45 + 40) = v105;
    *(_OWORD *)&v43[4 * a3[7]] = *a11;
    v43[4 * a3[8]] = 2;
    LOWORD(v43[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v73 = WfpAleClassify((unsigned int)&v132, (_DWORD)v45, a25, v74, 0LL, (__int64)a28);
    if ( v73 )
      goto LABEL_79;
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + v122) & 0x10) == 0 )
    goto LABEL_79;
  v75 = *(_BYTE *)(a15 + 492);
  if ( v75 == 1 )
  {
    v33 = v145;
    if ( *((_DWORD *)v45 + 84) != 3 )
      goto LABEL_80;
    v109 = *((_DWORD *)v45 + 86);
    v110 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
    goto LABEL_171;
  }
  if ( (v75 & 2) == 0 )
  {
LABEL_79:
    v33 = v145;
    goto LABEL_80;
  }
  v33 = v145;
  if ( *((_DWORD *)v45 + 88) == 3 )
  {
    v109 = *((_DWORD *)v45 + 90);
    v110 = MEMORY[0xFFFFF78000000008] * (unsigned __int128)0x346DC5D63886594BuLL;
LABEL_171:
    *(_DWORD *)(a15 + 532) = v109;
    _InterlockedExchange64((volatile __int64 *)(a15 + 544), *((_QWORD *)&v110 + 1) >> 11);
  }
LABEL_80:
  LOBYTE(v74) = 5;
  WfpAlepAuthTelemetry(v123, 0LL, 0LL, v74);
  WfpAleFreeMarshaledFqbnValue(&v128, v76);
  if ( v34 )
    KfdAleReleaseFlowHandleForFlow(v34);
  if ( v33 )
    WfpShimReturnStorageForClassifyValues(&v127, &v126, v114, &v113);
  if ( v73 )
    WfpReportError(v73, "WfpAlepReauthorizeOutboundConnection");
  return v73;
}
