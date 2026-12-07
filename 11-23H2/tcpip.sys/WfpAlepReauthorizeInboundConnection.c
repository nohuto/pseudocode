/*
 * XREFs of WfpAlepReauthorizeInboundConnection
 * Callers:
 *     WfpAleReauthorizeInboundConnection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     AlepFillEdgeInterfaceRelatedFields
 *     IndicateAleSuccessAudit
 *     IndicateDropAudit
 *     IndicateVetoAudit
 *     memset
 *     PplpRetrieveListIndex
 *     WfpAleClassify
 *     WfpAleMarshalFqbnValue
 *     WfpAlepAuthInboundFlowSetOriginalAppInfo
 *     WfpAlepAuthInboundFlowSwizzleDestinationInformation
 *     WfpAleQueryOrInsertEndpointHandle
 *     WfpAleQueryPeerTokenInformation
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpPoolFree
 *     WfpRaiseIrqlToDispatchLevel
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_sd
 */

__int64 __fastcall WfpAlepReauthorizeInboundConnection(
        __int64 a1,
        __int16 a2,
        unsigned __int16 *a3,
        __int16 a4,
        int a5,
        __int64 a6,
        _DWORD *a7,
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
        unsigned int a22,
        int a23,
        __int64 a24,
        __int64 a25,
        __int64 a26,
        __int64 a27,
        __int64 a28,
        int *a29,
        unsigned __int64 a30)
{
  char v30; // bl
  KIRQL v31; // di
  ULONG64 v36; // rax
  bool v37; // zf
  __int64 v38; // rcx
  PVOID v39; // rdi
  _DWORD *v40; // rbx
  __int64 v41; // r8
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
  unsigned int *v58; // r8
  __int64 v59; // rcx
  KSPIN_LOCK *v60; // r9
  __int64 v61; // rcx
  int v62; // eax
  __int64 v63; // r15
  _QWORD *v64; // rcx
  __int64 v65; // r15
  __int64 v66; // rcx
  _DWORD *v67; // r12
  int v68; // eax
  __int64 v69; // rcx
  __int64 v70; // r12
  __int64 v71; // rdx
  char v72; // si
  __int64 v73; // rax
  unsigned __int64 v74; // rdi
  ULONG64 v75; // rbx
  ULONG64 InterruptTimePrecise; // rax
  __int64 v77; // rcx
  _BYTE *Pool2; // rbx
  __int64 v79; // rax
  PVOID *v80; // rbx
  __int64 v82; // rax
  __int64 v83; // rax
  unsigned __int16 v84; // r13
  unsigned int v85; // eax
  _LOOKASIDE_LIST_EX *v86; // rax
  _LOOKASIDE_LIST_EX *v87; // rax
  const char *v88; // rdx
  int v89; // r8d
  __int64 v90; // rax
  int v91; // eax
  __int64 v92; // rcx
  __int64 inserted; // rcx
  _DWORD *v94; // rcx
  __int64 v95; // rcx
  _LOOKASIDE_LIST_EX *ListIndex; // rax
  _DWORD *v97; // rcx
  int v98; // ecx
  __int64 v99; // rcx
  void (__fastcall *v100)(__int64, _QWORD); // rax
  __int128 *v101; // rdx
  __int128 *v102; // rcx
  __int64 v103; // rax
  __int128 v104; // xmm0
  __int128 v105; // xmm1
  __int128 v106; // xmm0
  __int128 v107; // xmm1
  __int128 v108; // xmm0
  __int128 v109; // xmm1
  __int128 v110; // xmm0
  __int128 v111; // xmm1
  __int64 v112; // r9
  __int128 v113; // xmm1
  int v114; // eax
  __int64 v115; // rcx
  __int64 v116; // rax
  __int64 v117; // r14
  __int64 v118; // r8
  __int64 v119; // [rsp+20h] [rbp-E0h]
  char v120; // [rsp+60h] [rbp-A0h]
  KIRQL v121; // [rsp+61h] [rbp-9Fh]
  __int16 v122; // [rsp+64h] [rbp-9Ch]
  PVOID v123; // [rsp+68h] [rbp-98h] BYREF
  KSPIN_LOCK *v124; // [rsp+70h] [rbp-90h]
  PVOID Entry; // [rsp+78h] [rbp-88h] BYREF
  __int64 v126; // [rsp+80h] [rbp-80h]
  __int64 v127; // [rsp+88h] [rbp-78h]
  __int128 v128; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int64 QpcTimeStamp[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v130; // [rsp+B0h] [rbp-50h]
  __int64 v131; // [rsp+B8h] [rbp-48h]
  __int64 v132; // [rsp+C0h] [rbp-40h]
  __int64 v133; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v134; // [rsp+D0h] [rbp-30h]
  __int128 v135; // [rsp+D8h] [rbp-28h] BYREF
  unsigned __int64 v136; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v137; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v138; // [rsp+F8h] [rbp-8h] BYREF
  void *v139; // [rsp+100h] [rbp+0h] BYREF
  ULONG64 v140; // [rsp+108h] [rbp+8h]
  __int128 v141; // [rsp+110h] [rbp+10h] BYREF
  __int64 v142; // [rsp+120h] [rbp+20h] BYREF
  __int64 v143; // [rsp+128h] [rbp+28h]
  __int64 v144; // [rsp+130h] [rbp+30h] BYREF
  __int64 v145; // [rsp+138h] [rbp+38h]
  __int64 v146; // [rsp+140h] [rbp+40h] BYREF
  __int64 v147; // [rsp+148h] [rbp+48h]
  __int64 v148; // [rsp+150h] [rbp+50h] BYREF
  __int64 v149; // [rsp+158h] [rbp+58h]
  int *v150; // [rsp+160h] [rbp+60h]
  __int64 v151; // [rsp+168h] [rbp+68h]
  __int64 v152; // [rsp+170h] [rbp+70h]
  __int128 v153; // [rsp+178h] [rbp+78h] BYREF
  __int64 v154; // [rsp+188h] [rbp+88h]
  _DWORD v155[2]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v156; // [rsp+198h] [rbp+98h]
  __int64 v157; // [rsp+1A0h] [rbp+A0h]
  __int64 v158; // [rsp+1A8h] [rbp+A8h]
  int v159; // [rsp+1B0h] [rbp+B0h]
  _OWORD v160[41]; // [rsp+1C0h] [rbp+C0h] BYREF

  v30 = 0;
  v130 = a20;
  v31 = 0;
  v152 = a6;
  v151 = a24;
  v127 = a25;
  v126 = a28;
  v150 = a29;
  QpcTimeStamp[0] = a30;
  v132 = a26;
  v123 = 0LL;
  v146 = 0LL;
  LODWORD(v147) = 0;
  v135 = 0LL;
  v144 = 0LL;
  LODWORD(v145) = 0;
  v133 = 0LL;
  LODWORD(v134) = 0;
  v148 = 0LL;
  LODWORD(v149) = 0;
  v142 = 0LL;
  LODWORD(v143) = 0;
  v137 = 0LL;
  v138 = 0LL;
  v128 = 0LL;
  Entry = 0LL;
  v141 = 0LL;
  v120 = 0;
  v121 = 0;
  v153 = 0LL;
  v154 = 0LL;
  v136 = 0LL;
  if ( dword_1C021B840 )
  {
    v36 = KeQueryInterruptTimePrecise(&v136);
  }
  else
  {
    v36 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  v37 = *(_DWORD *)(a1 + 40) == 6;
  v140 = v36;
  v131 = 0LL;
  if ( !v37 || (*(_DWORD *)(a1 + 48) & 0x10) != 0 )
  {
    v124 = (KSPIN_LOCK *)a16;
  }
  else
  {
    v124 = (KSPIN_LOCK *)a1;
  }
  if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
  {
    v131 = *(_QWORD *)(a1 + 456);
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    v30 = 1;
    v121 = WfpRaiseIrqlToDispatchLevel();
    v120 = 1;
    v31 = v121;
  }
  LODWORD(v38) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( !*((_BYTE *)gPerProcessorContext + 72 * v38 + 32) )
  {
    v39 = (PVOID)*((_QWORD *)gPerProcessorContext + 9 * v38 + 3);
    v40 = (_DWORD *)*((_QWORD *)gPerProcessorContext + 9 * v38 + 2);
    v123 = v39;
    Entry = v40;
    *((_BYTE *)gPerProcessorContext + 72 * v38 + 32) = 1;
    goto LABEL_11;
  }
  if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gIncomingValuesLookasideList, &v123) )
  {
    if ( !WfpAllocateFromPerProcessorLookasideList((__int64)gMetadataLookasideList, &Entry) )
    {
      v39 = v123;
      v40 = Entry;
LABEL_11:
      memset(v39, 0, 0x270uLL);
      memset(v40, 0, 0x290uLL);
      *((_QWORD *)&v141 + 1) = &v141;
      *(_QWORD *)&v141 = &v141;
      *((_QWORD *)v40 + 78) = &v141;
      v42 = *(_QWORD *)(a1 + 480);
      DWORD1(v128) = *a3;
      LOWORD(v128) = a2;
      *((_QWORD *)&v128 + 1) = v39;
      v147 = *(_QWORD *)(v42 + 16);
      LODWORD(v146) = *(unsigned __int16 *)(v42 + 10);
      *((_DWORD *)v39 + 4 * a3[1]) = 12;
      *((_QWORD *)v39 + 2 * a3[1] + 1) = &v146;
      v43 = *(_QWORD *)(a1 + 488);
      v145 = v43 + 208;
      LODWORD(v144) = *(_DWORD *)(v43 + 72);
      *((_DWORD *)v39 + 4 * a3[2]) = 16;
      *((_QWORD *)v39 + 2 * a3[2] + 1) = &v144;
      v44 = *(void **)(*(_QWORD *)(a1 + 488) + 264LL);
      v139 = v44;
      if ( !v44 )
      {
        v44 = &gAleNullSid;
        v139 = &gAleNullSid;
      }
      *((_DWORD *)v39 + 4 * a3[37]) = 13;
      *((_QWORD *)v39 + 2 * a3[37] + 1) = v44;
      v45 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 144LL);
      if ( v45 )
      {
        v70 = WfpAleMarshalFqbnValue(*(_QWORD *)(*(_QWORD *)(v45 + 8) + 32LL), (unsigned int *)&v135);
        if ( v70 )
        {
          v55 = a9;
LABEL_77:
          v72 = 1;
          goto LABEL_78;
        }
      }
      *((_DWORD *)v39 + 4 * a3[38]) = 12;
      *((_QWORD *)v39 + 2 * a3[38] + 1) = &v135;
      if ( (*(_DWORD *)(a1 + 56) & 1) != 0 )
      {
        WfpAlepAuthInboundFlowSwizzleDestinationInformation((__int64)a3, v131, v41, a7, (__int64)v39);
      }
      else
      {
        *((_OWORD *)v39 + a3[3]) = *(_OWORD *)a7;
      }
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
        {
          v50 = v49;
        }
        if ( (*(_DWORD *)(v50 + 32) & 1) != 0 )
        {
          v46 = 2;
        }
        if ( a16 )
        {
          v49 = v48;
        }
        if ( (*(_DWORD *)(v49 + 32) & 0x800) != 0 )
        {
          v46 |= 0x10000u;
        }
      }
      v51 = *(_DWORD *)(a1 + 48);
      v52 = v46 | 1;
      if ( !a14 )
      {
        v52 = v46;
      }
      v53 = v51 & 0x10 | v52 | 4;
      if ( a16 )
      {
        v54 = a16 + 48;
        if ( (*(_DWORD *)(a16 + 48) & 0x4000000) == 0 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        if ( (v51 & 0x4000000) == 0 )
        {
          goto LABEL_34;
        }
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
          {
            goto LABEL_37;
          }
LABEL_165:
          v53 |= 0x1000000u;
LABEL_37:
          *((_DWORD *)v39 + 4 * a3[16] + 2) = v53;
          if ( a4 == 2 )
          {
            if ( a5 == 1 )
            {
              goto LABEL_118;
            }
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
            v85 = *(unsigned __int8 *)(a13 + 4);
            if ( a4 == 2 )
            {
              if ( (_BYTE)v85 == 8 )
              {
                goto LABEL_169;
              }
              if ( (unsigned __int8)v85 <= 0x12u )
              {
                v98 = 417793;
                if ( _bittest(&v98, v85) )
                {
                  goto LABEL_169;
                }
              }
            }
            else if ( (_BYTE)v85 == 0x80 || (_BYTE)v85 == 0x81 )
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
            v56 = *((_DWORD *)v124 + 83);
            *v150 = v56;
            if ( a23 && (v57 = 0LL, a23 == 1) )
            {
              v58 = (unsigned int *)v130;
            }
            else
            {
              v57 = v130;
              v58 = 0LL;
              if ( a23 )
              {
                v57 = 0LL;
              }
            }
            AlepFillEdgeInterfaceRelatedFields(v57, a3, v58, v127, v57, v152, v151, a21, a21, v56, a22, (__int64)v39);
            if ( *((_DWORD *)v39 + 4 * a3[31]) )
            {
              *(_DWORD *)QpcTimeStamp[0] = *((_DWORD *)v39 + 4 * a3[31] + 2);
            }
            v59 = v130;
            if ( v130 )
            {
              *((_DWORD *)v39 + 4 * a3[35]) = 4;
              *((_QWORD *)v39 + 2 * a3[35] + 1) = v59 + 80;
            }
            else
            {
              *((_DWORD *)v39 + 4 * a3[35]) = 0;
            }
            v60 = v124;
            if ( v124[31] )
            {
              WfpAleQueryPeerTokenInformation(v124, &v138, &v137);
              if ( v137 )
              {
                v134 = v137 + 208;
                LODWORD(v133) = *(_DWORD *)(v137 + 72);
                *((_DWORD *)v39 + 4 * a3[9]) = 16;
                *((_QWORD *)v39 + 2 * a3[9] + 1) = &v133;
              }
              v60 = v124;
              if ( v138 )
              {
                v149 = v138 + 208;
                LODWORD(v148) = *(_DWORD *)(v138 + 72);
                *((_DWORD *)v39 + 4 * a3[10]) = 16;
                *((_QWORD *)v39 + 2 * a3[10] + 1) = &v148;
              }
            }
            else if ( a14 && a27 )
            {
              v99 = *(_QWORD *)(a27 + 488);
              v134 = v99 + 208;
              LODWORD(v133) = *(_DWORD *)(v99 + 72);
              *((_DWORD *)v39 + 4 * a3[9]) = 16;
              *((_QWORD *)v39 + 2 * a3[9] + 1) = &v133;
            }
            if ( (*(_DWORD *)(a1 + 48) & 0x2000) != 0 )
            {
              *((_DWORD *)v39 + 4 * a3[17]) = 3;
              *((_DWORD *)v39 + 4 * a3[17] + 2) = *(_DWORD *)(a1 + 508);
            }
            *((_DWORD *)v39 + 4 * a3[18]) = 3;
            *((_DWORD *)v39 + 4 * a3[18] + 2) = *((_DWORD *)v60 + 74);
            *((_DWORD *)v39 + 4 * a3[40]) = 3;
            *((_DWORD *)v39 + 4 * a3[40] + 2) = **a10;
            if ( *(_DWORD *)(a1 + 680) == 1 )
            {
              v40[1] |= 0x80000u;
            }
            *v40 |= 0x80u;
            *((_QWORD *)v40 + 1) = &v153;
            *v40 |= 0x20u;
            *((_QWORD *)v40 + 8) = *(_QWORD *)(*(_QWORD *)(a1 + 480) + 32LL);
            *v40 |= 0x800u;
            v40[20] = **a10;
            *v40 |= 4u;
            v40[10] = a18;
            *v40 |= 0x400u;
            v40[11] = a19;
            v61 = *(_QWORD *)(a1 + 480);
            v143 = *(_QWORD *)(v61 + 16);
            LODWORD(v142) = *(unsigned __int16 *)(v61 + 10);
            *v40 |= 8u;
            *((_QWORD *)v40 + 6) = &v142;
            *v40 |= 0x10u;
            *((_QWORD *)v40 + 7) = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 64LL);
            *v40 |= 2u;
            *((_QWORD *)v40 + 4) = a15;
            *v40 |= 0x40000u;
            v40[35] = a23;
            if ( a16 )
            {
              v62 = *(_DWORD *)(a16 + 44);
              *(_QWORD *)&v153 = a16;
              v63 = v132;
              v40[70] = v62;
              v64 = (_QWORD *)(v63 + 48);
              if ( !v63 )
              {
                goto LABEL_65;
              }
            }
            else
            {
              v63 = v132;
              v91 = *(_DWORD *)(a1 + 44);
              *(_QWORD *)&v153 = a1;
              v40[70] = v91;
              if ( !v63 )
              {
                goto LABEL_65;
              }
              v92 = *(_QWORD *)(a1 + 544);
              if ( v92 )
              {
                inserted = WfpAleQueryOrInsertEndpointHandle(v92);
              }
              else
              {
                inserted = 0LL;
              }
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
            {
              *((_QWORD *)v40 + 63) = *(_QWORD *)(a1 + 352);
            }
            v65 = 0LL;
            *((_BYTE *)v40 + 592) = *(_BYTE *)(*(_QWORD *)(a1 + 488) + 152LL);
            *(_OWORD *)(v40 + 150) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 160LL);
            v66 = *(_QWORD *)(*(_QWORD *)(a1 + 488) + 176LL);
            *((_QWORD *)v40 + 77) = v66;
            *((_OWORD *)v40 + 40) = *(_OWORD *)(*(_QWORD *)(a1 + 488) + 192LL);
            if ( a17 )
            {
              v88 = "WfpAleClassify";
              v89 = -1073741790;
              *(_DWORD *)v126 = 4097;
            }
            else
            {
              v67 = (_DWORD *)v126;
              v68 = KfdClassify((unsigned __int16)v128, (__int64)&v128, (__int64)v40, v127, 0LL, v126);
              if ( !v68 )
              {
                v69 = *((_QWORD *)v40 + 13);
                if ( !v69 || !*(_BYTE *)(v69 + 81) )
                {
                  if ( *v67 == 4097 )
                  {
                    v70 = -1073741790LL;
                    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && WPP_GLOBAL_Control->Level >= 2u
                      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
                    {
                      LODWORD(v119) = -1073741790;
                      WPP_SF_sd(
                        WPP_GLOBAL_Control->Logger,
                        0xAu,
                        (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                        "WfpAleClassify",
                        v119);
                    }
                    v65 = -1073741790LL;
LABEL_114:
                    if ( (_DWORD)v65 != 259 )
                    {
                      v84 = 0;
                      v122 = v128;
                      QpcTimeStamp[0] = 2LL;
                      QpcTimeStamp[1] = *(_QWORD *)(v126 + 16);
                      if ( (unsigned __int16)v128 == 44 )
                      {
                        v84 = 45;
                      }
                      else
                      {
                        switch ( (__int16)v128 )
                        {
                          case 0:
                            v84 = 1;
                            break;
                          case 2:
                            v84 = 3;
                            break;
                          case 4:
                            v84 = 5;
                            break;
                          case 6:
                            v84 = 7;
                            break;
                          case 8:
                            v84 = 9;
                            break;
                          case 10:
                            v84 = 11;
                            break;
                          case 12:
                            v84 = 13;
                            break;
                          case 14:
                            v84 = 15;
                            break;
                          case 16:
                            v84 = 17;
                            break;
                          case 18:
                            v84 = 19;
                            break;
                          case 20:
                            v84 = 21;
                            break;
                          case 22:
                            v84 = 23;
                            break;
                          case 24:
                            v84 = 25;
                            break;
                          case 26:
                            v84 = 27;
                            break;
                          case 28:
                            v84 = 29;
                            break;
                          case 30:
                            v84 = 31;
                            break;
                          case 32:
                            v84 = 33;
                            break;
                          case 34:
                            v84 = 35;
                            break;
                          case 36:
                            v84 = 37;
                            break;
                          case 38:
                            v84 = 39;
                            break;
                          case 40:
                            v84 = 41;
                            break;
                          case 42:
                            v84 = 43;
                            break;
                          case 46:
                            v84 = 47;
                            break;
                          case 48:
                            v84 = 49;
                            break;
                          case 50:
                            v84 = 51;
                            break;
                          case 52:
                            v84 = 53;
                            break;
                          case 54:
                            v84 = 55;
                            break;
                          default:
                            v82 = WfpReportSysErrorAsNtStatus(
                                    (unsigned __int16)v128,
                                    "DetermineDiscardLayerId",
                                    -1073741811);
                            if ( v82 )
                            {
                              WfpReportError(v82, "DetermineDiscardLayerId");
                            }
                            break;
                        }
                      }
                      LODWORD(v124) = *(_DWORD *)(v126 + 32);
                      v155[1] = 0;
                      v158 = 0LL;
                      v159 = 0;
                      memset(v160, 0, sizeof(v160));
                      if ( v127 )
                      {
                        v83 = *(_QWORD *)(v127 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      }
                      else
                      {
                        v83 = *((_QWORD *)v40 + 63);
                      }
                      IndicateDropAudit(v122, (__int64)&v128, (__int64)v40, QpcTimeStamp, v83);
                      if ( ((unsigned int)v124 & 0x10000000) != 0 )
                      {
                        IndicateVetoAudit(v122, (__int64)&v128, (__int64)v160, (__int64)QpcTimeStamp);
                      }
                      if ( !(unsigned int)KfdIsLayerEmpty(v84) )
                      {
                        v155[0] = 4097;
                        v40[1] &= ~1u;
                        v101 = v160;
                        v156 = 0LL;
                        v102 = (__int128 *)v40;
                        v157 = 0LL;
                        v103 = 5LL;
                        do
                        {
                          v101 += 8;
                          v104 = *v102;
                          v105 = v102[1];
                          v102 += 8;
                          *(v101 - 8) = v104;
                          v106 = *(v102 - 6);
                          *(v101 - 7) = v105;
                          v107 = *(v102 - 5);
                          *(v101 - 6) = v106;
                          v108 = *(v102 - 4);
                          *(v101 - 5) = v107;
                          v109 = *(v102 - 3);
                          *(v101 - 4) = v108;
                          v110 = *(v102 - 2);
                          *(v101 - 3) = v109;
                          v111 = *(v102 - 1);
                          *(v101 - 2) = v110;
                          *(v101 - 1) = v111;
                          --v103;
                        }
                        while ( v103 );
                        v112 = v127;
                        v113 = *(_OWORD *)QpcTimeStamp;
                        *v101 = *v102;
                        LODWORD(v160[0]) |= 1u;
                        v160[1] = v113;
                        LOWORD(v128) = v84;
                        v114 = KfdClassify(v84, (__int64)&v128, (__int64)v160, v112, 0LL, (__int64)v155);
                        if ( v114 )
                        {
                          WfpReportSysErrorAsNtStatus(v115, "KfdClassify", v114);
                        }
                      }
                      v55 = a9;
LABEL_108:
                      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        && WPP_GLOBAL_Control->Level >= 2u
                        && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
                      {
                        LODWORD(v119) = v65;
                        WPP_SF_sd(
                          WPP_GLOBAL_Control->Logger,
                          0xFu,
                          (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
                          "WfpAleClassify",
                          v119);
                        goto LABEL_77;
                      }
LABEL_75:
                      v70 = v65;
                      if ( !v65 && (*(_DWORD *)(a1 + 56) & 1) != 0 )
                      {
                        v117 = v126;
                        if ( *(_DWORD *)v126 != 4097 )
                        {
                          v70 = WfpAlepAuthInboundFlowSetOriginalAppInfo(
                                  a3,
                                  (__int64)v39,
                                  (__int64)v40,
                                  v132,
                                  &v153,
                                  v131,
                                  (__int64)&v146,
                                  (__int64)&v144,
                                  (unsigned int *)&v135,
                                  (__int64)&v142,
                                  &v139);
                          if ( !v70 )
                          {
                            v118 = v127;
                            *((_OWORD *)v39 + a3[3]) = *(_OWORD *)a7;
                            *((_DWORD *)v39 + 4 * a3[5]) = 2;
                            *((_WORD *)v39 + 8 * a3[5] + 4) = __ROR2__(a8, 8);
                            v70 = WfpAleClassify((unsigned __int16 *)&v128, (__int64)v40, v118, 0, 0LL, v117);
                          }
                        }
                      }
                      goto LABEL_77;
                    }
LABEL_71:
                    v71 = 0LL;
                    if ( WPP_GLOBAL_Control->Level < 5u || (WPP_GLOBAL_Control->Flags[0] & 0x2000) == 0 )
                    {
                      v71 = 16LL;
                    }
                    if ( (unsigned int)KfdIsDiagnoseEventEnabled(0LL, v71) )
                    {
                      if ( v127 )
                      {
                        v116 = *(_QWORD *)(v127 + 248) & 0x7FFFFFFFFFFFFFFFLL;
                      }
                      else
                      {
                        v116 = *((_QWORD *)v40 + 63);
                      }
                      IndicateAleSuccessAudit(v128, (__int64)&v128, (__int64)v40, *(_QWORD *)(v126 + 16), v116);
                    }
                    if ( !v65 )
                    {
                      goto LABEL_75;
                    }
                    goto LABEL_108;
                  }
LABEL_70:
                  v70 = v65;
                  if ( !v65 )
                  {
                    goto LABEL_71;
                  }
                  goto LABEL_114;
                }
                if ( !*(_DWORD *)(v69 + 8) )
                {
                  v69 = *(_QWORD *)(v69 + 336);
                }
                if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v69 + 84), 0xFFFFFFFF) == 1 )
                {
                  v100 = *(void (__fastcall **)(__int64, _QWORD))(v69 + 24);
                  *(_BYTE *)(v69 + 81) = 0;
                  v100(v69, 0LL);
                }
                v90 = WfpReportSysErrorAsNtStatus(v69, "WfpAleClassify", 259);
                v39 = v123;
                v40 = Entry;
LABEL_134:
                v65 = v90;
                goto LABEL_70;
              }
              v89 = v68;
              v88 = "KfdClassify";
            }
            v90 = WfpReportSysErrorAsNtStatus(v66, v88, v89);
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
        {
          goto LABEL_36;
        }
LABEL_136:
        if ( *(int *)(a1 + 52) >= 0 )
        {
          goto LABEL_37;
        }
        goto LABEL_165;
      }
LABEL_34:
      if ( (v51 & 0x8000000) == 0 )
      {
        goto LABEL_136;
      }
      goto LABEL_35;
    }
    ListIndex = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                        (__int64)gIncomingValuesLookasideList,
                                        HIDWORD(KeGetPcr()[1].LockArray));
    ExFreeToLookasideListEx(ListIndex, v123);
  }
  v72 = 0;
  v123 = 0LL;
  Entry = 0LL;
  if ( v30 )
  {
    if ( gWfpPerProContext )
    {
      v97 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      if ( *v97 == 4 || *v97 == 5 )
      {
        *v97 = 0;
      }
    }
    KeLowerIrql(v31);
  }
  v55 = a9;
  v70 = WfpReportSysErrorAsNtStatus(v95, "WfpAlepReauthorizeInboundConnection", -1073741670);
