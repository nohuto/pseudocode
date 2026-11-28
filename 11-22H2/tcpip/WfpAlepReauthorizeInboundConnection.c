/*
 * XREFs of WfpAlepReauthorizeInboundConnection @ 0x1C0023F90
 * Callers:
 *     WfpAleReauthorizeInboundConnection @ 0x1C0023C90 (WfpAleReauthorizeInboundConnection.c)
 * Callees:
 *     AlepFillEdgeInterfaceRelatedFields @ 0x1C0024D10 (AlepFillEdgeInterfaceRelatedFields.c)
 *     WfpPoolFree @ 0x1C00299BC (WfpPoolFree.c)
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 *     WfpAleQueryOrInsertEndpointHandle @ 0x1C004DCC4 (WfpAleQueryOrInsertEndpointHandle.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0054DC8 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpAleClassify @ 0x1C0055C94 (WfpAleClassify.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x1C0062210 (IndicateDropAudit.c)
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpRaiseIrqlToDispatchLevel @ 0x1C00CE244 (WfpRaiseIrqlToDispatchLevel.c)
 *     __security_check_cookie @ 0x1C00D2550 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4070 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D4400 (memset.c)
 *     WfpAleMarshalFqbnValue @ 0x1C00DE2DE (WfpAleMarshalFqbnValue.c)
 *     IndicateAleSuccessAudit @ 0x1C015F7B4 (IndicateAleSuccessAudit.c)
 *     IndicateVetoAudit @ 0x1C015FEF8 (IndicateVetoAudit.c)
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo @ 0x1C016A9F8 (WfpAlepAuthInboundFlowSetOriginalAppInfo.c)
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation @ 0x1C016AC9C (WfpAlepAuthInboundFlowSwizzleDestinationInformation.c)
 *     WfpAleQueryPeerTokenInformation @ 0x1C016F888 (WfpAleQueryPeerTokenInformation.c)
 *     WPP_SF_sD @ 0x1C017C2A8 (WPP_SF_sD.c)
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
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
        char a14,
        __int64 a15,
        __int64 a16,
        char a17,
        int a18,
        int a19,
        __int64 a20,
        int a21,
        int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        _DWORD *a29,
        __int64 a30)
{
  char v30; // bl
  KIRQL v31; // di
  __int64 v36; // rax
  bool v37; // zf
  __int64 v38; // rcx
  PVOID v39; // rdi
  _DWORD *v40; // rbx
  int v41; // r8d
  __int64 v42; // rcx
  __int64 v43; // rcx
  void *v44; // rcx
  __int64 v45; // rax
  int v46; // r8d
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rax
  int v51; // r9d
  int v52; // ecx
  int v53; // ecx
  __int64 v54; // rdx
  char v55; // r13
  int v56; // edx
  __int64 v57; // rcx
  int v58; // r8d
  __int64 v59; // rcx
  __int64 v60; // r9
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // r15
  _QWORD *v64; // rcx
  __int64 v65; // r15
  __int64 v66; // rcx
  _DWORD *v67; // r12
  unsigned int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // r12
  __int64 v71; // rdx
  char v72; // si
  __int64 v73; // rax
  unsigned __int64 v74; // rdi
  unsigned __int64 v75; // rbx
  unsigned __int64 v76; // rax
  __int64 v77; // rcx
  __int64 Pool2; // rbx
  __int64 v79; // rax
  PVOID *v80; // rbx
  __int64 v81; // rdx
  __int64 v83; // rax
  __int64 v84; // rax
  unsigned __int16 v85; // r13
  unsigned int v86; // eax
  struct _LOOKASIDE_LIST_EX *v87; // rax
  __int64 v88; // rdx
  struct _LOOKASIDE_LIST_EX *v89; // rax
  const char *v90; // rdx
  __int64 v91; // r8
  __int64 v92; // rax
  int v93; // eax
  __int64 v94; // rcx
  __int64 inserted; // rcx
  _DWORD *v96; // rcx
  __int64 v97; // rcx
  __int64 v98; // rdx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v100; // rcx
  int v101; // ecx
  __int64 v102; // rcx
  void (__fastcall *v103)(__int64, _QWORD); // rax
  __int128 *v104; // rdx
  __int128 *v105; // rcx
  __int64 v106; // rax
  __int128 v107; // xmm0
  __int128 v108; // xmm1
  __int128 v109; // xmm0
  __int128 v110; // xmm1
  __int128 v111; // xmm0
  __int128 v112; // xmm1
  __int128 v113; // xmm0
  __int128 v114; // xmm1
  __int64 v115; // r9
  __int128 v116; // xmm1
  unsigned int v117; // eax
  __int64 v118; // rcx
  __int64 v119; // rax
  __int64 v120; // r14
  int v121; // r8d
  char v122; // [rsp+60h] [rbp-A0h]
  KIRQL v123; // [rsp+61h] [rbp-9Fh]
  unsigned __int16 v124; // [rsp+64h] [rbp-9Ch]
  PVOID v125; // [rsp+68h] [rbp-98h] BYREF
  __int64 v126; // [rsp+70h] [rbp-90h]
  PVOID Entry; // [rsp+78h] [rbp-88h] BYREF
  __int64 v128; // [rsp+80h] [rbp-80h]
  __int64 v129; // [rsp+88h] [rbp-78h]
  __int128 v130; // [rsp+90h] [rbp-70h] BYREF
  __int128 v131; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v132; // [rsp+B0h] [rbp-50h]
  __int64 v133; // [rsp+B8h] [rbp-48h]
  __int64 v134; // [rsp+C0h] [rbp-40h]
  __int64 v135; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v136; // [rsp+D0h] [rbp-30h]
  __int128 v137; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v138; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v139; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v140; // [rsp+F8h] [rbp-8h] BYREF
  void *v141; // [rsp+100h] [rbp+0h] BYREF
  __int64 v142; // [rsp+108h] [rbp+8h]
  __int128 v143; // [rsp+110h] [rbp+10h] BYREF
  __int64 v144; // [rsp+120h] [rbp+20h] BYREF
  __int64 v145; // [rsp+128h] [rbp+28h]
  __int64 v146; // [rsp+130h] [rbp+30h] BYREF
  __int64 v147; // [rsp+138h] [rbp+38h]
  __int64 v148; // [rsp+140h] [rbp+40h] BYREF
  __int64 v149; // [rsp+148h] [rbp+48h]
  __int64 v150; // [rsp+150h] [rbp+50h] BYREF
  __int64 v151; // [rsp+158h] [rbp+58h]
  _DWORD *v152; // [rsp+160h] [rbp+60h]
  __int64 v153; // [rsp+168h] [rbp+68h]
  __int64 v154; // [rsp+170h] [rbp+70h]
  __int128 v155; // [rsp+178h] [rbp+78h] BYREF
  __int64 v156; // [rsp+188h] [rbp+88h]
  _DWORD v157[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v158; // [rsp+198h] [rbp+98h]
  __int64 v159; // [rsp+1A0h] [rbp+A0h]
  __int64 v160; // [rsp+1A8h] [rbp+A8h]
  int v161; // [rsp+1B0h] [rbp+B0h]
  _OWORD v162[41]; // [rsp+1C0h] [rbp+C0h] BYREF

  v30 = 0;
  v132 = a20;
  v31 = 0;
  v154 = a6;
  v153 = a24;
  v129 = a25;
  v128 = a28;
  v152 = a29;
  *(_QWORD *)&v131 = a30;
  v134 = a26;
  v125 = 0LL;
  v148 = 0LL;
  LODWORD(v149) = 0;
  v137 = 0LL;
  v146 = 0LL;
  LODWORD(v147) = 0;
  v135 = 0LL;
  LODWORD(v136) = 0;
  v150 = 0LL;
  LODWORD(v151) = 0;
  v144 = 0LL;
  LODWORD(v145) = 0;
  v139 = 0LL;
  v140 = 0LL;
  v130 = 0LL;
  Entry = 0LL;
  v143 = 0LL;
  v122 = 0;
  v123 = 0;
  v155 = 0LL;
  v156 = 0LL;
  v138 = 0LL;
  if ( dword_1C021A840 )
    v36 = KeQueryInterruptTimePrecise(&v138);
  else
    v36 = MEMORY[0xFFFFF78000000008];
  v37 = *(_DWORD *)(a1 + 40) == 6;
  v142 = v36;
  v133 = 0LL;
  if ( !v37 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
    v126 = a16;
  else
    v126 = a1;
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
    v133 = *(_QWORD *)(a1 + 456);
  if ( KeGetCurrentIrql() < 2u )
  {
    v30 = 1;
    v123 = WfpRaiseIrqlToDispatchLevel();
    v122 = 1;
    v31 = v123;
  }
  LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v38 + 32) )
  {
    v39 = (PVOID)*((_QWORD *)gPerProcessorContext + 9 * v38 + 3);
    v40 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v38 + 2);
    v125 = v39;
    Entry = v40;
    *((_BYTE *)gPerProcessorContext + 72 * v38 + 32) = 1;
    goto LABEL_11;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList(gIncomingValuesLookasideList, &v125) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList(gMetadataLookasideList, &Entry) )
    {
      v39 = v125;
      v40 = Entry;
LABEL_11:
      memset(v39, 0, 0x270uLL);
      memset(v40, 0, 0x290uLL);
      *((_QWORD *)&v143 + 1) = &v143;
      *(_QWORD *)&v143 = &v143;
      *((_QWORD *)v40 + 78) = &v143;
      v42 = *(_QWORD *)(a1 + 480);
      DWORD1(v130) = *a3;
      LOWORD(v130) = a2;
      *((_QWORD *)&v130 + 1) = v39;
      v149 = *(_QWORD *)(v42 + 16);
      LODWORD(v148) = *(unsigned __int16 *)(v42 + 10);
      *((_DWORD *)v39 + 4 * a3[1]) = 12;
      *((_QWORD *)v39 + 2 * a3[1] + 1) = &v148;
      v43 = *(_QWORD *)(a1 + 488);
      v147 = v43 + 208;
      LODWORD(v146) = *(_DWORD *)(v43 + 72);
      *((_DWORD *)v39 + 4 * a3[2]) = 16;
      *((_QWORD *)v39 + 2 * a3[2] + 1) = &v146;
      v44 = *(void **)(*(_QWORD *)(a1 + 488) + 264LL);
      v141 = v44;
      if ( !v44 )
      {
        v44 = &gAleNullSid;
        v141 = &gAleNullSid;
      }
      *((_DWORD *)v39 + 4 * a3[37]) = 13;
      *((_QWORD *)v39 + 2 * a3[37] + 1) = v44;
      v45 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
      if ( v45 )
      {
        v70 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), &v137);
        if ( v70 )
        {
          v55 = a9;
LABEL_77:
          v72 = 1;
          goto LABEL_78;
        }
      }
      *((_DWORD *)v39 + 4 * a3[38]) = 12;
      *((_QWORD *)v39 + 2 * a3[38] + 1) = &v137;
      if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
        WfpAlepAuthInboundFlowSwizzleDestinationInformation((_DWORD)a3, v133, v41, (_DWORD)a7, (__int64)v39);
      else
        *((_OWORD *)v39 + a3[3]) = *a7;
      v46 = 0;
      *((_OWORD *)v39 + a3[7]) = *a11;
      *((_DWORD *)v39 + 4 * a3[6]) = 1;
      *((_BYTE *)v39 + 16 * a3[6] + 8) = a5;
      *((_DWORD *)v39 + 4 * a3[16]) = 3;
      if ( a16 )
      {
        v47 = a16 + 168;
        v48 = a16 + 168;
        v49 = a1 + 168;
      }
      else
      {
        v47 = a1 + 168;
        v49 = a1 + 168;
        v48 = 168LL;
      }
      if ( v47 )
      {
        v50 = v48;
        if ( !a16 )
          v50 = v49;
        if ( (*(_DWORD *)(v50 + 32) & 1) != 0 )
          v46 = 2;
        if ( a16 )
          v49 = v48;
        if ( (*(_DWORD *)(v49 + 32) & 0x800) != 0 )
          v46 |= 0x10000u;
      }
      v51 = *(_DWORD *)(a1 + 48);
      v52 = v46 | 1;
      if ( !a14 )
        v52 = v46;
      v53 = v51 & 0x10 | v52 | 4;
      if ( a16 )
      {
        v54 = a16 + 48;
        if ( (*(_DWORD *)(a16 + 48) & 0x4000000) == 0 )
          goto LABEL_31;
      }
      else
      {
        if ( (v51 & 0x4000000) == 0 )
          goto LABEL_34;
        v54 = 48LL;
      }
      v53 |= 0x400000u;
      if ( a16 )
      {
LABEL_31:
        if ( (*(_DWORD *)v54 & 0x8000000) == 0 )
        {
LABEL_36:
          if ( *(int *)(a16 + 52) >= 0 )
            goto LABEL_37;
LABEL_165:
          v53 |= 0x1000000u;
LABEL_37:
          *((_DWORD *)v39 + 4 * a3[16] + 2) = v53;
          if ( a4 == 2 )
          {
            if ( a5 == 1 )
              goto LABEL_118;
          }
          else if ( a5 == 58 && a4 == 23 )
          {
LABEL_118:
            *((_DWORD *)v39 + 4 * a3[5]) = 2;
            *((_WORD *)v39 + 8 * a3[5] + 4) = *(unsigned __int8 *)(a13 + 4);
            *((_DWORD *)v39 + 4 * a3[8]) = 2;
            *((_WORD *)v39 + 8 * a3[8] + 4) = *(unsigned __int8 *)(a13 + 5);
            *((_DWORD *)v39 + 4 * a3[34]) = 2;
            *((_WORD *)v39 + 8 * a3[34] + 4) = *(unsigned __int8 *)(a16 + 570);
            v86 = *(unsigned __int8 *)(a13 + 4);
            if ( a4 == 2 )
            {
              if ( (_BYTE)v86 == 8 )
                goto LABEL_169;
              if ( (unsigned __int8)v86 <= 0x12u )
              {
                v101 = 417793;
                if ( _bittest(&v101, v86) )
                  goto LABEL_169;
              }
            }
            else if ( (_BYTE)v86 == 0x80 || (_BYTE)v86 == 0x81 )
            {
LABEL_169:
              *v40 |= 0x8000000u;
              v40[50] = *(_DWORD *)a13;
            }
LABEL_42:
            v55 = a9;
            *((_DWORD *)v39 + 4 * a3[4]) = 1;
            *((_BYTE *)v39 + 16 * a3[4] + 8) = a9;
            *((_DWORD *)v39 + 4 * a3[12]) = 4;
            *((_QWORD *)v39 + 2 * a3[12] + 1) = a10 + 2;
            *((_DWORD *)v39 + 4 * a3[19]) = 3;
            *((_DWORD *)v39 + 4 * a3[19] + 2) = *((_DWORD *)a10 + 2);
            *((_DWORD *)v39 + 4 * a3[13]) = 3;
            *((_DWORD *)v39 + 4 * a3[13] + 2) = a10[6][5];
            *((_DWORD *)v39 + 4 * a3[14]) = 3;
            *((_DWORD *)v39 + 4 * a3[14] + 2) = a10[6][6];
            v56 = *(_DWORD *)(v126 + 332);
            *v152 = v56;
            if ( a23 && (v57 = 0LL, a23 == 1) )
            {
              v58 = v132;
            }
            else
            {
              v57 = v132;
              v58 = 0;
              if ( a23 )
                v57 = 0LL;
            }
            AlepFillEdgeInterfaceRelatedFields(
              v57,
              (_DWORD)a3,
              v58,
              v129,
              v57,
              v154,
              v153,
              a21,
              a21,
              v56,
              a22,
              (__int64)v39);
            if ( *((_DWORD *)v39 + 4 * a3[31]) )
              *(_DWORD *)v131 = *((_DWORD *)v39 + 4 * a3[31] + 2);
            v59 = v132;
            if ( v132 )
            {
              *((_DWORD *)v39 + 4 * a3[35]) = 4;
              *((_QWORD *)v39 + 2 * a3[35] + 1) = v59 + 80;
            }
            else
            {
              *((_DWORD *)v39 + 4 * a3[35]) = 0;
            }
            v60 = v126;
            if ( *(_QWORD *)(v126 + 248) )
            {
              WfpAleQueryPeerTokenInformation(v126, &v140, &v139);
              if ( v139 )
              {
                v136 = v139 + 208;
                LODWORD(v135) = *(_DWORD *)(v139 + 72);
                *((_DWORD *)v39 + 4 * a3[9]) = 16;
                *((_QWORD *)v39 + 2 * a3[9] + 1) = &v135;
              }
              v60 = v126;
              if ( v140 )
              {
                v151 = v140 + 208;
                LODWORD(v150) = *(_DWORD *)(v140 + 72);
                *((_DWORD *)v39 + 4 * a3[10]) = 16;
                *((_QWORD *)v39 + 2 * a3[10] + 1) = &v150;
              }
            }
            else if ( a14 && a27 )
            {
              v102 = *(_QWORD *)(a27 + 488);
              v136 = v102 + 208;
              LODWORD(v135) = *(_DWORD *)(v102 + 72);
              *((_DWORD *)v39 + 4 * a3[9]) = 16;
              *((_QWORD *)v39 + 2 * a3[9] + 1) = &v135;
            }
            if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
            {
              *((_DWORD *)v39 + 4 * a3[17]) = 3;
              *((_DWORD *)v39 + 4 * a3[17] + 2) = *(_DWORD *)(a1 + 508);
            }
            *((_DWORD *)v39 + 4 * a3[18]) = 3;
            *((_DWORD *)v39 + 4 * a3[18] + 2) = *(_DWORD *)(v60 + 296);
            *((_DWORD *)v39 + 4 * a3[40]) = 3;
            *((_DWORD *)v39 + 4 * a3[40] + 2) = **a10;
            if ( *(_DWORD *)(a1 + 680) == 1 )
              v40[1] |= 0x80000u;
            *v40 |= 0x80u;
            *((_QWORD *)v40 + 1) = &v155;
            *v40 |= 0x20u;
            *((_QWORD *)v40 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
            *v40 |= 0x800u;
            v40[20] = **a10;
            *v40 |= 4u;
            v40[10] = a18;
            *v40 |= 0x400u;
            v40[11] = a19;
            v61 = *(_QWORD *)(a1 + 480);
            v145 = *(_QWORD *)(v61 + 16);
            LODWORD(v144) = *(unsigned __int16 *)(v61 + 10);
            *v40 |= 8u;
            *((_QWORD *)v40 + 6) = &v144;
            *v40 |= 0x10u;
            *((_QWORD *)v40 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
            *v40 |= 2u;
            *((_QWORD *)v40 + 4) = a15;
            *v40 |= 0x40000u;
            v40[35] = a23;
            if ( a16 )
            {
              v62 = *(_DWORD *)(a16 + 44);
              *(_QWORD *)&v155 = a16;
              v63 = v134;
              v40[70] = v62;
              v64 = (_QWORD *)(v63 + 48);
              if ( !v63 )
                goto LABEL_65;
            }
            else
            {
              v63 = v134;
              v93 = *(_DWORD *)(a1 + 44);
              *(_QWORD *)&v155 = a1;
              v40[70] = v93;
              if ( !v63 )
                goto LABEL_65;
              v94 = *(_QWORD *)(a1 + 544);
              if ( v94 )
                inserted = WfpAleQueryOrInsertEndpointHandle(v94, 0LL, 3LL);
              else
                inserted = 0LL;
              *(_QWORD *)(v63 + 48) = inserted;
              v64 = (_QWORD *)(v63 + 48);
            }
            *v40 |= 0x8000u;
            *((_QWORD *)v40 + 14) = *(_QWORD *)v63;
            if ( *v64 )
            {
              *v40 |= 0x4000000u;
              *((_QWORD *)v40 + 24) = *v64;
            }
            if ( *(_DWORD *)(v63 + 8) )
            {
              *v40 |= 0x20000u;
              v40[30] = *(_DWORD *)(v63 + 8);
            }
            if ( *(_QWORD *)(v63 + 16) )
            {
              *v40 |= 0x10000u;
              *((_QWORD *)v40 + 16) = *(_QWORD *)(v63 + 16);
              v40[34] = *(_DWORD *)(v63 + 24);
            }
            if ( *(_QWORD *)(v63 + 32) )
            {
              *v40 |= 0x800000u;
              *((_QWORD *)v40 + 18) = *(_QWORD *)(v63 + 32);
              v40[38] = *(_DWORD *)(v63 + 40);
            }
LABEL_65:
            if ( *(_DWORD *)(a1 + 40) == 6 && (*(_DWORD *)(a1 + 48) & 0x10) == 0 )
              *((_QWORD *)v40 + 63) = *(_QWORD *)(a1 + 352);
            v65 = 0LL;
            *((_BYTE *)v40 + 592) = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
            *(_OWORD *)(v40 + 150) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
            v66 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
            *((_QWORD *)v40 + 77) = v66;
            *((_OWORD *)v40 + 40) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
            if ( a17 )
            {
              v90 = "WfpAleClassify";
              v91 = -1073741790LL;
              *(_DWORD *)v128 = 4097;
            }
            else
            {
              v67 = (_DWORD *)v128;
              v68 = KfdClassify((unsigned __int16)v130, &v130, v40, v129, 0LL, v128);
              if ( !v68 )
              {
                v69 = *((_QWORD *)v40 + 13);
                if ( !v69 || !*(_BYTE *)(v69 + 81) )
                {
                  if ( *v67 == 4097 )
                  {
                    v70 = -1073741790LL;
                    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                    {
                      WPP_SF_sD(
                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                        10,
                        (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                        (unsigned int)"WfpAleClassify",
                        34);
                    }
                    v65 = -1073741790LL;
LABEL_114:
                    if ( (_DWORD)v65 != 259 )
                    {
                      v85 = 0;
                      v124 = v130;
                      *(_QWORD *)&v131 = 2LL;
                      *((_QWORD *)&v131 + 1) = *(_QWORD *)(v128 + 16);
                      if ( (unsigned __int16)v130 == 44 )
                      {
                        v85 = 45;
                      }
                      else
                      {
                        switch ( (__int16)v130 )
                        {
                          case 0:
                            v85 = 1;
                            break;
                          case 2:
                            v85 = 3;
                            break;
                          case 4:
                            v85 = 5;
                            break;
                          case 6:
                            v85 = 7;
                            break;
                          case 8:
                            v85 = 9;
                            break;
                          case 10:
                            v85 = 11;
                            break;
                          case 12:
                            v85 = 13;
                            break;
                          case 14:
                            v85 = 15;
                            break;
                          case 16:
                            v85 = 17;
                            break;
                          case 18:
                            v85 = 19;
                            break;
                          case 20:
                            v85 = 21;
                            break;
                          case 22:
                            v85 = 23;
                            break;
                          case 24:
                            v85 = 25;
                            break;
                          case 26:
                            v85 = 27;
                            break;
                          case 28:
                            v85 = 29;
                            break;
                          case 30:
                            v85 = 31;
                            break;
                          case 32:
                            v85 = 33;
                            break;
                          case 34:
                            v85 = 35;
                            break;
                          case 36:
                            v85 = 37;
                            break;
                          case 38:
                            v85 = 39;
                            break;
                          case 40:
                            v85 = 41;
                            break;
                          case 42:
                            v85 = 43;
                            break;
                          case 46:
                            v85 = 47;
                            break;
                          case 48:
                            v85 = 49;
                            break;
                          case 50:
                            v85 = 51;
                            break;
                          case 52:
                            v85 = 53;
                            break;
                          case 54:
                            v85 = 55;
                            break;
                          default:
                            v83 = WfpReportSysErrorAsNtStatus(
                                    (unsigned __int16)v130,
                                    "DetermineDiscardLayerId",
                                    3221225485LL);
                            if ( v83 )
                              WfpReportError(v83, "DetermineDiscardLayerId");
                            break;
                        }
                      }
                      LODWORD(v126) = *(_DWORD *)(v128 + 32);
                      v157[1] = 0;
                      v160 = 0LL;
                      v161 = 0;
                      memset(v162, 0, sizeof(v162));
                      if ( v129 )
                        v84 = *(_QWORD *)(v129 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      else
                        v84 = *((_QWORD *)v40 + 63);
                      IndicateDropAudit(v124, (unsigned int)&v130, (_DWORD)v40, (unsigned int)&v131, v84);
                      if ( (v126 & 0x10000000) != 0 )
                        IndicateVetoAudit(v124, &v130, v162, &v131);
                      if ( !(unsigned int)KfdIsLayerEmpty(v85) )
                      {
                        v157[0] = 4097;
                        v40[1] &= ~1u;
                        v104 = v162;
                        v158 = 0LL;
                        v105 = (__int128 *)v40;
                        v159 = 0LL;
                        v106 = 5LL;
                        do
                        {
                          v104 += 8;
                          v107 = *v105;
                          v108 = v105[1];
                          v105 += 8;
                          *(v104 - 8) = v107;
                          v109 = *(v105 - 6);
                          *(v104 - 7) = v108;
                          v110 = *(v105 - 5);
                          *(v104 - 6) = v109;
                          v111 = *(v105 - 4);
                          *(v104 - 5) = v110;
                          v112 = *(v105 - 3);
                          *(v104 - 4) = v111;
                          v113 = *(v105 - 2);
                          *(v104 - 3) = v112;
                          v114 = *(v105 - 1);
                          *(v104 - 2) = v113;
                          *(v104 - 1) = v114;
                          --v106;
                        }
                        while ( v106 );
                        v115 = v129;
                        v116 = v131;
                        *v104 = *v105;
                        LODWORD(v162[0]) |= 1u;
                        v162[1] = v116;
                        LOWORD(v130) = v85;
                        v117 = KfdClassify(v85, &v130, v162, v115, 0LL, v157);
                        if ( v117 )
                          WfpReportSysErrorAsNtStatus(v118, "KfdClassify", v117);
                      }
                      v55 = a9;
LABEL_108:
                      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
                        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
                      {
                        WPP_SF_sD(
                          *((_QWORD *)WPP_GLOBAL_Control + 3),
                          15,
                          (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                          (unsigned int)"WfpAleClassify",
                          v65);
                        goto LABEL_77;
                      }
LABEL_75:
                      v70 = v65;
                      if ( !v65 && (*(_DWORD *)(a1 + 56) & 1) != 0 )
                      {
                        v120 = v128;
                        if ( *(_DWORD *)v128 != 4097 )
                        {
                          v70 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                                  (_DWORD)a3,
                                  (_DWORD)v39,
                                  (_DWORD)v40,
                                  v134,
                                  (__int64)&v155,
                                  v133,
                                  (__int64)&v148,
                                  (__int64)&v146,
                                  (__int64)&v137,
                                  (__int64)&v144,
                                  (__int64)&v141);
                          if ( !v70 )
                          {
                            v121 = v129;
                            *((_OWORD *)v39 + a3[3]) = *a7;
                            *((_DWORD *)v39 + 4 * a3[5]) = 2;
                            *((_WORD *)v39 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
                            v70 = WfpAleClassify((unsigned int)&v130, (_DWORD)v40, v121, 0, 0LL, v120);
                          }
                        }
                      }
                      goto LABEL_77;
                    }
LABEL_71:
                    v71 = 0LL;
                    if ( *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
                      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x2000) == 0 )
                    {
                      v71 = 16LL;
                    }
                    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v71) )
                    {
                      if ( v129 )
                        v119 = *(_QWORD *)(v129 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      else
                        v119 = *((_QWORD *)v40 + 63);
                      IndicateAleSuccessAudit(
                        (unsigned __int16)v130,
                        (unsigned int)&v130,
                        (_DWORD)v40,
                        *(_QWORD *)(v128 + 16),
                        v119);
                    }
                    if ( !v65 )
                      goto LABEL_75;
                    goto LABEL_108;
                  }
LABEL_70:
                  v70 = v65;
                  if ( !v65 )
                    goto LABEL_71;
                  goto LABEL_114;
                }
                if ( !*(_DWORD *)(v69 + 8) )
                  v69 = *(_QWORD *)(v69 + 336);
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 84), 0xFFFFFFFF) == 1 )
                {
                  v103 = *(void (__fastcall **)(__int64, _QWORD))(v69 + 24);
                  *(_BYTE *)(v69 + 81) = 0;
                  v103(v69, 0LL);
                }
                v92 = WfpReportSysErrorAsNtStatus(v69, "WfpAleClassify", 259LL);
                v39 = v125;
                v40 = Entry;
LABEL_134:
                v65 = v92;
                goto LABEL_70;
              }
              v91 = v68;
              v90 = "KfdClassify";
            }
            v92 = WfpReportSysErrorAsNtStatus(v66, v90, v91);
            goto LABEL_134;
          }
          if ( (*(_DWORD *)(a1 + 56) & 1) == 0 )
          {
            *((_DWORD *)v39 + 4 * a3[5]) = 2;
            *((_WORD *)v39 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
          }
          *((_DWORD *)v39 + 4 * a3[8]) = 2;
          *((_WORD *)v39 + 8 * a3[8] + 4) = __ROR2__(a12, 8);
          *((_DWORD *)v39 + 4 * a3[34]) = 0;
          goto LABEL_42;
        }
LABEL_35:
        v53 |= 0x800000u;
        if ( a16 )
          goto LABEL_36;
LABEL_136:
        if ( *(int *)(a1 + 52) >= 0 )
          goto LABEL_37;
        goto LABEL_165;
      }
LABEL_34:
      if ( (v51 & 0x8000000) == 0 )
        goto LABEL_136;
      goto LABEL_35;
    }
    LODWORD(v98) = HIDWORD(KeGetPcr()[1].LockArray);
    ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(gIncomingValuesLookasideList, v98);
    ExFreeToLookasideListEx(ListIndex, v125);
  }
  v72 = 0;
  v125 = 0LL;
  Entry = 0LL;
  if ( v30 )
  {
    if ( gWfpPerProContext )
    {
      v100 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v100 == 4 || *v100 == 5 )
        *v100 = 0;
    }
    KeLowerIrql(v31);
  }
  v55 = a9;
  v70 = WfpReportSysErrorAsNtStatus(v97, "WfpAlepReauthorizeInboundConnection", 3221225626LL);
LABEL_78:
  HIDWORD(v73) = 0;
  LODWORD(v74) = 0;
  *(_QWORD *)&v131 = 0LL;
  if ( dword_1C021A840 && qword_1C0221AB0 )
  {
    v75 = v142;
    if ( v142 )
    {
      v76 = KeQueryInterruptTimePrecise(&v131);
      if ( v76 > v75 )
        v74 = (v76 - v75) / 0xA;
    }
    Pool2 = ExAllocatePool2(64LL, 24LL, 1952933985LL);
    if ( !Pool2 && (v79 = WfpReportSysErrorAsNtStatus(v77, "ExAllocatePool2", 3221225495LL)) != 0 )
    {
      v73 = WfpReportError(v79, "WfpPoolAllocNonPaged");
    }
    else
    {
      *(_BYTE *)(Pool2 + 4) = v55;
      *(_DWORD *)Pool2 = 1;
      *(_DWORD *)(Pool2 + 8) = v74;
      v73 = NetioInsertWorkQueue(&unk_1C0221A90, Pool2 + 16);
    }
  }
  if ( *((_QWORD *)&v137 + 1) )
  {
    WfpPoolFree((char *)&v137 + 8);
    HIDWORD(v73) = 0;
    *((_QWORD *)&v137 + 1) = 0LL;
    LODWORD(v137) = 0;
  }
  if ( v72 )
  {
    LODWORD(v73) = HIDWORD(KeGetPcr()[1].LockArray);
    v80 = (PVOID *)((char *)gPerProcessorContext + 72 * v73);
    KfdReleaseTerminatingFilters(*((_QWORD *)Entry + 78));
    if ( v125 == v80[3] )
    {
      *((_BYTE *)v80 + 32) = 0;
    }
    else
    {
      LODWORD(v81) = HIDWORD(KeGetPcr()[1].LockArray);
      v87 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(gMetadataLookasideList, v81);
      ExFreeToLookasideListEx(v87, Entry);
      LODWORD(v88) = HIDWORD(KeGetPcr()[1].LockArray);
      v89 = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(gIncomingValuesLookasideList, v88);
      ExFreeToLookasideListEx(v89, v125);
    }
    if ( v122 )
    {
      if ( gWfpPerProContext )
      {
        v96 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v96 == 5 || *v96 == 4 )
          *v96 = 0;
      }
      KeLowerIrql(v123);
    }
  }
  if ( v70
    && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
  {
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      15,
      (unsigned int)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      (unsigned int)"WfpAlepReauthorizeInboundConnection",
      v70);
  }
  return v70;
}
