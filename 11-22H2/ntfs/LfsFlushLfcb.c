/*
 * XREFs of LfsFlushLfcb @ 0x1C0003120
 * Callers:
 *     LfsFlushLfcbCallout @ 0x1C00030E0 (LfsFlushLfcbCallout.c)
 * Callees:
 *     LfsFlushHeadOfTheLog @ 0x1C00045F8 (LfsFlushHeadOfTheLog.c)
 *     LfsPrepareToWriteHeadOfTheLog @ 0x1C000473C (LfsPrepareToWriteHeadOfTheLog.c)
 *     LfsReleaseLfcb @ 0x1C00047C0 (LfsReleaseLfcb.c)
 *     LfsFlushLfcbPriv @ 0x1C0004800 (LfsFlushLfcbPriv.c)
 *     _guard_dispatch_icall_nop @ 0x1C0037AA0 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     LfsComputeLogPageChecksum @ 0x1C006C76C (LfsComputeLogPageChecksum.c)
 *     LfsFindFirstIo @ 0x1C00D1F28 (LfsFindFirstIo.c)
 *     LfsDeallocateLbcb @ 0x1C00D2218 (LfsDeallocateLbcb.c)
 *     LfsIncrementFailedFlushCount @ 0x1C02A2F20 (LfsIncrementFailedFlushCount.c)
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r12
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r10
  __int64 v13; // r9
  char v14; // cl
  int v15; // eax
  __int64 v16; // r12
  char v17; // r10
  __int64 v18; // r10
  __int64 v19; // rdx
  int v20; // eax
  char v21; // r8
  int v22; // r9d
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // r9
  __int64 v27; // r11
  unsigned int v28; // eax
  __int64 v29; // rcx
  int v30; // edx
  __int64 v31; // r8
  unsigned __int16 *v32; // r9
  unsigned __int16 *v33; // rdx
  unsigned int v34; // r9d
  int v35; // ecx
  int v36; // r8d
  unsigned int v37; // eax
  __int64 v38; // r11
  __int64 v39; // rdx
  __int64 v40; // r8
  __int64 v41; // rcx
  unsigned int v42; // r9d
  __int64 v43; // r11
  __int64 v44; // rdx
  char *v45; // rcx
  size_t v46; // r8
  int v47; // r11d
  int v48; // edx
  char v49; // al
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int64 v52; // rdx
  char v53; // al
  void (__fastcall *v54)(_QWORD, _QWORD); // rax
  struct _ERESOURCE *v55; // rcx
  __int64 v56; // rax
  __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned __int16 *v59; // rcx
  __int64 *v60; // rax
  int v61; // eax
  __int64 v62; // rax
  int v63; // r14d
  __int64 v64; // rcx
  unsigned __int16 *v65; // rcx
  unsigned __int16 *v66; // rdx
  unsigned __int16 **v67; // rax
  void (__fastcall *v68)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v69; // rdx
  __int64 v70; // rax
  __int64 v71; // r8
  bool v72; // cc
  __int64 v73; // r9
  __int64 v74; // rcx
  __int64 v75; // r8
  __int64 v76; // r9
  __int64 v77; // rax
  __int64 v78; // r9
  __int64 *v79; // rdx
  __int64 **v80; // rcx
  unsigned __int16 *v81; // rbx
  __int64 v82; // r8
  _DWORD *v83; // r9
  unsigned int v84; // eax
  unsigned __int16 *v85; // rdx
  __int64 v86; // rax
  int v87; // edx
  __int64 v88; // rdx
  unsigned __int16 **v89; // rax
  __int64 v90; // r9
  __int64 v91; // rbx
  __int64 *v92; // rsi
  __int64 *v93; // rbx
  struct _KEVENT *v94; // rcx
  _QWORD *v95; // rdi
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 **v98; // rcx
  unsigned __int16 **v99; // rax
  unsigned __int16 *v100; // rdx
  unsigned __int16 ***v101; // rcx
  __int64 v102; // rcx
  __int64 v103; // [rsp+20h] [rbp-1E8h]
  int v104; // [rsp+28h] [rbp-1E0h]
  int v105; // [rsp+30h] [rbp-1D8h]
  char v106; // [rsp+50h] [rbp-1B8h]
  char v107; // [rsp+51h] [rbp-1B7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1B5h]
  char v110; // [rsp+58h] [rbp-1B0h]
  unsigned int v111; // [rsp+60h] [rbp-1A8h] BYREF
  int v112; // [rsp+64h] [rbp-1A4h]
  int v113; // [rsp+68h] [rbp-1A0h]
  unsigned int v114; // [rsp+6Ch] [rbp-19Ch]
  unsigned int v115; // [rsp+70h] [rbp-198h]
  int v116; // [rsp+74h] [rbp-194h] BYREF
  char v117; // [rsp+78h] [rbp-190h]
  int v118; // [rsp+7Ch] [rbp-18Ch]
  unsigned int v119; // [rsp+80h] [rbp-188h]
  __int64 v120; // [rsp+88h] [rbp-180h]
  unsigned int Length; // [rsp+90h] [rbp-178h]
  int Length_4; // [rsp+94h] [rbp-174h]
  unsigned __int16 *v123; // [rsp+98h] [rbp-170h]
  __int64 v124; // [rsp+A0h] [rbp-168h]
  _QWORD *v125; // [rsp+A8h] [rbp-160h] BYREF
  unsigned __int16 **v126; // [rsp+B0h] [rbp-158h]
  unsigned __int16 *v127; // [rsp+B8h] [rbp-150h]
  int v128; // [rsp+C0h] [rbp-148h]
  int v129; // [rsp+C4h] [rbp-144h]
  int v130; // [rsp+C8h] [rbp-140h]
  int v131; // [rsp+CCh] [rbp-13Ch]
  unsigned __int16 *v132; // [rsp+D0h] [rbp-138h]
  __int64 v133; // [rsp+D8h] [rbp-130h]
  __int64 v134; // [rsp+E0h] [rbp-128h]
  __int64 v135; // [rsp+E8h] [rbp-120h]
  __int64 v136; // [rsp+F0h] [rbp-118h] BYREF
  int v137; // [rsp+F8h] [rbp-110h] BYREF
  int v138; // [rsp+FCh] [rbp-10Ch]
  int v139; // [rsp+100h] [rbp-108h]
  int v140; // [rsp+104h] [rbp-104h]
  int v141; // [rsp+108h] [rbp-100h]
  int v142; // [rsp+10Ch] [rbp-FCh]
  void *v143; // [rsp+110h] [rbp-F8h] BYREF
  __int64 v144; // [rsp+118h] [rbp-F0h]
  __int64 v145; // [rsp+120h] [rbp-E8h] BYREF
  unsigned __int16 *v146; // [rsp+128h] [rbp-E0h]
  __int64 v147; // [rsp+130h] [rbp-D8h]
  int v148; // [rsp+138h] [rbp-D0h]
  int v149; // [rsp+13Ch] [rbp-CCh]
  _DWORD *v150; // [rsp+140h] [rbp-C8h] BYREF
  __int64 v151; // [rsp+148h] [rbp-C0h]
  int v152; // [rsp+150h] [rbp-B8h]
  unsigned __int16 *v153; // [rsp+158h] [rbp-B0h]
  __int64 v154; // [rsp+160h] [rbp-A8h]
  __int64 v155; // [rsp+168h] [rbp-A0h]
  __int64 v156; // [rsp+170h] [rbp-98h]
  unsigned __int16 *v157; // [rsp+178h] [rbp-90h] BYREF
  unsigned __int16 *v158; // [rsp+180h] [rbp-88h]
  __int64 v159; // [rsp+188h] [rbp-80h]
  __int64 v160; // [rsp+190h] [rbp-78h]
  __int64 v161; // [rsp+198h] [rbp-70h]
  __int64 *v162; // [rsp+1A0h] [rbp-68h]
  unsigned __int16 *v163; // [rsp+1A8h] [rbp-60h]
  unsigned __int16 *v164; // [rsp+1B0h] [rbp-58h]
  __int64 v165; // [rsp+1B8h] [rbp-50h]
  __int64 v166; // [rsp+1C0h] [rbp-48h]

  v5 = a1;
  v157 = 0LL;
  v145 = 0LL;
  v151 = 0LL;
  v144 = 0LL;
  v133 = 0LL;
  v159 = 0LL;
  v130 = 0;
  v128 = 0;
  v131 = 0;
  v138 = 0;
  v120 = 0LL;
  v135 = 0LL;
  v115 = 0;
  v119 = 0;
  v107 = 0;
  v137 = 0;
  v111 = 0;
  v149 = 0;
  v6 = 0LL;
  v147 = 0LL;
  v7 = 0LL;
  v160 = 0LL;
  v8 = LfsZeroLsn;
  v161 = LfsZeroLsn;
  v141 = 0;
  v152 = 0;
  Length_4 = 0;
  v116 = 0;
  v136 = 0LL;
  v140 = 0;
  v148 = 0;
  v106 = 0;
  v163 = 0LL;
  v132 = 0LL;
  v143 = 0LL;
  v126 = (unsigned __int16 **)&v125;
  v125 = &v125;
  v9 = 0LL;
  v156 = 0LL;
  v10 = 0LL;
  v155 = 0LL;
  v118 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v154 = 4096LL;
  if ( a4 )
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  v12 = (unsigned __int16 *)(v5 + 128);
  v158 = (unsigned __int16 *)(v5 + 128);
  v13 = *(_QWORD *)(v5 + 128);
  if ( v13 == v5 + 128 )
  {
    v62 = v120;
LABEL_94:
    v63 = Length_4;
    goto LABEL_206;
  }
  if ( a2 > **(_QWORD **)(v5 + 200) )
  {
    v88 = *(_QWORD *)(v5 + 136) - 8LL;
    v146 = (unsigned __int16 *)v88;
    LODWORD(v11) = *(_DWORD *)(v88 + 108);
    if ( ((unsigned __int8)v11 & 0x20) == 0 && (*(_BYTE *)(v5 + 428) & 8) != 0 )
    {
      v153 = (unsigned __int16 *)(*(_QWORD *)(v88 + 72) + (*(_DWORD *)(v88 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
      a2 = *((_QWORD *)v153 + 4);
    }
    else
    {
      a2 = *(_QWORD *)(v88 + 88);
    }
    if ( ((unsigned __int8)v11 & 0x20) != 0 )
    {
      v14 = 1;
      a3 = 1;
    }
    else
    {
      v14 = 0;
      a3 = 0;
      v10 = a2;
      v155 = a2;
    }
  }
  else
  {
    v14 = a3;
  }
  v15 = v13 - 8;
  v123 = (unsigned __int16 *)(v13 - 8);
  v164 = (unsigned __int16 *)(v13 - 8);
  v16 = *(_QWORD *)(v5 + 264);
  v166 = v16;
  v17 = 0;
  while ( (v17 & 1) == 0 )
  {
    LOBYTE(v11) = v14;
    LfsFindFirstIo(a1, a2, (_DWORD)v11, v15, (__int64)&v157, (__int64)&v145, (__int64)&v137, (__int64)&v111);
    v18 = a1;
    v19 = *(unsigned int *)(a1 + 40);
    v20 = v111 * *(_DWORD *)(a1 + 40);
    v114 = v20;
    v129 = v20;
    v21 = v137;
    v110 = v137;
    if ( (v137 & 4) == 0 )
    {
      LOBYTE(v20) = 0;
      v142 = v20;
      v117 = 0;
      v124 = v145;
      goto LABEL_18;
    }
    v22 = *((_DWORD *)v123 + 27) >> 6;
    LOBYTE(v22) = (*((_DWORD *)v123 + 27) & 0x40) != 0;
    v142 = v22;
    v133 = v145;
    v159 = v145;
    v23 = *(_QWORD *)(a1 + 160);
    v124 = v23;
    v145 = v23;
    v24 = (unsigned int)(2 * v19);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      if ( v23 == v24 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v19);
        goto LABEL_14;
      }
      *(_QWORD *)(a1 + 160) = v24;
    }
    else
    {
      if ( v23 == v24 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v19);
LABEL_14:
        v24 = v19;
        v144 = v19;
        goto LABEL_15;
      }
      *(_QWORD *)(a1 + 160) = v24;
      v24 = (unsigned int)(17 * v19);
    }
    v144 = v24;
LABEL_15:
    if ( v118 )
      v24 = 0LL;
    v151 = v24;
    v144 = v24;
    v117 = v22;
LABEL_18:
    v25 = v21 & 2;
    v112 = v25;
    if ( (v21 & 2) != 0 )
    {
      LfsReleaseLfcb(a1);
      v18 = a1;
      v25 = v112;
    }
    v26 = 0LL;
    if ( !v25 )
    {
      Length = 0;
      v27 = (__int64)v123;
      v134 = (__int64)v123;
      v146 = v123;
      v28 = 1;
      v113 = 1;
      v112 = 1;
      v29 = 1LL;
      v30 = 1;
      while ( 1 )
      {
        v31 = v111;
        if ( v28 > v111 )
        {
          v49 = v110;
          if ( (v110 & 6) == 0 )
          {
            LfsReleaseLfcb(v18);
            v27 = v134;
            v49 = v110;
          }
          if ( (v49 & 4) == 0 )
          {
            v31 = Length;
            if ( Length )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v27 + 72) + *(_DWORD *)(v27 + 52) - Length), Length);
              v49 = v110;
            }
          }
          v50 = a1;
          goto LABEL_61;
        }
        v32 = (unsigned __int16 *)(*(_QWORD *)(v27 + 72) + *(unsigned int *)(v27 + 52));
        v127 = v32;
        v153 = v32;
        v112 = v110 & 4;
        if ( (v110 & 4) == 0 )
        {
          v33 = v32;
          v132 = v32;
          v143 = v32;
          goto LABEL_25;
        }
        if ( (_DWORD)v29 != 1 )
        {
          v64 = *(unsigned int *)(v18 + 40);
          if ( v118 )
            v45 = (char *)v132 + v64;
          else
            v45 = (char *)(v124 + *(_QWORD *)(v18 + 528) + (unsigned int)((v30 - 1) * v64) - v151);
          v143 = v45;
          goto LABEL_50;
        }
        v38 = v133;
        if ( *(__int16 *)(v18 + 422) >= 2 )
          break;
LABEL_45:
        v41 = *(unsigned int *)(v18 + 184);
        v42 = *(_DWORD *)(v18 + 40);
        if ( (_DWORD)v41 )
        {
          v114 -= v41;
          v129 = v114;
          v133 = v41 + v38;
          v159 = v41 + v38;
          v43 = v41 + v124;
          v124 = v43;
          v145 = v43;
          v111 = v31 - (unsigned int)v41 / v42;
        }
        else
        {
          v43 = v124;
        }
        if ( v118 )
          v44 = 0LL;
        else
          v44 = v43 - v151;
        LfsPrepareToWriteHeadOfTheLog(v18, v44, v43 & -(__int64)(v118 != 0), v111 * v42, &v143);
        v45 = (char *)v143;
        v18 = a1;
        v32 = v127;
LABEL_50:
        v132 = (unsigned __int16 *)v45;
        v139 = v113 - 1;
        v46 = *(unsigned int *)(v18 + 40);
        v127 = (unsigned __int16 *)((char *)v32 + (unsigned int)(*(_DWORD *)(v18 + 184) + v46 * (v113 - 1)));
        v153 = v127;
        memmove(v45, v127, v46);
        LODWORD(v31) = v111;
        if ( v113 == v111 )
        {
          v7 = *((_QWORD *)v127 + 1);
          v160 = v7;
          v18 = a1;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            v47 = *(_DWORD *)(a1 + 184);
            v128 = v47;
            v138 = v47;
            v48 = *(_DWORD *)(a1 + 40);
            v131 = v47 + v111 * v48;
            v138 = v131;
            if ( v48 - (unsigned int)v127[12] < *(unsigned __int16 *)(a1 + 96) )
            {
              v130 = v131;
              v128 = v131;
            }
            else
            {
              v130 = v48 * (v111 - 1) + v47;
              v128 = v130;
            }
          }
        }
        else
        {
          v18 = a1;
        }
        v29 = *(unsigned int *)(v18 + 40);
        v33 = v132;
        if ( *(__int16 *)(v18 + 422) < 2 )
          *((_QWORD *)v132 + 1) = v133 + (unsigned int)(v29 * v139);
        else
          *((_DWORD *)v132 + 15) = v133 + v29 * v139;
LABEL_25:
        v34 = v113;
        v33[11] = v113;
        v33[10] = v31;
        if ( v118 )
        {
          LfsComputeLogPageChecksum(v29, v33, *(unsigned int *)(v18 + 40));
          v18 = a1;
          v34 = v113;
          LODWORD(v31) = v111;
        }
        v27 = v134;
        if ( (*((_DWORD *)v127 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(v18 + 428) & 8) == 0 || (*(_DWORD *)(v134 + 108) & 0x20) != 0 )
            v6 = *(_QWORD *)(v134 + 96);
          else
            v6 = *((_QWORD *)v127 + 4);
          v147 = v6;
          v107 = 1;
        }
        v35 = v112;
        if ( v112 )
        {
          v36 = *(_DWORD *)(v134 + 52);
          v37 = Length;
        }
        else
        {
          if ( v34 == (_DWORD)v31 )
          {
            v74 = *(unsigned int *)(v18 + 40);
            if ( (_DWORD)v74 != 4096 )
            {
              v75 = *(unsigned int *)(v134 + 52);
              v76 = *(_QWORD *)(v134 + 40);
              if ( (v76 + v75) % v154 )
              {
                v34 = v113;
              }
              else
              {
                v77 = v75 + v76 + v74;
                v34 = v113;
                if ( v77 < *(_QWORD *)(v18 + 32) )
                {
                  v114 += v74;
                  v129 = v114;
                }
              }
            }
          }
          v36 = *(_DWORD *)(v134 + 52) + *(_DWORD *)(v18 + 40);
          *(_DWORD *)(v134 + 52) = v36;
          v37 = *(_DWORD *)(v18 + 40) + Length;
          Length = v37;
          v35 = v112;
        }
        if ( v34 < v111 && *(_DWORD *)(v27 + 48) == v36 )
        {
          if ( !v35 )
          {
            MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v27 + 72) + v36 - v37), v37);
            Length = 0;
            v27 = v134;
            v34 = v113;
          }
          v27 = *(_QWORD *)(v27 + 8) - 8LL;
          v134 = v27;
          v146 = (unsigned __int16 *)v27;
        }
        v26 = v34 + 1;
        v113 = v26;
        v28 = v26;
        v112 = v26;
        v29 = (unsigned int)v26;
        v30 = v26;
        v18 = a1;
      }
      v39 = -*(_DWORD *)(v18 + 40) & (*((_QWORD *)v32 + 1) << *(_DWORD *)(v18 + 120) >> ((unsigned __int8)*(_DWORD *)(v18 + 120)
                                                                                       - 3));
      v40 = *((_QWORD *)v32 + 1) >> *(_DWORD *)(v18 + 124);
      v165 = v40;
      if ( v39 > v133 )
        v165 = ++v40;
      if ( *(_QWORD *)(v18 + 176) == v133 )
      {
        if ( *(_QWORD *)(v18 + 168) >= v40 )
        {
LABEL_44:
          LODWORD(v31) = v111;
          goto LABEL_45;
        }
        *(_QWORD *)(v18 + 168) = v40;
      }
      else
      {
        *(_QWORD *)(v18 + 168) = v40;
        *(_QWORD *)(v18 + 176) = v38;
      }
      *(_QWORD *)(v18 + 184) = 0LL;
      goto LABEL_44;
    }
    v150 = 0LL;
    v81 = v123;
    if ( v118 )
      v82 = *((_QWORD *)v123 + 5);
    else
      v82 = 0LL;
    LfsPrepareToWriteHeadOfTheLog(v18, 0LL, v82, *(unsigned int *)(v18 + 40), &v150);
    v83 = v150;
    *v150 = 1381258066;
    *((_QWORD *)v83 + 1) = LfsLi0;
    *((_WORD *)v83 + 2) = *(_WORD *)(a1 + 416);
    *((_WORD *)v83 + 3) = *(_WORD *)(a1 + 418);
    v83[4] = *(_DWORD *)(a1 + 40);
    v83[5] = *(_DWORD *)(a1 + 40);
    *((_WORD *)v83 + 12) = *(_WORD *)(a1 + 76);
    *((_WORD *)v83 + 14) = *(_WORD *)(a1 + 422);
    *((_WORD *)v83 + 13) = *(_WORD *)(a1 + 424);
    if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
    {
      *(_WORD *)(*((_QWORD *)v81 + 9) + 14LL) &= ~1u;
      if ( *(__int16 *)(a1 + 422) >= 2 )
        *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
      *(_DWORD *)(a1 + 428) |= 2u;
    }
    memmove((char *)v83 + *(unsigned int *)(a1 + 76), *((const void **)v81 + 9), *((unsigned int *)v81 + 12));
    v6 = *((_QWORD *)v81 + 11);
    v147 = v6;
    v107 = 1;
    if ( v118 )
      LfsComputeLogPageChecksum(a1, v150, *(unsigned int *)(a1 + 40));
    v50 = a1;
    v84 = *(_DWORD *)(a1 + 40);
    v114 = v84;
    v129 = v84;
    v85 = v123;
    *((_DWORD *)v123 + 12) = 0;
    *((_DWORD *)v85 + 13) = v84;
    v49 = v110;
LABEL_61:
    if ( (v49 & 6) != 0 )
    {
      if ( v120 )
      {
        v78 = LfsZeroLsn;
        if ( v106 )
          v78 = v8;
        LOBYTE(v105) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v104) = v49 & 4;
        LOBYTE(v103) = 0;
        LfsFlushLfcbPriv(v50, v120, v115, v78, v103, v104, v105, &v125, &v116, &v136);
        v120 = 0LL;
        v135 = 0LL;
        v106 = 0;
        v115 = 0;
        v119 = 0;
      }
      v51 = a1;
      **(_QWORD **)(a1 + 496) = v124;
      v52 = v114;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v114;
      v53 = v110;
      if ( (v110 & 4) != 0 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        v51 = a1;
        v54 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
        if ( v54 && v7 > v9 )
        {
          v54(*(_QWORD *)(a1 + 568), v7);
          v9 = v7;
          v156 = v7;
          v51 = a1;
        }
        v53 = v110;
      }
      if ( (v53 & 2) != 0 && qword_1C00A7598 )
      {
        v140 = qword_1C00A7598(*(_QWORD *)(v51 + 24), v52, v31, v26);
        v148 = v140;
      }
      v141 = LfsFlushHeadOfTheLog(a1, v124, &v116, &v136);
      v152 = v141;
      Length_4 = v116;
    }
    else
    {
      v68 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v50 + 576);
      if ( v68 && v6 > v9 && v107 )
      {
        if ( v6 > v10 )
          v10 = v6;
        v155 = v10;
        v68(*(_QWORD *)(v50 + 568), v10, v31, v26);
        v9 = v10;
        v156 = v10;
        v50 = a1;
      }
      v69 = v120;
      v70 = v124;
      if ( !v120 )
      {
        v69 = v124;
        v120 = v124;
        v135 = v124;
        v71 = v114;
LABEL_120:
        v119 = v71;
        v115 = v71;
        goto LABEL_121;
      }
      v71 = v115;
      v72 = v124 < v120;
      if ( v124 > v120 )
      {
        v71 = v114 + v115;
        goto LABEL_120;
      }
      while ( v72 || (unsigned int)v71 >= 0x100000 )
      {
        v73 = LfsZeroLsn;
        if ( v106 )
          v73 = v8;
        LOBYTE(v105) = IsResourceAcquiredExclusiveLite;
        LOBYTE(v104) = v110 & 4;
        LOBYTE(v103) = 0;
        LfsFlushLfcbPriv(v50, v69, v71, v73, v103, v104, v105, &v125, &v116, &v136);
        v70 = v124;
        if ( v124 < v120 )
        {
          v69 = v124;
          v120 = v124;
          v135 = v124;
          v71 = v114;
          v115 = v114;
          v119 = v114;
        }
        else
        {
          v69 = 0LL;
          v120 = 0LL;
          v135 = 0LL;
          v71 = 0LL;
          v115 = 0;
          v119 = 0;
        }
        v106 = 0;
        Length_4 = v116;
        v50 = a1;
LABEL_121:
        v72 = v70 < v69;
      }
    }
    v55 = *(struct _ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
      ExAcquireResourceExclusiveLite(v55, 1u);
    else
      ExAcquireResourceSharedLite(v55, 1u);
    if ( (v110 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v130;
      *(_DWORD *)(a1 + 188) = v131;
    }
    v112 = v110 & 2;
    if ( (v110 & 2) != 0 && qword_1C00A7598 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v86 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v86 )
        *(_QWORD *)(a1 + 344) = v86;
      if ( v86 < v16 )
        *(_QWORD *)(a1 + 352) = v16;
      if ( v140 < 0 )
        ++*(_DWORD *)(a1 + 364);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    if ( v107 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v56 = a1;
      if ( v112 )
      {
        *(_QWORD *)(a1 + 288) = v6;
        v58 = v120;
      }
      else
      {
        v57 = *(_QWORD *)(a1 + 280);
        v58 = v120;
        if ( v120 )
        {
          if ( v57 <= v6 && (!v106 || v8 < v6 && v57 <= v8) )
          {
            v8 = v6;
            v161 = v6;
            v106 = 1;
          }
        }
        else if ( v57 < v6 )
        {
          *(_QWORD *)(a1 + 280) = v6;
        }
      }
      if ( !v58 )
      {
        v59 = (unsigned __int16 *)(a1 + 472);
        v127 = (unsigned __int16 *)(a1 + 472);
        v60 = *(__int64 **)(a1 + 472);
        v162 = v60;
        while ( v60 != (__int64 *)v59 && v6 > v60[5] )
        {
          v79 = (__int64 *)*v60;
          v80 = (__int64 **)v60[1];
          if ( *(__int64 **)(*v60 + 8) != v60 || *v80 != v60 )
LABEL_204:
            __fastfail(3u);
          *v80 = v79;
          v79[1] = (__int64)v80;
          KeSetEvent((PRKEVENT)(v60 + 2), 0, 0);
          v59 = v127;
          v60 = *(__int64 **)v127;
          v162 = *(__int64 **)v127;
        }
        v56 = a1;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v56 + 456) + 120LL));
    }
    v17 = v110;
    if ( (v110 & 2) != 0 )
    {
      if ( Length_4 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v149 = 0;
      }
      v11 = v123;
      if ( v141 >= 0 )
      {
        v87 = *(_DWORD *)(*((_QWORD *)v123 + 9) + 40LL);
        if ( *(_DWORD *)(a1 + 488) != v87 )
          *(_DWORD *)(a1 + 488) = v87;
      }
    }
    else
    {
      v11 = v123;
    }
    v61 = v110 & 4;
    v112 = v61;
    if ( (v110 & 4) == 0 || (_BYTE)v142 )
    {
      v146 = v11;
      do
      {
        v65 = v11 + 4;
        v66 = (unsigned __int16 *)*((_QWORD *)v11 + 1);
        v127 = v66;
        if ( !v61 && *((_DWORD *)v11 + 12) > *((_DWORD *)v11 + 13) )
          break;
        v67 = (unsigned __int16 **)*((_QWORD *)v11 + 2);
        if ( *((unsigned __int16 **)v66 + 1) != v65 || *v67 != v65 )
          goto LABEL_204;
        *v67 = v66;
        *((_QWORD *)v66 + 1) = v67;
        if ( v120 )
        {
          v89 = v126;
          if ( *v126 != (unsigned __int16 *)&v125 )
            goto LABEL_204;
          *(_QWORD *)v65 = &v125;
          *((_QWORD *)v11 + 2) = v89;
          *v89 = v65;
          v126 = (unsigned __int16 **)(v11 + 4);
        }
        else
        {
          LfsDeallocateLbcb(a1, v11);
          v66 = v127;
          v11 = v123;
        }
        v163 = v11;
        v61 = v112;
        if ( v112 )
          break;
        v11 = v66 - 4;
        v123 = v66 - 4;
        v146 = v66 - 4;
      }
      while ( v66 != v158 );
      v17 = v110;
    }
    v15 = (int)v157;
    v123 = v157;
    v164 = v157;
    v14 = a3;
  }
  v62 = v120;
  v5 = a1;
  if ( !v120 )
  {
    v12 = v158;
    goto LABEL_94;
  }
  v90 = LfsZeroLsn;
  if ( v106 )
    v90 = v8;
  LOBYTE(v105) = IsResourceAcquiredExclusiveLite;
  LOBYTE(v104) = v17 & 4;
  LOBYTE(v103) = 0;
  LfsFlushLfcbPriv(a1, v120, v115, v90, v103, v104, v105, &v125, &v116, &v136);
  v62 = 0LL;
  v135 = 0LL;
  v119 = 0;
  v63 = v116;
  v12 = (unsigned __int16 *)(a1 + 128);
LABEL_206:
  v91 = *(_QWORD *)(v5 + 456);
  if ( v62 )
  {
    while ( v125 != &v125 )
    {
      v99 = v126;
      if ( v126 == (unsigned __int16 **)&v125 )
        v99 = (unsigned __int16 **)v126[1];
      v100 = (__int64)*v99;
      v101 = v99[1];
      if ( *((unsigned __int16 ***)*v99 + 1) != v99 )
        goto LABEL_227;
      if ( (unsigned __int16 **)*v101 != v99 )
        goto LABEL_227;
      *v101 = v100;
      *(_QWORD *)(v100 + 8) = v101;
      v102 = *(_QWORD *)v12;
      if ( *(unsigned __int16 **)(*(_QWORD *)v12 + 8LL) != v12 )
        goto LABEL_227;
      *v99 = (unsigned __int16 *)v102;
      v99[1] = v12;
      *(_QWORD *)(v102 + 8) = v99;
      *(_QWORD *)v12 = v99;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( a4 )
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v91 + 176) = 0;
  v92 = (__int64 *)(v5 + 472);
  v93 = *(__int64 **)(v5 + 472);
  if ( v93 == (__int64 *)(v5 + 472) )
  {
    v94 = *(struct _KEVENT **)(v5 + 608);
    if ( v94 )
      KeSetEvent(v94, 0, 0);
  }
  v95 = (_QWORD *)(v5 + 280);
  while ( 1 )
  {
    if ( v93 == v92 )
      goto LABEL_214;
    v95 = (_QWORD *)(v5 + 280);
    v96 = *(_QWORD *)(v5 + 280);
    if ( v96 <= *(_QWORD *)(v5 + 288) )
      v96 = *(_QWORD *)(v5 + 288);
    v97 = *v93;
    v98 = (__int64 **)v93[1];
    if ( v96 < v93[5] )
      break;
    if ( *(__int64 **)(v97 + 8) != v93 || *v98 != v93 )
      goto LABEL_227;
    *v98 = (__int64 *)v97;
    *(_QWORD *)(v97 + 8) = v98;
    KeSetEvent((PRKEVENT)(v93 + 2), 0, 0);
    v93 = (__int64 *)*v92;
  }
  if ( *(__int64 **)(v97 + 8) != v93 || *v98 != v93 )
LABEL_227:
    __fastfail(3u);
  *v98 = (__int64 *)v97;
  *(_QWORD *)(v97 + 8) = v98;
  KeSetEvent((PRKEVENT)(v93 + 2), 0, 0);
LABEL_214:
  if ( v63 < 0 )
  {
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 48LL) = v136;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v63;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *v95;
    LfsIncrementFailedFlushCount(v5, (unsigned int)v63);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v63 < 0 )
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v63);
}
