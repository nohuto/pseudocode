/*
 * XREFs of LfsFlushLfcb @ 0x1C000E8D0
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C000E890 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushHeadOfTheLog @ 0x1C000FD50 (LfsFlushHeadOfTheLog.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C000FE94 (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsReleaseLfcb @ 0x1C000FF18 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C000FF58 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C006947C (LfsComputeLogPageChecksum.c)
 *     LfsFindFirstIo @ 0x1C0111B08 (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C0111DFC (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C0295608 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 *v11; // r8
  __int64 v12; // r9
  char v13; // cl
  int v14; // eax
  __int64 v15; // r12
  char v16; // r10
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v19; // r8
  char v20; // r9
  int v21; // eax
  int v22; // r11d
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // r11
  unsigned int v29; // eax
  __int64 *v30; // r9
  __int64 *v31; // rdx
  unsigned int v32; // r9d
  int v33; // edx
  int v34; // eax
  __int64 v35; // r11
  __int64 v36; // rdx
  __int64 v37; // r8
  __int64 v38; // rcx
  unsigned int v39; // r9d
  __int64 v40; // r11
  __int64 v41; // rcx
  char *v42; // r11
  int v43; // r11d
  int v44; // edx
  __int64 v45; // rax
  __int64 v46; // rcx
  char v47; // r8
  __int64 v48; // r8
  __int64 v49; // rcx
  __int64 v50; // rdx
  void (__fastcall *v51)(_QWORD, _QWORD); // rax
  struct _ERESOURCE *v52; // rcx
  char v53; // al
  __int64 v54; // rax
  __int64 v55; // rcx
  __int64 v56; // rdx
  unsigned __int16 *v57; // rcx
  __int64 *v58; // rax
  int v59; // eax
  __int64 v60; // rax
  int v61; // esi
  __int64 *v62; // rcx
  __int64 *v63; // rdx
  __int64 **v64; // rax
  void (__fastcall *v65)(_QWORD, _QWORD); // rax
  __int64 v66; // rdx
  __int64 v67; // rax
  unsigned int v68; // r10d
  bool v69; // cc
  __int64 v70; // r9
  __int64 v71; // rcx
  __int64 v72; // r8
  __int64 v73; // r9
  __int64 v74; // rax
  __int64 v75; // r9
  __int64 *v76; // rbx
  __int64 v77; // r8
  _DWORD *v78; // rdx
  unsigned int v79; // eax
  __int64 *v80; // rdx
  __int64 v81; // rcx
  int v82; // edx
  __int64 v83; // rdx
  __int64 **v84; // rax
  __int64 *v85; // rdx
  __int64 **v86; // rcx
  __int64 v87; // r9
  __int64 v88; // rbx
  __int64 v89; // rcx
  __int64 *v90; // rdi
  __int64 *v91; // rbx
  struct _KEVENT *v92; // rcx
  __int64 v93; // rax
  __int64 v94; // rdx
  __int64 **v95; // rcx
  __int64 **v96; // rax
  __int64 *v97; // rdx
  __int64 ***v98; // rcx
  __int64 *v99; // rcx
  __int64 *v100; // rdx
  __int64 v101; // [rsp+20h] [rbp-1D8h]
  int v102; // [rsp+28h] [rbp-1D0h]
  int v103; // [rsp+30h] [rbp-1C8h]
  char v104; // [rsp+50h] [rbp-1A8h]
  char v105; // [rsp+51h] [rbp-1A7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1A5h]
  unsigned int v108; // [rsp+58h] [rbp-1A0h] BYREF
  int v109; // [rsp+5Ch] [rbp-19Ch]
  int v110; // [rsp+60h] [rbp-198h]
  int v111; // [rsp+64h] [rbp-194h]
  unsigned int v112; // [rsp+68h] [rbp-190h]
  unsigned int v113; // [rsp+6Ch] [rbp-18Ch]
  int v114; // [rsp+70h] [rbp-188h] BYREF
  char v115; // [rsp+74h] [rbp-184h]
  int v116; // [rsp+78h] [rbp-180h]
  unsigned int v117; // [rsp+7Ch] [rbp-17Ch]
  __int64 v118; // [rsp+80h] [rbp-178h]
  unsigned int v119; // [rsp+88h] [rbp-170h]
  int v120; // [rsp+8Ch] [rbp-16Ch]
  int v121; // [rsp+90h] [rbp-168h]
  __int64 *v122; // [rsp+98h] [rbp-160h]
  __int64 v123; // [rsp+A0h] [rbp-158h]
  _QWORD *v124; // [rsp+A8h] [rbp-150h] BYREF
  __int64 **v125; // [rsp+B0h] [rbp-148h]
  __int64 *v126; // [rsp+B8h] [rbp-140h]
  int v127; // [rsp+C0h] [rbp-138h]
  unsigned int v128; // [rsp+C4h] [rbp-134h]
  int v129; // [rsp+C8h] [rbp-130h]
  int v130; // [rsp+CCh] [rbp-12Ch]
  __int64 *v131; // [rsp+D0h] [rbp-128h]
  __int64 v132; // [rsp+D8h] [rbp-120h] BYREF
  __int64 v133; // [rsp+E0h] [rbp-118h]
  __int64 v134; // [rsp+E8h] [rbp-110h]
  int v135; // [rsp+F0h] [rbp-108h]
  int v136; // [rsp+F4h] [rbp-104h]
  int v137; // [rsp+F8h] [rbp-100h]
  __int64 v138; // [rsp+100h] [rbp-F8h]
  __int64 v139; // [rsp+108h] [rbp-F0h] BYREF
  __int64 v140; // [rsp+110h] [rbp-E8h]
  void *v141; // [rsp+118h] [rbp-E0h] BYREF
  int v142; // [rsp+120h] [rbp-D8h]
  int v143; // [rsp+124h] [rbp-D4h] BYREF
  __int64 *v144; // [rsp+128h] [rbp-D0h]
  __int64 v145; // [rsp+130h] [rbp-C8h]
  int v146; // [rsp+138h] [rbp-C0h]
  int v147; // [rsp+13Ch] [rbp-BCh]
  _DWORD *v148; // [rsp+140h] [rbp-B8h] BYREF
  int v149; // [rsp+148h] [rbp-B0h]
  __int64 v150; // [rsp+150h] [rbp-A8h]
  __int64 v151; // [rsp+158h] [rbp-A0h]
  unsigned __int16 *v152; // [rsp+160h] [rbp-98h]
  __int64 v153; // [rsp+168h] [rbp-90h]
  __int64 v154; // [rsp+170h] [rbp-88h]
  __int64 v155; // [rsp+178h] [rbp-80h]
  __int64 *v156; // [rsp+180h] [rbp-78h] BYREF
  __int64 v157; // [rsp+188h] [rbp-70h]
  __int64 v158; // [rsp+190h] [rbp-68h]
  __int64 *v159; // [rsp+198h] [rbp-60h]
  __int64 *v160; // [rsp+1A0h] [rbp-58h]
  __int64 *v161; // [rsp+1A8h] [rbp-50h]
  __int64 v162; // [rsp+1B0h] [rbp-48h]
  __int64 v163; // [rsp+1B8h] [rbp-40h]

  v5 = a1;
  v156 = 0LL;
  v139 = 0LL;
  v150 = 0LL;
  v138 = 0LL;
  v140 = 0LL;
  v151 = 0LL;
  v129 = 0;
  v127 = 0;
  v130 = 0;
  v142 = 0;
  v118 = 0LL;
  v134 = 0LL;
  v113 = 0;
  v117 = 0;
  v105 = 0;
  v109 = 0;
  v143 = 0;
  v108 = 0;
  v149 = 0;
  v6 = 0LL;
  v145 = 0LL;
  v7 = 0LL;
  v157 = 0LL;
  v8 = LfsZeroLsn;
  v158 = LfsZeroLsn;
  v136 = 0;
  v146 = 0;
  v120 = 0;
  v114 = 0;
  v132 = 0LL;
  v135 = 0;
  v147 = 0;
  v104 = 0;
  v160 = 0LL;
  v131 = 0LL;
  v141 = 0LL;
  v125 = &v124;
  v124 = &v124;
  v9 = 0LL;
  v155 = 0LL;
  v10 = 0LL;
  v154 = 0LL;
  v116 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v153 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  v12 = *(_QWORD *)(v5 + 128);
  if ( v12 != v5 + 128 )
  {
    if ( a2 > **(_QWORD **)(v5 + 200) )
    {
      v83 = *(_QWORD *)(v5 + 136) - 8LL;
      v144 = (__int64 *)v83;
      LODWORD(v11) = *(_DWORD *)(v83 + 108);
      if ( ((unsigned __int8)v11 & 0x20) == 0 && (*(_BYTE *)(v5 + 428) & 8) != 0 )
      {
        v152 = (unsigned __int16 *)(*(_QWORD *)(v83 + 72) + (*(_DWORD *)(v83 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
        a2 = *((_QWORD *)v152 + 4);
      }
      else
      {
        a2 = *(_QWORD *)(v83 + 88);
      }
      if ( ((unsigned __int8)v11 & 0x20) != 0 )
      {
        v13 = 1;
        a3 = 1;
      }
      else
      {
        v13 = 0;
        a3 = 0;
        v10 = a2;
        v154 = a2;
      }
    }
    else
    {
      v13 = a3;
    }
    v14 = v12 - 8;
    v122 = (__int64 *)(v12 - 8);
    v161 = (__int64 *)(v12 - 8);
    v15 = *(_QWORD *)(v5 + 264);
    v163 = v15;
    v16 = v109;
    while ( 1 )
    {
      if ( (v16 & 1) != 0 )
      {
        v60 = v118;
        v5 = a1;
        if ( !v118 )
          goto LABEL_93;
        v87 = LfsZeroLsn;
        if ( v104 )
          v87 = v8;
        LOBYTE(v103) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v102) = v16 & 4;
        LOBYTE(v101) = 0;
        LfsFlushLfcbPriv(a1, v118, v113, v87, v101, v102, v103, &v124, &v114, &v132);
        v60 = 0LL;
        v134 = 0LL;
        v117 = 0;
        v61 = v114;
        goto LABEL_206;
      }
      LOBYTE(v11) = v13;
      LfsFindFirstIo(a1, a2, (_DWORD)v11, v14, (__int64)&v156, (__int64)&v139, (__int64)&v143, (__int64)&v108);
      v17 = a1;
      v18 = *(unsigned int *)(a1 + 40);
      v19 = v108;
      v112 = v108 * *(_DWORD *)(a1 + 40);
      v128 = v112;
      v20 = v143;
      v109 = v143;
      v21 = v143 & 4;
      v111 = v21;
      if ( (v143 & 4) == 0 )
      {
        LOBYTE(v21) = 0;
        v137 = v21;
        v115 = 0;
        v123 = v139;
        goto LABEL_18;
      }
      v22 = *((_DWORD *)v122 + 27) >> 6;
      LOBYTE(v22) = (*((_DWORD *)v122 + 27) & 0x40) != 0;
      v137 = v22;
      v140 = v139;
      v151 = v139;
      v23 = *(_QWORD *)(a1 + 160);
      v123 = v23;
      v139 = v23;
      v24 = (unsigned int)(2 * v18);
      v19 = v108;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        if ( v23 == v24 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v18);
          goto LABEL_14;
        }
        *(_QWORD *)(a1 + 160) = v24;
      }
      else
      {
        if ( v23 == v24 )
        {
          *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v18);
LABEL_14:
          v24 = v18;
          v138 = v18;
          goto LABEL_15;
        }
        *(_QWORD *)(a1 + 160) = v24;
        v24 = (unsigned int)(17 * v18);
      }
      v138 = v24;
LABEL_15:
      if ( v116 )
        v24 = 0LL;
      v150 = v24;
      v138 = v24;
      v115 = v22;
LABEL_18:
      v25 = v20 & 2;
      v121 = v25;
      if ( (v20 & 2) != 0 )
      {
        LfsReleaseLfcb(a1, v18, v19);
        v17 = a1;
        v25 = v121;
        v19 = v108;
      }
      v26 = 0LL;
      if ( !v25 )
      {
        v27 = 0LL;
        v119 = 0;
        v28 = (__int64)v122;
        v133 = (__int64)v122;
        v144 = v122;
        v110 = 1;
        v29 = 1;
        while ( 1 )
        {
          if ( v29 > (unsigned int)v19 )
          {
            if ( (v109 & 6) == 0 )
            {
              LfsReleaseLfcb(v17, 0LL, v19);
              v28 = v133;
              LODWORD(v27) = v119;
            }
            if ( !v111 && (_DWORD)v27 )
              MmSetAddressRangeModified(
                (PVOID)(*(_QWORD *)(v28 + 72) + (unsigned int)(*(_DWORD *)(v28 + 52) - v27)),
                (unsigned int)v27);
            v46 = a1;
            goto LABEL_61;
          }
          v30 = (__int64 *)(*(_QWORD *)(v28 + 72) + *(unsigned int *)(v28 + 52));
          v126 = v30;
          v152 = (unsigned __int16 *)v30;
          if ( !v111 )
          {
            v31 = v30;
            v131 = v30;
            v141 = v30;
            goto LABEL_25;
          }
          if ( v29 == 1 )
            break;
          v41 = *(unsigned int *)(v17 + 40);
          if ( v116 )
            v42 = (char *)v131 + v41;
          else
            v42 = (char *)(v123 + *(_QWORD *)(v17 + 528) + (unsigned int)v41 * (v29 - 1) - v150);
          v141 = v42;
LABEL_50:
          v131 = (__int64 *)v42;
          v121 = v110 - 1;
          v126 = (__int64 *)((char *)v30 + (unsigned int)(*(_DWORD *)(v17 + 184) + (v110 - 1) * v41));
          v152 = (unsigned __int16 *)v126;
          memmove(v42, v126, (unsigned int)v41);
          v19 = v108;
          if ( v110 == v108 )
          {
            v7 = v126[1];
            v157 = v7;
            v17 = a1;
            if ( *(__int16 *)(a1 + 422) >= 2 )
            {
              v43 = *(_DWORD *)(a1 + 184);
              v127 = v43;
              v142 = v43;
              v44 = *(_DWORD *)(a1 + 40);
              v130 = v43 + v108 * v44;
              v142 = v130;
              if ( v44 - (unsigned int)*((unsigned __int16 *)v126 + 12) < *(unsigned __int16 *)(a1 + 96) )
              {
                v129 = v130;
                v127 = v130;
              }
              else
              {
                v129 = v44 * (v108 - 1) + v43;
                v127 = v129;
              }
            }
          }
          else
          {
            v17 = a1;
          }
          v45 = v140 + (unsigned int)(*(_DWORD *)(v17 + 40) * v121);
          v27 = 2LL;
          v31 = v131;
          if ( *(__int16 *)(v17 + 422) < 2 )
            v131[1] = v45;
          else
            *((_DWORD *)v131 + 15) = v45;
LABEL_25:
          v32 = v110;
          *((_WORD *)v31 + 11) = v110;
          *((_WORD *)v31 + 10) = v19;
          if ( v116 )
          {
            LfsComputeLogPageChecksum(v27, v31, *(unsigned int *)(v17 + 40));
            v17 = a1;
            v32 = v110;
            v19 = v108;
          }
          v28 = v133;
          if ( (v126[2] & 1) != 0 )
          {
            if ( (*(_DWORD *)(v17 + 428) & 8) == 0 || (*(_DWORD *)(v133 + 108) & 0x20) != 0 )
              v6 = *(_QWORD *)(v133 + 96);
            else
              v6 = v126[4];
            v145 = v6;
            v105 = 1;
          }
          v33 = v111;
          if ( v111 )
          {
            v27 = v119;
          }
          else
          {
            if ( v32 == (_DWORD)v19 )
            {
              v71 = *(unsigned int *)(v17 + 40);
              if ( (_DWORD)v71 != 4096 )
              {
                v72 = *(unsigned int *)(v133 + 52);
                v73 = *(_QWORD *)(v133 + 40);
                v33 = v111;
                if ( (v73 + v72) % v153 )
                {
                  v32 = v110;
                }
                else
                {
                  v74 = v72 + v73 + v71;
                  v32 = v110;
                  if ( v74 < *(_QWORD *)(v17 + 32) )
                  {
                    v112 += v71;
                    v128 = v112;
                  }
                }
                v19 = v108;
              }
            }
            *(_DWORD *)(v133 + 52) += *(_DWORD *)(v17 + 40);
            v27 = *(_DWORD *)(v17 + 40) + v119;
            v119 += *(_DWORD *)(v17 + 40);
          }
          if ( v32 < (unsigned int)v19 )
          {
            v34 = *(_DWORD *)(v28 + 52);
            if ( *(_DWORD *)(v28 + 48) == v34 )
            {
              if ( !v33 )
              {
                MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v28 + 72) + (unsigned int)(v34 - v27)), (unsigned int)v27);
                v27 = 0LL;
                v119 = 0;
                v28 = v133;
                v32 = v110;
                v19 = v108;
              }
              v28 = *(_QWORD *)(v28 + 8) - 8LL;
              v133 = v28;
              v144 = (__int64 *)v28;
            }
          }
          v110 = v32 + 1;
          v29 = v32 + 1;
          v17 = a1;
          v26 = 0LL;
        }
        v35 = v140;
        if ( *(__int16 *)(v17 + 422) >= 2 )
        {
          v36 = -*(_DWORD *)(v17 + 40) & ((unsigned __int64)(v30[1] << *(_DWORD *)(v17 + 120)) >> ((unsigned __int8)*(_DWORD *)(v17 + 120)
                                                                                                 - 3));
          v37 = (unsigned __int64)v30[1] >> *(_DWORD *)(v17 + 124);
          v162 = v37;
          if ( v36 > v140 )
            v162 = ++v37;
          v26 = 0LL;
          if ( *(_QWORD *)(v17 + 176) == v140 )
          {
            if ( *(_QWORD *)(v17 + 168) >= v37 )
              goto LABEL_44;
            *(_QWORD *)(v17 + 168) = v37;
          }
          else
          {
            *(_QWORD *)(v17 + 168) = v37;
            *(_QWORD *)(v17 + 176) = v35;
          }
          *(_QWORD *)(v17 + 184) = 0LL;
LABEL_44:
          LODWORD(v19) = v108;
        }
        v38 = *(unsigned int *)(v17 + 184);
        v39 = *(_DWORD *)(v17 + 40);
        if ( (_DWORD)v38 )
        {
          v112 -= v38;
          v128 = v112;
          v140 = v38 + v35;
          v151 = v38 + v35;
          v40 = v38 + v123;
          v123 = v40;
          v139 = v40;
          v108 = v19 - (unsigned int)v38 / v39;
          v26 = 0LL;
        }
        else
        {
          v40 = v123;
        }
        if ( !v116 )
          v26 = v40 - v150;
        LfsPrepareToWriteHeadOfTheLog(v17, v26, v40 & -(__int64)(v116 != 0), v108 * v39, &v141);
        v17 = a1;
        LODWORD(v41) = *(_DWORD *)(a1 + 40);
        v42 = (char *)v141;
        v30 = v126;
        goto LABEL_50;
      }
      v148 = 0LL;
      v76 = v122;
      if ( v116 )
        v77 = v122[5];
      else
        v77 = 0LL;
      LfsPrepareToWriteHeadOfTheLog(v17, 0LL, v77, *(unsigned int *)(v17 + 40), &v148);
      v78 = v148;
      *v148 = 1381258066;
      *((_QWORD *)v78 + 1) = LfsLi0;
      *((_WORD *)v78 + 2) = *(_WORD *)(a1 + 416);
      *((_WORD *)v78 + 3) = *(_WORD *)(a1 + 418);
      v78[4] = *(_DWORD *)(a1 + 40);
      v78[5] = *(_DWORD *)(a1 + 40);
      *((_WORD *)v78 + 12) = *(_WORD *)(a1 + 76);
      *((_WORD *)v78 + 14) = *(_WORD *)(a1 + 422);
      *((_WORD *)v78 + 13) = *(_WORD *)(a1 + 424);
      if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
      {
        *(_WORD *)(v76[9] + 14) &= ~1u;
        if ( *(__int16 *)(a1 + 422) >= 2 )
          *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
        *(_DWORD *)(a1 + 428) |= 2u;
      }
      memmove((char *)v78 + *(unsigned int *)(a1 + 76), (const void *)v76[9], *((unsigned int *)v76 + 12));
      v6 = v76[11];
      v145 = v6;
      v105 = 1;
      if ( v116 )
        LfsComputeLogPageChecksum(a1, v148, *(unsigned int *)(a1 + 40));
      v46 = a1;
      v79 = *(_DWORD *)(a1 + 40);
      v112 = v79;
      v128 = v79;
      v80 = v122;
      *((_DWORD *)v122 + 12) = 0;
      *((_DWORD *)v80 + 13) = v79;
LABEL_61:
      v47 = v109;
      if ( (v109 & 6) != 0 )
      {
        if ( v118 )
        {
          v75 = LfsZeroLsn;
          if ( v104 )
            v75 = v8;
          LOBYTE(v103) = IsResourceAcquiredExclusiveLite;
          LOBYTE(v102) = v109 & 4;
          LOBYTE(v101) = 0;
          LfsFlushLfcbPriv(v46, v118, v113, v75, v101, v102, v103, &v124, &v114, &v132);
          v48 = 0LL;
          v118 = 0LL;
          v134 = 0LL;
          v104 = 0;
          v113 = 0;
          v117 = 0;
        }
        else
        {
          v48 = 0LL;
        }
        v49 = a1;
        **(_QWORD **)(a1 + 496) = v123;
        v50 = v112;
        *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v112;
        if ( v111 )
        {
          if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
            ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
          v49 = a1;
          v51 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
          if ( v51 && v7 > v9 )
          {
            v51(*(_QWORD *)(a1 + 568), v7);
            v9 = v7;
            v155 = v7;
            v49 = a1;
          }
        }
        if ( (v109 & 2) != 0 && qword_1C00A35B8 )
        {
          v135 = qword_1C00A35B8(*(_QWORD *)(v49 + 24), v50, v48);
          v147 = v135;
        }
        v136 = LfsFlushHeadOfTheLog(a1, v123, &v114, &v132);
        v146 = v136;
        v120 = v114;
      }
      else
      {
        v65 = *(void (__fastcall **)(_QWORD, _QWORD))(v46 + 576);
        if ( v65 && v6 > v9 && v105 )
        {
          if ( v6 > v10 )
            v10 = v6;
          v154 = v10;
          v65(*(_QWORD *)(v46 + 568), v10);
          v9 = v10;
          v155 = v10;
          v46 = a1;
          v47 = v109;
        }
        v66 = v118;
        v67 = v123;
        if ( !v118 )
        {
          v66 = v123;
          v118 = v123;
          v134 = v123;
          v68 = v112;
LABEL_119:
          v117 = v68;
          v113 = v68;
          goto LABEL_120;
        }
        v68 = v113;
        v69 = v123 < v118;
        if ( v123 > v118 )
        {
          v68 = v112 + v113;
          goto LABEL_119;
        }
        while ( v69 || v68 >= 0x100000 )
        {
          v70 = LfsZeroLsn;
          if ( v104 )
            v70 = v8;
          LOBYTE(v103) = IsResourceAcquiredExclusiveLite;
          LOBYTE(v102) = v47 & 4;
          LOBYTE(v101) = 0;
          LfsFlushLfcbPriv(v46, v66, v68, v70, v101, v102, v103, &v124, &v114, &v132);
          v67 = v123;
          if ( v123 < v118 )
          {
            v66 = v123;
            v118 = v123;
            v134 = v123;
            v68 = v112;
            v113 = v112;
            v117 = v112;
          }
          else
          {
            v66 = 0LL;
            v118 = 0LL;
            v134 = 0LL;
            v68 = 0;
            v113 = 0;
            v117 = 0;
          }
          v104 = 0;
          v120 = v114;
          v46 = a1;
          v47 = v109;
LABEL_120:
          v69 = v67 < v66;
        }
      }
      v52 = *(struct _ERESOURCE **)(a1 + 456);
      if ( IsResourceAcquiredExclusiveLite )
        ExAcquireResourceExclusiveLite(v52, 1u);
      else
        ExAcquireResourceSharedLite(v52, 1u);
      v53 = v109;
      if ( (v109 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 184) = v129;
        *(_DWORD *)(a1 + 188) = v130;
      }
      v121 = v53 & 2;
      if ( (v53 & 2) != 0 && qword_1C00A35B8 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v81 = *(_QWORD *)(a1 + 352);
        if ( *(_QWORD *)(a1 + 344) < v81 )
          *(_QWORD *)(a1 + 344) = v81;
        if ( v81 < v15 )
          *(_QWORD *)(a1 + 352) = v15;
        if ( v135 < 0 )
          ++*(_DWORD *)(a1 + 364);
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      }
      if ( v105 )
      {
        ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
        v54 = a1;
        if ( v121 )
        {
          *(_QWORD *)(a1 + 288) = v6;
          v56 = v118;
        }
        else
        {
          v55 = *(_QWORD *)(a1 + 280);
          v56 = v118;
          if ( v118 )
          {
            if ( v55 <= v6 && (!v104 || v8 < v6 && v55 <= v8) )
            {
              v8 = v6;
              v158 = v6;
              v104 = 1;
            }
          }
          else if ( v55 < v6 )
          {
            *(_QWORD *)(a1 + 280) = v6;
          }
        }
        if ( !v56 )
        {
          v57 = (unsigned __int16 *)(a1 + 472);
          v126 = (__int64 *)(a1 + 472);
          v58 = *(__int64 **)(a1 + 472);
          v159 = v58;
          while ( v58 != (__int64 *)v57 && v6 > v58[5] )
          {
            v85 = (__int64 *)*v58;
            v86 = (__int64 **)v58[1];
            if ( *(__int64 **)(*v58 + 8) != v58 || *v86 != v58 )
LABEL_204:
              __fastfail(3u);
            *v86 = v85;
            v85[1] = (__int64)v86;
            KeSetEvent((PRKEVENT)(v58 + 2), 0, 0);
            v57 = (unsigned __int16 *)v126;
            v58 = (__int64 *)*v126;
            v159 = (__int64 *)*v126;
          }
          v54 = a1;
        }
        ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v54 + 456) + 120LL));
      }
      v16 = v109;
      if ( (v109 & 2) != 0 )
      {
        if ( v120 >= 0 )
        {
          *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
          v149 = 0;
        }
        v11 = v122;
        if ( v136 >= 0 )
        {
          v82 = *(_DWORD *)(v122[9] + 40);
          if ( *(_DWORD *)(a1 + 488) != v82 )
            *(_DWORD *)(a1 + 488) = v82;
        }
      }
      else
      {
        v11 = v122;
      }
      v59 = v16 & 4;
      v111 = v59;
      if ( (v16 & 4) == 0 || (_BYTE)v137 )
      {
        v144 = v11;
        do
        {
          v62 = v11 + 1;
          v63 = (__int64 *)v11[1];
          v126 = v63;
          if ( !v59 && *((_DWORD *)v11 + 12) > *((_DWORD *)v11 + 13) )
            break;
          v64 = (__int64 **)v11[2];
          if ( (__int64 *)v63[1] != v62 || *v64 != v62 )
            goto LABEL_204;
          *v64 = v63;
          v63[1] = (__int64)v64;
          if ( v118 )
          {
            v84 = v125;
            if ( *v125 != (__int64 *)&v124 )
              goto LABEL_204;
            *v62 = (__int64)&v124;
            v11[2] = (__int64)v84;
            *v84 = v62;
            v125 = (__int64 **)(v11 + 1);
          }
          else
          {
            LfsDeallocateLbcb(a1, v11);
            v63 = v126;
            v11 = v122;
          }
          v160 = v11;
          if ( v111 )
            break;
          v11 = v63 - 1;
          v122 = v63 - 1;
          v144 = v63 - 1;
          v59 = 0;
        }
        while ( v63 != (__int64 *)(a1 + 128) );
        v16 = v109;
      }
      v14 = (int)v156;
      v122 = v156;
      v161 = v156;
      v13 = a3;
    }
  }
  v60 = v118;
LABEL_93:
  v61 = v120;
LABEL_206:
  v88 = *(_QWORD *)(v5 + 456);
  v89 = v88;
  if ( v60 )
  {
    while ( v124 != &v124 )
    {
      v96 = v125;
      if ( v125 == &v124 )
        v96 = (__int64 **)v125[1];
      v97 = (__int64)*v96;
      v98 = v96[1];
      if ( (__int64 **)(*v96)[1] != v96 )
        goto LABEL_226;
      if ( (__int64 **)*v98 != v96 )
        goto LABEL_226;
      *v98 = v97;
      *(_QWORD *)(v97 + 8) = v98;
      v99 = (_QWORD *)(v5 + 128);
      v100 = *(_QWORD *)(v5 + 128);
      if ( *(_QWORD *)(v100 + 8) != v5 + 128 )
        goto LABEL_226;
      *v96 = (__int64 *)v100;
      v96[1] = v99;
      *(_QWORD *)(v100 + 8) = v96;
      *v99 = v96;
    }
    v89 = *(_QWORD *)(v5 + 456);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v89 + 120));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v88 + 176) = 0;
  v90 = (__int64 *)(v5 + 472);
  v91 = *(__int64 **)(v5 + 472);
  if ( v91 != (__int64 *)(v5 + 472) )
    goto LABEL_217;
  v92 = *(struct _KEVENT **)(v5 + 608);
  if ( v92 )
    KeSetEvent(v92, 0, 0);
  while ( 1 )
  {
    if ( v91 == v90 )
      goto LABEL_213;
LABEL_217:
    v93 = *(_QWORD *)(v5 + 280);
    if ( v93 <= *(_QWORD *)(v5 + 288) )
      v93 = *(_QWORD *)(v5 + 288);
    v94 = *v91;
    v95 = (__int64 **)v91[1];
    if ( v93 < v91[5] )
      break;
    if ( *(__int64 **)(v94 + 8) != v91 || *v95 != v91 )
      goto LABEL_226;
    *v95 = (__int64 *)v94;
    *(_QWORD *)(v94 + 8) = v95;
    KeSetEvent((PRKEVENT)(v91 + 2), 0, 0);
    v91 = (__int64 *)*v90;
  }
  if ( *(__int64 **)(v94 + 8) != v91 || *v95 != v91 )
LABEL_226:
    __fastfail(3u);
  *v95 = (__int64 *)v94;
  *(_QWORD *)(v94 + 8) = v95;
  KeSetEvent((PRKEVENT)(v91 + 2), 0, 0);
LABEL_213:
  if ( v61 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 48LL) = v132;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v61;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *(_QWORD *)(v5 + 280);
    LfsIncrementFailedFlushCount(v5, (unsigned int)v61);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v61 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v61);
}
