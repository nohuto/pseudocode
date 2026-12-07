/*
 * XREFs of WfpAlepReauthorizeOutboundConnection
 * Callers:
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     AleFindOriginalRedirectRecordInList
 *     AleGetTickCount
 *     AlepFillEdgeInterfaceRelatedFields
 *     INETADDR_ISLOOPBACK
 *     memset
 *     WfpAleClassify
 *     WfpAleFreeMarshaledFqbnValue
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthOutboundFlowSwizzleDestinationInformation
 *     WfpAlepAuthTelemetry
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpShimGetStorageForClassifyValues
 *     WfpShimReturnStorageForClassifyValues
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
        _DWORD *a11,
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
  ULONG64 TickCount; // rax
  unsigned int v37; // eax
  int v38; // ecx
  int v39; // ecx
  bool v40; // zf
  __int64 v41; // rax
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
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rbx
  char v72; // al
  unsigned int v74; // eax
  unsigned int v75; // eax
  __int64 v76; // rcx
  __int64 inserted; // rax
  int v78; // r8d
  __int64 v79; // rax
  __int64 v80; // rax
  void *v81; // rdx
  __int64 v82; // rax
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 v85; // rax
  __int64 v86; // rcx
  __int64 v87; // rax
  BOOLEAN v88; // al
  BOOLEAN *v89; // r8
  int v90; // ecx
  __int64 v91; // rcx
  __int64 v92; // rax
  void *v93; // rdx
  __int64 v94; // rax
  __int64 v95; // rax
  __int64 v96; // rcx
  __int64 v97; // rax
  __int64 v98; // xmm0_8
  char v99; // cl
  __int128 v100; // xmm2
  __int128 v101; // xmm1
  __int64 v102; // rax
  void *v103; // r8
  __int64 v104; // rax
  int v105; // r8d
  unsigned __int128 v106; // rax
  int v107; // [rsp+68h] [rbp-A0h]
  char v108; // [rsp+6Ch] [rbp-9Ch]
  KIRQL v109; // [rsp+6Dh] [rbp-9Bh] BYREF
  _BYTE v110[2]; // [rsp+6Eh] [rbp-9Ah] BYREF
  __int64 v111; // [rsp+70h] [rbp-98h]
  __int64 v112; // [rsp+78h] [rbp-90h] BYREF
  __int64 v113; // [rsp+80h] [rbp-88h]
  void *v114; // [rsp+88h] [rbp-80h]
  int v115; // [rsp+90h] [rbp-78h]
  int v116; // [rsp+94h] [rbp-74h]
  __int64 v117; // [rsp+98h] [rbp-70h]
  __int64 v118; // [rsp+A0h] [rbp-68h]
  __int64 v119; // [rsp+A8h] [rbp-60h]
  __int64 v120; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v121; // [rsp+B8h] [rbp-50h]
  void *v122; // [rsp+C0h] [rbp-48h] BYREF
  void *v123; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v124; // [rsp+D0h] [rbp-38h] BYREF
  __int64 v125; // [rsp+E0h] [rbp-28h] BYREF
  __int64 v126; // [rsp+E8h] [rbp-20h] BYREF
  __int128 v127; // [rsp+F0h] [rbp-18h] BYREF
  __int128 v128; // [rsp+100h] [rbp-8h] BYREF
  __int128 v129; // [rsp+110h] [rbp+8h]
  __int64 v130; // [rsp+120h] [rbp+18h]
  __int64 v131; // [rsp+128h] [rbp+20h] BYREF
  __int64 v132; // [rsp+130h] [rbp+28h]
  __int64 v133; // [rsp+138h] [rbp+30h] BYREF
  __int64 v134; // [rsp+140h] [rbp+38h]
  __int64 v135; // [rsp+148h] [rbp+40h] BYREF
  __int64 v136; // [rsp+150h] [rbp+48h]
  __int64 v137; // [rsp+158h] [rbp+50h] BYREF
  __int64 v138; // [rsp+160h] [rbp+58h]
  __int128 v139; // [rsp+168h] [rbp+60h] BYREF
  __int64 v140; // [rsp+178h] [rbp+70h]
  char StorageForClassifyValues; // [rsp+1E8h] [rbp+E0h]

  v123 = 0LL;
  v131 = 0LL;
  LODWORD(v132) = 0;
  v124 = 0LL;
  v120 = 0LL;
  v33 = 0;
  LODWORD(v121) = 0;
  v34 = 0LL;
  v137 = 0LL;
  OriginalRedirectRecordInList = 0LL;
  LODWORD(v138) = 0;
  v128 = 0LL;
  v122 = 0LL;
  v127 = 0LL;
  v109 = 0;
  v110[0] = 0;
  v139 = 0LL;
  v140 = 0LL;
  v115 = 0;
  v125 = 0LL;
  v126 = 0LL;
  v133 = 0LL;
  LODWORD(v134) = 0;
  v135 = 0LL;
  LODWORD(v136) = 0;
  v112 = 0LL;
  LODWORD(v113) = 0;
  v116 = 0;
  TickCount = AleGetTickCount(dword_1C021B840 != 0);
  v40 = *(_DWORD *)(a1 + 40) == 6;
  v114 = (void *)TickCount;
  if ( !v40 || (v75 = *(_DWORD *)(a1 + 48), (v75 & 0x10) != 0) )
  {
    LOBYTE(v37) = *(_BYTE *)(a15 + 51);
    v117 = a15;
  }
  else
  {
    v117 = a1;
    v37 = HIBYTE(v75);
  }
  v118 = 48LL;
  *a31 = v37 & 1;
  v38 = *(_DWORD *)(a1 + 52) & 0x2000;
  if ( (*(_DWORD *)(a1 + 52) & 0x10000) != 0 )
  {
    if ( !v38 || (*(_DWORD *)(a1 + 48) & 0x1000000) == 0 )
    {
      v42 = *(_QWORD *)(a1 + 448);
      if ( !v42 )
      {
        v78 = -1073741790;
        *a28 = 4097;
LABEL_112:
        v71 = WfpReportSysErrorAsNtStatus(v42, "WfpAlepReauthorizeOutboundConnection", v78);
        v119 = a17;
        goto LABEL_80;
      }
      OriginalRedirectRecordInList = AleFindOriginalRedirectRecordInList(v42);
      v79 = KfdAleAcquireEndpointContextFromFlow(*(_QWORD *)(OriginalRedirectRecordInList + 504));
      v34 = v79;
      if ( v79 )
      {
        OriginalRedirectRecordInList = *(_QWORD *)(v79 + 448);
      }
    }
LABEL_5:
    v39 = *(_DWORD *)(a1 + 52);
    if ( (v39 & 0x2000) == 0 )
    {
      goto LABEL_6;
    }
    goto LABEL_116;
  }
  if ( !v38 )
  {
    goto LABEL_5;
  }
  OriginalRedirectRecordInList = *(_QWORD *)(a1 + 448);
  v39 = *(_DWORD *)(a1 + 52);
LABEL_116:
  v40 = (v39 & 0x10000) == 0;
  if ( (v39 & 0x10000) != 0 )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(a1 + 48) & 0x1000000) == 0 && OriginalRedirectRecordInList )
  {
    v107 = 1;
LABEL_8:
    LODWORD(v111) = 0;
    goto LABEL_9;
  }
LABEL_6:
  v40 = (v39 & 0x10000) == 0;
LABEL_7:
  v107 = 0;
  if ( v40 )
  {
    goto LABEL_8;
  }
  v107 = 0;
  if ( (*(_DWORD *)(a1 + 48) & 0x1000000) != 0 )
  {
    goto LABEL_8;
  }
  v107 = 0;
  if ( !v34 )
  {
    goto LABEL_8;
  }
  v107 = 0;
  if ( !OriginalRedirectRecordInList )
  {
    goto LABEL_8;
  }
  LODWORD(v111) = 1;
  v107 = 0;
LABEL_9:
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues(&v123, &v122, v110, &v109);
  v33 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v78 = -1073741670;
    goto LABEL_112;
  }
  LODWORD(v41) = HIDWORD(KeGetPcr()[1].LockArray);
  v43 = v123;
  v44 = (_QWORD *)*((_QWORD *)gPerProcessorContext + 9 * v41 + 5);
  memset(v123, 0, 0x290uLL);
  v45 = (char *)v122;
  memset(v122, 0, 0x290uLL);
  *((_QWORD *)&v127 + 1) = &v127;
  *(_QWORD *)&v127 = &v127;
  *((_QWORD *)v45 + 78) = &v127;
  memset(v44, 0, 0x158uLL);
  v46 = v111;
  v44[9] = v114;
  v47 = *(_QWORD *)(a1 + 480);
  v48 = a17;
  *((_QWORD *)&v128 + 1) = v43;
  if ( !a17 )
  {
    v48 = (__int64)v44;
  }
  v119 = v48;
  LOWORD(v128) = a2;
  DWORD1(v128) = *a3;
  v132 = *(_QWORD *)(v47 + 16);
  LODWORD(v131) = *(unsigned __int16 *)(v47 + 10);
  v43[4 * a3[1]] = 12;
  *(_QWORD *)&v43[4 * a3[1] + 2] = &v131;
  if ( v46 )
  {
    v121 = *(_QWORD *)(v34 + 488) + 208LL;
    LODWORD(v120) = *(_DWORD *)(*(_QWORD *)(v34 + 488) + 72LL);
    v80 = *(_QWORD *)(v34 + 488);
    v81 = *(void **)(v80 + 264);
    v82 = *(_QWORD *)(v80 + 144);
    v114 = v81;
    if ( v82 )
    {
      v71 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v82 + 8) + 32LL), (unsigned int *)&v124);
      if ( v71 )
      {
        goto LABEL_79;
      }
      v46 = v111;
    }
    v83 = *(_QWORD *)(v34 + 720);
    if ( v83 )
    {
      v113 = v83 + 104;
    }
    else
    {
      v113 = 0LL;
    }
    v84 = *(_QWORD *)(v34 + 720);
    if ( v84 )
    {
      v85 = -1LL;
      do
      {
        ++v85;
      }
      while ( *(_WORD *)(v84 + 2 * v85 + 104) );
      LODWORD(v112) = 2 * v85 + 2;
    }
    else
    {
      LODWORD(v112) = 0;
    }
    v52 = *(_QWORD *)(v34 + 488);
    v108 = *(_BYTE *)(v52 + 152);
  }
  else
  {
    v49 = *(_QWORD *)(a1 + 488);
    v121 = v49 + 208;
    LODWORD(v120) = *(_DWORD *)(v49 + 72);
    v50 = *(_QWORD *)(v49 + 144);
    v114 = *(void **)(v49 + 264);
    if ( v50 )
    {
      v71 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v50 + 8) + 32LL), (unsigned int *)&v124);
      if ( v71 )
      {
        goto LABEL_79;
      }
      v46 = v111;
    }
    v51 = *(_QWORD *)(a1 + 720);
    if ( v51 )
    {
      v86 = v51 + 104;
      v87 = -1LL;
      v113 = v86;
      do
      {
        ++v87;
      }
      while ( *(_WORD *)(v86 + 2 * v87) );
      LODWORD(v112) = 2 * v87 + 2;
    }
    else
    {
      v113 = 0LL;
      LODWORD(v112) = 0;
    }
    v52 = *(_QWORD *)(a1 + 488);
    v108 = *(_BYTE *)(v52 + 152);
  }
  v53 = *(_OWORD *)(v52 + 160);
  v54 = &gAleNullSid;
  v55 = *(_OWORD *)(v52 + 192);
  v130 = *(_QWORD *)(v52 + 176);
  v129 = v53;
  if ( v114 )
  {
    v54 = v114;
  }
  v43[4 * a3[39]] = 12;
  *(_QWORD *)&v43[4 * a3[39] + 2] = &v112;
  v43[4 * a3[2]] = 16;
  *(_QWORD *)&v43[4 * a3[2] + 2] = &v120;
  v43[4 * a3[37]] = 13;
  *(_QWORD *)&v43[4 * a3[37] + 2] = v54;
  v43[4 * a3[38]] = 12;
  *(_QWORD *)&v43[4 * a3[38] + 2] = &v124;
  *(_OWORD *)&v43[4 * a3[3]] = *a7;
  if ( v107 || v46 )
  {
    v116 = (unsigned __int8)*a31;
    v88 = INETADDR_ISLOOPBACK((const SOCKADDR *)(OriginalRedirectRecordInList + 72));
    *v89 = v88;
    v71 = WfpAlepAuthOutboundFlowSwizzleDestinationInformation(
            (__int64)a3,
            OriginalRedirectRecordInList,
            (__int64)v89,
            a11,
            (__int64)v43);
    if ( v71 )
    {
      goto LABEL_79;
    }
  }
  else
  {
    *(_OWORD *)&v43[4 * a3[7]] = *(_OWORD *)a11;
    v43[4 * a3[8]] = 2;
    LOWORD(v43[4 * a3[8] + 2]) = __ROR2__(a12, 8);
  }
  v56 = v117;
  v43[4 * a3[6]] = 1;
  LOBYTE(v43[4 * a3[6] + 2]) = a5;
  if ( *(_QWORD *)(v56 + 256) )
  {
    v43[4 * a3[33]] = 12;
    *(_QWORD *)&v43[4 * a3[33] + 2] = *(_QWORD *)(*(_QWORD *)(v56 + 256) + 64LL);
    v115 = *(unsigned __int8 *)(*(_QWORD *)(v56 + 256) + 2LL);
  }
  if ( *(_QWORD *)(v56 + 248) )
  {
    WfpAleQueryPeerTokenInformation((KSPIN_LOCK *)v56, &v126, &v125);
    if ( v125 )
    {
      v134 = v125 + 208;
      LODWORD(v133) = *(_DWORD *)(v125 + 72);
      v43[4 * a3[9]] = 16;
      *(_QWORD *)&v43[4 * a3[9] + 2] = &v133;
    }
    v56 = v117;
    if ( v126 )
    {
      v136 = v126 + 208;
      LODWORD(v135) = *(_DWORD *)(v126 + 72);
      v43[4 * a3[10]] = 16;
      *(_QWORD *)&v43[4 * a3[10] + 2] = &v135;
    }
  }
  v57 = 0;
  v58 = a1;
  v43[4 * a3[16]] = 3;
  v59 = a15;
  if ( !a15 )
  {
    v59 = a1;
  }
  if ( v59 != -168 )
  {
    v60 = a15;
    if ( !a15 )
    {
      v60 = a1;
    }
    v57 = 2 * (*(_DWORD *)(v60 + 200) & 1);
    if ( a15 )
    {
      v58 = a15;
    }
    if ( (*(_DWORD *)(v58 + 200) & 0x800) != 0 )
    {
      v57 |= 0x10000u;
    }
  }
  v61 = v57 | 1;
  if ( !*a31 )
  {
    v61 = v57;
  }
  v62 = *(_DWORD *)(a1 + v118) & 0x10 | v61 | 4;
  if ( v115 )
  {
    v62 |= 0x4000u;
  }
  v63 = *(_DWORD *)(v56 + 52);
  v64 = v62 | 0x100000;
  if ( (v63 & 0x2000) == 0 )
  {
    v64 = v62;
  }
  v65 = v64 | 0x200000;
  if ( (v63 & 0x10000) == 0 )
  {
    v65 = v64;
  }
  v43[4 * a3[16] + 2] = v65;
  if ( v107 || (_DWORD)v111 )
  {
    v43[4 * a3[16] + 2] |= 0x2000000u;
  }
  if ( a5 == 1 && a4 == 2 || a4 == 23 && a5 == 58 )
  {
    v43[4 * a3[5]] = 2;
    LOWORD(v43[4 * a3[5] + 2]) = *(unsigned __int8 *)(a13 + 4);
    v43[4 * a3[8]] = 2;
    LOWORD(v43[4 * a3[8] + 2]) = *(unsigned __int8 *)(a13 + 5);
    v43[4 * a3[34]] = 2;
    LOWORD(v43[4 * a3[34] + 2]) = *(unsigned __int8 *)(a15 + 570);
    v74 = *(unsigned __int8 *)(a13 + 4);
    if ( a4 == 2 )
    {
      if ( (_BYTE)v74 == 8 )
      {
        goto LABEL_151;
      }
      if ( (unsigned __int8)v74 <= 0x12u )
      {
        v90 = 417793;
        if ( _bittest(&v90, v74) )
        {
          goto LABEL_151;
        }
      }
    }
    else if ( (_BYTE)v74 == 0x80 || (_BYTE)v74 == 0x81 )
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
    {
      v67 = 0LL;
    }
  }
  AlepFillEdgeInterfaceRelatedFields(v67, a3, v68, a25, v67, a6, a24, a21, a21, v66, a22, (__int64)v43);
  if ( v43[4 * a3[31]] )
  {
    *a30 = v43[4 * a3[31] + 2];
  }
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
  {
    *((_DWORD *)v45 + 1) |= 0x80000u;
  }
  *(_DWORD *)v45 |= 0x80u;
  *((_QWORD *)v45 + 1) = &v139;
  *(_DWORD *)v45 |= 0x20u;
  *((_QWORD *)v45 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
  *(_DWORD *)v45 |= 0x800u;
  *((_DWORD *)v45 + 20) = **a10;
  *(_DWORD *)v45 |= 4u;
  *((_DWORD *)v45 + 10) = a18;
  *(_DWORD *)v45 |= 0x400u;
  *((_DWORD *)v45 + 11) = a19;
  v69 = *(_QWORD *)(a1 + 480);
  v138 = *(_QWORD *)(v69 + 16);
  LODWORD(v137) = *(unsigned __int16 *)(v69 + 10);
  *(_DWORD *)v45 |= 8u;
  *((_QWORD *)v45 + 6) = &v137;
  *(_DWORD *)v45 |= 0x10u;
  *((_QWORD *)v45 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
  *(_DWORD *)v45 |= 2u;
  *((_QWORD *)v45 + 4) = a14;
  *(_DWORD *)v45 |= 0x4000u;
  *((_QWORD *)v45 + 13) = v119;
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
    *(_QWORD *)&v139 = a15;
    goto LABEL_59;
  }
  *(_QWORD *)&v139 = a1;
  if ( !a26 )
  {
LABEL_59:
    BYTE8(v139) = 0;
    if ( !a26 )
    {
      goto LABEL_68;
    }
    goto LABEL_60;
  }
  v76 = *(_QWORD *)(a1 + 544);
  if ( v76 )
  {
    inserted = WfpAleQueryOrInsertEndpointHandle(v76);
  }
  else
  {
    inserted = 0LL;
  }
  *(_QWORD *)(a26 + 48) = inserted;
  BYTE8(v139) = 0;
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
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + v118) & 0x10) == 0 )
  {
    *((_QWORD *)v45 + 63) = *(_QWORD *)(a1 + 352);
  }
  v45[592] = v108;
  v70 = v130;
  *(_OWORD *)(v45 + 600) = v53;
  *((_QWORD *)v45 + 77) = v70;
  *((_OWORD *)v45 + 40) = v55;
  v71 = WfpAleClassify((unsigned __int16 *)&v128, (__int64)v45, a25, a16, 0LL, (__int64)a28);
  if ( v71 )
  {
    goto LABEL_79;
  }
  if ( *a28 != 4097 && (v107 || (_DWORD)v111) )
  {
    if ( v116 )
    {
      v43[4 * a3[16] + 2] |= 1u;
    }
    v43[4 * a3[16] + 2] &= ~0x2000000u;
    WfpAleFreeMarshaledFqbnValue((__int64)&v124);
    v91 = *(_QWORD *)(a1 + 488);
    v121 = v91 + 208;
    LODWORD(v120) = *(_DWORD *)(v91 + 72);
    v92 = *(_QWORD *)(v91 + 144);
    v93 = *(void **)(v91 + 264);
    v114 = v93;
    if ( v92 )
    {
      v71 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v92 + 8) + 32LL), (unsigned int *)&v124);
      if ( v71 )
      {
        goto LABEL_79;
      }
      v93 = v114;
    }
    v94 = *(_QWORD *)(a1 + 720);
    if ( v94 )
    {
      v95 = v94 + 104;
      v113 = v95;
      v96 = -1LL;
      do
      {
        ++v96;
      }
      while ( *(_WORD *)(v95 + 2 * v96) );
      LODWORD(v112) = 2 * v96 + 2;
    }
    else
    {
      v113 = 0LL;
      LODWORD(v112) = 0;
    }
    v97 = *(_QWORD *)(a1 + 488);
    v98 = *(_QWORD *)(v97 + 176);
    v99 = *(_BYTE *)(v97 + 152);
    v100 = *(_OWORD *)(v97 + 160);
    v101 = *(_OWORD *)(v97 + 192);
    v102 = 2LL * a3[2];
    v130 = v98;
    v129 = v100;
    v43[2 * v102] = 16;
    *(_QWORD *)&v43[4 * a3[2] + 2] = &v120;
    v103 = &gAleNullSid;
    if ( v93 )
    {
      v103 = v93;
    }
    v43[4 * a3[37]] = 13;
    *(_QWORD *)&v43[4 * a3[37] + 2] = v103;
    v43[4 * a3[39]] = 12;
    *(_QWORD *)&v43[4 * a3[39] + 2] = &v112;
    v43[4 * a3[38]] = 12;
    *(_QWORD *)&v43[4 * a3[38] + 2] = &v124;
    v104 = v130;
    v45[592] = v99;
    *(_OWORD *)(v45 + 600) = v100;
    *((_QWORD *)v45 + 77) = v104;
    *((_OWORD *)v45 + 40) = v101;
    *(_OWORD *)&v43[4 * a3[7]] = *(_OWORD *)a11;
    v43[4 * a3[8]] = 2;
    LOWORD(v43[4 * a3[8] + 2]) = __ROR2__(a12, 8);
    v71 = WfpAleClassify((unsigned __int16 *)&v128, (__int64)v45, a25, a16, 0LL, (__int64)a28);
    if ( v71 )
    {
      goto LABEL_79;
    }
  }
  if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + v118) & 0x10) == 0 )
  {
    goto LABEL_79;
  }
  v72 = *(_BYTE *)(a15 + 492);
  if ( v72 == 1 )
  {
    v33 = StorageForClassifyValues;
    if ( *((_DWORD *)v45 + 84) != 3 )
    {
      goto LABEL_80;
    }
    v105 = *((_DWORD *)v45 + 86);
    v106 = *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart * (unsigned __int128)0x346DC5D63886594BuLL;
    goto LABEL_171;
  }
  if ( (v72 & 2) == 0 )
  {
LABEL_79:
    v33 = StorageForClassifyValues;
    goto LABEL_80;
  }
  v33 = StorageForClassifyValues;
  if ( *((_DWORD *)v45 + 88) == 3 )
  {
    v105 = *((_DWORD *)v45 + 90);
    v106 = *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart * (unsigned __int128)0x346DC5D63886594BuLL;
LABEL_171:
    *(_DWORD *)(a15 + 532) = v105;
    _InterlockedExchange64((volatile __int64 *)(a15 + 544), *((_QWORD *)&v106 + 1) >> 11);
  }
LABEL_80:
  WfpAlepAuthTelemetry(v119, 0LL, 0, 5);
  WfpAleFreeMarshaledFqbnValue((__int64)&v124);
  if ( v34 )
  {
    KfdAleReleaseFlowHandleForFlow(v34);
  }
  if ( v33 )
  {
    WfpShimReturnStorageForClassifyValues(&v123, (__int64)&v122, v110, &v109);
  }
  if ( v71 )
  {
    WfpReportError(v71, "WfpAlepReauthorizeOutboundConnection");
  }
  return v71;
}