LABEL_78:
  HIDWORD(v73) = 0;
  LODWORD(v74) = 0;
  QpcTimeStamp[0] = 0LL;
  if ( dword_1C021B840 && qword_1C0222A70 )
  {
    v75 = v140;
    if ( v140 )
    {
      InterruptTimePrecise = KeQueryInterruptTimePrecise(QpcTimeStamp);
      if ( InterruptTimePrecise > v75 )
      {
        v74 = (InterruptTimePrecise - v75) / 0xA;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'tgha');
    if ( !Pool2 && (v79 = WfpReportSysErrorAsNtStatus(v77, "ExAllocatePool2", -1073741801)) != 0 )
    {
      v73 = (__int64)WfpReportError(v79, "WfpPoolAllocNonPaged");
    }
    else
    {
      Pool2[4] = v55;
      *(_DWORD *)Pool2 = 1;
      *((_DWORD *)Pool2 + 2) = v74;
      v73 = NetioInsertWorkQueue((__int64)&unk_1C0222A50, (__int64)(Pool2 + 16));
    }
  }
  if ( *((_QWORD *)&v135 + 1) )
  {
    WfpPoolFree((void **)&v135 + 1);
    HIDWORD(v73) = 0;
    *((_QWORD *)&v135 + 1) = 0LL;
    LODWORD(v135) = 0;
  }
  if ( v72 )
  {
    LODWORD(v73) = HIDWORD(KeGetPcr()[1].LockArray);
    v80 = (PVOID *)((char *)gPerProcessorContext + 72 * v73);
    KfdReleaseTerminatingFilters(*((_QWORD *)Entry + 78));
    if ( v123 == v80[3] )
    {
      *((_BYTE *)v80 + 32) = 0;
    }
    else
    {
      v86 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                    (__int64)gMetadataLookasideList,
                                    HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v86, Entry);
      v87 = (_LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                    (__int64)gIncomingValuesLookasideList,
                                    HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(v87, v123);
    }
    if ( v120 )
    {
      if ( gWfpPerProContext )
      {
        v94 = *(_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( *v94 == 5 || *v94 == 4 )
        {
          *v94 = 0;
        }
      }
      KeLowerIrql(v121);
    }
  }
  if ( v70
    && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0 )
  {
    LODWORD(v119) = v70;
    WPP_SF_sd(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_64376da616233f66fc8cd1c8471c9643_Traceguids,
      "WfpAlepReauthorizeInboundConnection",
      v119);
  }
  return v70;
}
