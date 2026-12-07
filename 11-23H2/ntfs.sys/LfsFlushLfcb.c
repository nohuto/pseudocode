/*
 * XREFs of LfsFlushLfcb
 * Callers:
 *     LfsFlushLfcbCallout
 * Callees:
 *     _guard_dispatch_icall_nop
 *     LfsComputeLogPageChecksum
 *     LfsDeallocateLbcb
 *     LfsFindFirstIo
 *     LfsFlushHeadOfTheLog
 *     LfsFlushLfcbPriv
 *     LfsIncrementFailedFlushCount
 *     LfsPrepareToWriteHeadOfTheLog
 *     LfsReleaseLfcb
 *     memmove
 */

void __fastcall LfsFlushLfcb(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // r12
  __int64 QuadPart; // rbx
  __int64 v7; // r13
  __int64 v8; // r14
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // r10
  __int64 v12; // r9
  char v13; // cl
  LONGLONG *v14; // rax
  __int64 v15; // r12
  char v16; // r10
  __int64 v17; // r10
  __int64 v18; // rdx
  int v19; // eax
  char v20; // r8
  unsigned __int32 v21; // r9d
  LARGE_INTEGER v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // r9
  __int64 v26; // r11
  unsigned int v27; // eax
  __int64 v28; // rcx
  int v29; // edx
  __int64 v30; // r8
  unsigned __int16 *v31; // r9
  __int64 v32; // rdx
  unsigned int v33; // r9d
  int v34; // ecx
  int v35; // r8d
  unsigned int v36; // eax
  LARGE_INTEGER v37; // r11
  LARGE_INTEGER v38; // rdx
  __int64 v39; // r8
  __int64 v40; // rcx
  unsigned int v41; // r9d
  LARGE_INTEGER v42; // r11
  __int64 v43; // rdx
  char *v44; // rcx
  size_t v45; // r8
  int v46; // r11d
  int v47; // edx
  char v48; // al
  __int64 v49; // rcx
  __int64 v50; // rcx
  char v51; // al
  void (__fastcall *v52)(_QWORD, _QWORD); // rax
  _ERESOURCE *v53; // rcx
  __int64 v54; // rax
  __int64 v55; // rcx
  LARGE_INTEGER v56; // rdx
  unsigned __int16 *v57; // rcx
  __int64 *v58; // rax
  LONGLONG *v59; // r8
  int v60; // eax
  LARGE_INTEGER v61; // rax
  NTSTATUS v62; // r14d
  __int64 v63; // rcx
  unsigned __int16 *v64; // rcx
  unsigned __int16 *v65; // rdx
  unsigned __int16 **v66; // rax
  void (__fastcall *v67)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  LARGE_INTEGER v68; // rdx
  LARGE_INTEGER v69; // rax
  unsigned int v70; // r8d
  bool v71; // cc
  __int64 v72; // r9
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  __int64 v76; // rax
  __int64 v77; // r9
  __int64 *v78; // rdx
  __int64 **v79; // rcx
  LARGE_INTEGER *v80; // rbx
  LARGE_INTEGER v81; // r8
  _DWORD *v82; // r9
  signed int v83; // eax
  LARGE_INTEGER *v84; // rdx
  __int64 v85; // rax
  int v86; // edx
  __int64 v87; // rdx
  int v88; // r8d
  unsigned __int16 **v89; // rax
  __int64 v90; // r9
  __int64 v91; // rbx
  __int64 *v92; // rsi
  __int64 *v93; // rbx
  _KEVENT *v94; // rcx
  _QWORD *v95; // rdi
  __int64 v96; // rax
  __int64 v97; // rdx
  __int64 **v98; // rcx
  unsigned __int16 **v99; // rax
  unsigned __int16 *v100; // rdx
  unsigned __int16 ***v101; // rcx
  __int64 v102; // rcx
  char v103; // [rsp+50h] [rbp-1B8h]
  char v104; // [rsp+51h] [rbp-1B7h]
  BOOLEAN IsResourceAcquiredExclusiveLite; // [rsp+53h] [rbp-1B5h]
  char v107; // [rsp+58h] [rbp-1B0h]
  unsigned int v108; // [rsp+60h] [rbp-1A8h] BYREF
  int v109; // [rsp+64h] [rbp-1A4h]
  int v110; // [rsp+68h] [rbp-1A0h]
  signed int v111; // [rsp+6Ch] [rbp-19Ch]
  unsigned int v112; // [rsp+70h] [rbp-198h]
  NTSTATUS v113; // [rsp+74h] [rbp-194h] BYREF
  char v114; // [rsp+78h] [rbp-190h]
  int v115; // [rsp+7Ch] [rbp-18Ch]
  unsigned int v116; // [rsp+80h] [rbp-188h]
  LARGE_INTEGER v117; // [rsp+88h] [rbp-180h]
  unsigned int Length; // [rsp+90h] [rbp-178h]
  int Length_4; // [rsp+94h] [rbp-174h]
  LARGE_INTEGER *v120; // [rsp+98h] [rbp-170h]
  LARGE_INTEGER v121; // [rsp+A0h] [rbp-168h]
  _QWORD *v122; // [rsp+A8h] [rbp-160h] BYREF
  unsigned __int16 **v123; // [rsp+B0h] [rbp-158h]
  unsigned __int16 *v124; // [rsp+B8h] [rbp-150h]
  int v125; // [rsp+C0h] [rbp-148h]
  int v126; // [rsp+C4h] [rbp-144h]
  int v127; // [rsp+C8h] [rbp-140h]
  int v128; // [rsp+CCh] [rbp-13Ch]
  unsigned __int16 *v129; // [rsp+D0h] [rbp-138h]
  LARGE_INTEGER v130; // [rsp+D8h] [rbp-130h]
  __int64 v131; // [rsp+E0h] [rbp-128h]
  LARGE_INTEGER v132; // [rsp+E8h] [rbp-120h]
  LARGE_INTEGER v133; // [rsp+F0h] [rbp-118h] BYREF
  int v134; // [rsp+F8h] [rbp-110h] BYREF
  int v135; // [rsp+FCh] [rbp-10Ch]
  int v136; // [rsp+100h] [rbp-108h]
  int v137; // [rsp+104h] [rbp-104h]
  int v138; // [rsp+108h] [rbp-100h]
  int v139; // [rsp+10Ch] [rbp-FCh]
  void *v140; // [rsp+110h] [rbp-F8h] BYREF
  __int64 v141; // [rsp+118h] [rbp-F0h]
  LARGE_INTEGER v142; // [rsp+120h] [rbp-E8h] BYREF
  unsigned __int16 *v143; // [rsp+128h] [rbp-E0h]
  __int64 v144; // [rsp+130h] [rbp-D8h]
  int v145; // [rsp+138h] [rbp-D0h]
  int v146; // [rsp+13Ch] [rbp-CCh]
  _DWORD *v147; // [rsp+140h] [rbp-C8h] BYREF
  __int64 v148; // [rsp+148h] [rbp-C0h]
  int v149; // [rsp+150h] [rbp-B8h]
  unsigned __int16 *v150; // [rsp+158h] [rbp-B0h]
  __int64 v151; // [rsp+160h] [rbp-A8h]
  __int64 v152; // [rsp+168h] [rbp-A0h]
  __int64 v153; // [rsp+170h] [rbp-98h]
  LARGE_INTEGER *v154; // [rsp+178h] [rbp-90h] BYREF
  unsigned __int16 *v155; // [rsp+180h] [rbp-88h]
  LARGE_INTEGER v156; // [rsp+188h] [rbp-80h]
  __int64 v157; // [rsp+190h] [rbp-78h]
  __int64 v158; // [rsp+198h] [rbp-70h]
  __int64 *v159; // [rsp+1A0h] [rbp-68h]
  LONGLONG *v160; // [rsp+1A8h] [rbp-60h]
  LARGE_INTEGER *v161; // [rsp+1B0h] [rbp-58h]
  __int64 v162; // [rsp+1B8h] [rbp-50h]
  __int64 v163; // [rsp+1C0h] [rbp-48h]

  v5 = a1;
  v154 = 0LL;
  v142.QuadPart = 0LL;
  v148 = 0LL;
  v141 = 0LL;
  v130.QuadPart = 0LL;
  v156.QuadPart = 0LL;
  v127 = 0;
  v125 = 0;
  v128 = 0;
  v135 = 0;
  v117.QuadPart = 0LL;
  v132.QuadPart = 0LL;
  v112 = 0;
  v116 = 0;
  v104 = 0;
  v134 = 0;
  v108 = 0;
  v146 = 0;
  QuadPart = 0LL;
  v144 = 0LL;
  v7 = 0LL;
  v157 = 0LL;
  v8 = LfsZeroLsn;
  v158 = LfsZeroLsn;
  v138 = 0;
  v149 = 0;
  Length_4 = 0;
  v113 = 0;
  v133.QuadPart = 0LL;
  v137 = 0;
  v145 = 0;
  v103 = 0;
  v160 = 0LL;
  v129 = 0LL;
  v140 = 0LL;
  v123 = (unsigned __int16 **)&v122;
  v122 = &v122;
  v9 = 0LL;
  v153 = 0LL;
  v10 = 0LL;
  v152 = 0LL;
  v115 = *(_DWORD *)(a1 + 428) & 0x4000000;
  IsResourceAcquiredExclusiveLite = ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(a1 + 456));
  v151 = 4096LL;
  if ( a4 )
  {
    *(_DWORD *)(v5 + 428) |= 0x1000u;
  }
  v11 = v5 + 128;
  v155 = (unsigned __int16 *)(v5 + 128);
  v12 = *(_QWORD *)(v5 + 128);
  if ( v12 == v5 + 128 )
  {
    v61 = v117;
LABEL_94:
    v62 = Length_4;
    goto LABEL_206;
  }
  if ( a2 > **(_QWORD **)(v5 + 200) )
  {
    v87 = *(_QWORD *)(v5 + 136) - 8LL;
    v143 = (unsigned __int16 *)v87;
    v88 = *(_DWORD *)(v87 + 108);
    if ( (v88 & 0x20) == 0 && (*(_BYTE *)(v5 + 428) & 8) != 0 )
    {
      v150 = (unsigned __int16 *)(*(_QWORD *)(v87 + 72) + (*(_DWORD *)(v87 + 64) & (unsigned int)-*(_DWORD *)(v5 + 40)));
      a2 = *((_QWORD *)v150 + 4);
    }
    else
    {
      a2 = *(_QWORD *)(v87 + 88);
    }
    if ( (v88 & 0x20) != 0 )
    {
      v13 = 1;
      a3 = 1;
    }
    else
    {
      v13 = 0;
      a3 = 0;
      v10 = a2;
      v152 = a2;
    }
  }
  else
  {
    v13 = a3;
  }
  v14 = (LONGLONG *)(v12 - 8);
  v120 = (LARGE_INTEGER *)(v12 - 8);
  v161 = (LARGE_INTEGER *)(v12 - 8);
  v15 = *(_QWORD *)(v5 + 264);
  v163 = v15;
  v16 = 0;
  while ( (v16 & 1) == 0 )
  {
    LfsFindFirstIo(a1, a2, v13, v14, &v154, &v142, &v134, (__int64)&v108);
    v17 = a1;
    v18 = *(unsigned int *)(a1 + 40);
    v19 = v108 * *(_DWORD *)(a1 + 40);
    v111 = v19;
    v126 = v19;
    v20 = v134;
    v107 = v134;
    if ( (v134 & 4) == 0 )
    {
      LOBYTE(v19) = 0;
      v139 = v19;
      v114 = 0;
      v121 = v142;
      goto LABEL_18;
    }
    v21 = (unsigned __int32)v120[13].HighPart >> 6;
    LOBYTE(v21) = (v120[13].HighPart & 0x40) != 0;
    v139 = v21;
    v130 = v142;
    v156 = v142;
    v22 = *(LARGE_INTEGER *)(a1 + 160);
    v121 = v22;
    v142 = v22;
    v23 = (unsigned int)(2 * v18);
    if ( *(__int16 *)(a1 + 422) < 2 )
    {
      if ( v22.QuadPart == v23 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(3 * v18);
        goto LABEL_14;
      }
      *(_QWORD *)(a1 + 160) = v23;
    }
    else
    {
      if ( v22.QuadPart == v23 )
      {
        *(_QWORD *)(a1 + 160) = (unsigned int)(18 * v18);
LABEL_14:
        v23 = v18;
        v141 = v18;
        goto LABEL_15;
      }
      *(_QWORD *)(a1 + 160) = v23;
      v23 = (unsigned int)(17 * v18);
    }
    v141 = v23;
LABEL_15:
    if ( v115 )
    {
      v23 = 0LL;
    }
    v148 = v23;
    v141 = v23;
    v114 = v21;
LABEL_18:
    v24 = v20 & 2;
    v109 = v24;
    if ( (v20 & 2) != 0 )
    {
      LfsReleaseLfcb(a1);
      v17 = a1;
      v24 = v109;
    }
    v25 = 0LL;
    if ( !v24 )
    {
      Length = 0;
      v26 = (__int64)v120;
      v131 = (__int64)v120;
      v143 = (unsigned __int16 *)v120;
      v27 = 1;
      v110 = 1;
      v109 = 1;
      v28 = 1LL;
      v29 = 1;
      while ( 1 )
      {
        v30 = v108;
        if ( v27 > v108 )
        {
          v48 = v107;
          if ( (v107 & 6) == 0 )
          {
            LfsReleaseLfcb(v17);
            v26 = v131;
            v48 = v107;
          }
          if ( (v48 & 4) == 0 )
          {
            v30 = Length;
            if ( Length )
            {
              MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v26 + 72) + *(_DWORD *)(v26 + 52) - Length), Length);
              v48 = v107;
            }
          }
          v49 = a1;
          goto LABEL_61;
        }
        v31 = (unsigned __int16 *)(*(_QWORD *)(v26 + 72) + *(unsigned int *)(v26 + 52));
        v124 = v31;
        v150 = v31;
        v109 = v107 & 4;
        if ( (v107 & 4) == 0 )
        {
          v32 = (__int64)v31;
          v129 = v31;
          v140 = v31;
          goto LABEL_25;
        }
        if ( (_DWORD)v28 != 1 )
        {
          v63 = *(unsigned int *)(v17 + 40);
          if ( v115 )
          {
            v44 = (char *)v129 + v63;
          }
          else
          {
            v44 = (char *)(v121.QuadPart + *(_QWORD *)(v17 + 528) + (unsigned int)((v29 - 1) * v63) - v148);
          }
          v140 = v44;
          goto LABEL_50;
        }
        v37 = v130;
        if ( *(__int16 *)(v17 + 422) >= 2 )
        {
          break;
        }
LABEL_45:
        v40 = *(unsigned int *)(v17 + 184);
        v41 = *(_DWORD *)(v17 + 40);
        if ( (_DWORD)v40 )
        {
          v111 -= v40;
          v126 = v111;
          v130.QuadPart = v40 + v37.QuadPart;
          v156.QuadPart = v40 + v37.QuadPart;
          v42.QuadPart = v40 + v121.QuadPart;
          v121 = v42;
          v142 = v42;
          v108 = v30 - (unsigned int)v40 / v41;
        }
        else
        {
          v42 = v121;
        }
        if ( v115 )
        {
          v43 = 0LL;
        }
        else
        {
          v43 = v42.QuadPart - v148;
        }
        LfsPrepareToWriteHeadOfTheLog(
          v17,
          v43,
          (LARGE_INTEGER)(v42.QuadPart & -(__int64)(v115 != 0)),
          v108 * v41,
          &v140);
        v44 = (char *)v140;
        v17 = a1;
        v31 = v124;
LABEL_50:
        v129 = (unsigned __int16 *)v44;
        v136 = v110 - 1;
        v45 = *(unsigned int *)(v17 + 40);
        v124 = (unsigned __int16 *)((char *)v31 + (unsigned int)(*(_DWORD *)(v17 + 184) + v45 * (v110 - 1)));
        v150 = v124;
        memmove(v44, v124, v45);
        LODWORD(v30) = v108;
        if ( v110 == v108 )
        {
          v7 = *((_QWORD *)v124 + 1);
          v157 = v7;
          v17 = a1;
          if ( *(__int16 *)(a1 + 422) >= 2 )
          {
            v46 = *(_DWORD *)(a1 + 184);
            v125 = v46;
            v135 = v46;
            v47 = *(_DWORD *)(a1 + 40);
            v128 = v46 + v108 * v47;
            v135 = v128;
            if ( v47 - (unsigned int)v124[12] < *(unsigned __int16 *)(a1 + 96) )
            {
              v127 = v128;
              v125 = v128;
            }
            else
            {
              v127 = v47 * (v108 - 1) + v46;
              v125 = v127;
            }
          }
        }
        else
        {
          v17 = a1;
        }
        v28 = *(unsigned int *)(v17 + 40);
        v32 = (__int64)v129;
        if ( *(__int16 *)(v17 + 422) < 2 )
        {
          *((_QWORD *)v129 + 1) = v130.QuadPart + (unsigned int)(v28 * v136);
        }
        else
        {
          *((_DWORD *)v129 + 15) = v130.LowPart + v28 * v136;
        }
LABEL_25:
        v33 = v110;
        *(_WORD *)(v32 + 22) = v110;
        *(_WORD *)(v32 + 20) = v30;
        if ( v115 )
        {
          LfsComputeLogPageChecksum(v28, v32, *(_DWORD *)(v17 + 40));
          v17 = a1;
          v33 = v110;
          LODWORD(v30) = v108;
        }
        v26 = v131;
        if ( (*((_DWORD *)v124 + 4) & 1) != 0 )
        {
          if ( (*(_DWORD *)(v17 + 428) & 8) == 0 || (*(_DWORD *)(v131 + 108) & 0x20) != 0 )
          {
            QuadPart = *(_QWORD *)(v131 + 96);
          }
          else
          {
            QuadPart = *((_QWORD *)v124 + 4);
          }
          v144 = QuadPart;
          v104 = 1;
        }
        v34 = v109;
        if ( v109 )
        {
          v35 = *(_DWORD *)(v131 + 52);
          v36 = Length;
        }
        else
        {
          if ( v33 == (_DWORD)v30 )
          {
            v73 = *(unsigned int *)(v17 + 40);
            if ( (_DWORD)v73 != 4096 )
            {
              v74 = *(unsigned int *)(v131 + 52);
              v75 = *(_QWORD *)(v131 + 40);
              if ( (v75 + v74) % v151 )
              {
                v33 = v110;
              }
              else
              {
                v76 = v74 + v75 + v73;
                v33 = v110;
                if ( v76 < *(_QWORD *)(v17 + 32) )
                {
                  v111 += v73;
                  v126 = v111;
                }
              }
            }
          }
          v35 = *(_DWORD *)(v131 + 52) + *(_DWORD *)(v17 + 40);
          *(_DWORD *)(v131 + 52) = v35;
          v36 = *(_DWORD *)(v17 + 40) + Length;
          Length = v36;
          v34 = v109;
        }
        if ( v33 < v108 && *(_DWORD *)(v26 + 48) == v35 )
        {
          if ( !v34 )
          {
            MmSetAddressRangeModified((PVOID)(*(_QWORD *)(v26 + 72) + v35 - v36), v36);
            Length = 0;
            v26 = v131;
            v33 = v110;
          }
          v26 = *(_QWORD *)(v26 + 8) - 8LL;
          v131 = v26;
          v143 = (unsigned __int16 *)v26;
        }
        v25 = v33 + 1;
        v110 = v25;
        v27 = v25;
        v109 = v25;
        v28 = (unsigned int)v25;
        v29 = v25;
        v17 = a1;
      }
      v38.QuadPart = -*(_DWORD *)(v17 + 40) & (*((_QWORD *)v31 + 1) << *(_DWORD *)(v17 + 120) >> ((unsigned __int8)*(_DWORD *)(v17 + 120)
                                                                                                - 3));
      v39 = *((_QWORD *)v31 + 1) >> *(_DWORD *)(v17 + 124);
      v162 = v39;
      if ( v38.QuadPart > v130.QuadPart )
      {
        v162 = ++v39;
      }
      if ( *(_QWORD *)(v17 + 176) == v130.QuadPart )
      {
        if ( *(_QWORD *)(v17 + 168) >= v39 )
        {
LABEL_44:
          LODWORD(v30) = v108;
          goto LABEL_45;
        }
        *(_QWORD *)(v17 + 168) = v39;
      }
      else
      {
        *(_QWORD *)(v17 + 168) = v39;
        *(LARGE_INTEGER *)(v17 + 176) = v37;
      }
      *(_QWORD *)(v17 + 184) = 0LL;
      goto LABEL_44;
    }
    v147 = 0LL;
    v80 = v120;
    if ( v115 )
    {
      v81 = v120[5];
    }
    else
    {
      v81.QuadPart = 0LL;
    }
    LfsPrepareToWriteHeadOfTheLog(v17, 0LL, v81, *(_DWORD *)(v17 + 40), (PVOID *)&v147);
    v82 = v147;
    *v147 = 1381258066;
    *((_QWORD *)v82 + 1) = LfsLi0;
    *((_WORD *)v82 + 2) = *(_WORD *)(a1 + 416);
    *((_WORD *)v82 + 3) = *(_WORD *)(a1 + 418);
    v82[4] = *(_DWORD *)(a1 + 40);
    v82[5] = *(_DWORD *)(a1 + 40);
    *((_WORD *)v82 + 12) = *(_WORD *)(a1 + 76);
    *((_WORD *)v82 + 14) = *(_WORD *)(a1 + 422);
    *((_WORD *)v82 + 13) = *(_WORD *)(a1 + 424);
    if ( (*(_DWORD *)(a1 + 428) & 1) != 0 )
    {
      *(_WORD *)(v80[9].QuadPart + 14) &= ~1u;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        *(_DWORD *)(a1 + 192) = 16 * *(_DWORD *)(a1 + 40);
      }
      *(_DWORD *)(a1 + 428) |= 2u;
    }
    memmove((char *)v82 + *(unsigned int *)(a1 + 76), (const void *)v80[9].QuadPart, v80[6].LowPart);
    QuadPart = v80[11].QuadPart;
    v144 = QuadPart;
    v104 = 1;
    if ( v115 )
    {
      LfsComputeLogPageChecksum(a1, (__int64)v147, *(_DWORD *)(a1 + 40));
    }
    v49 = a1;
    v83 = *(_DWORD *)(a1 + 40);
    v111 = v83;
    v126 = v83;
    v84 = v120;
    v120[6].LowPart = 0;
    v84[6].HighPart = v83;
    v48 = v107;
LABEL_61:
    if ( (v48 & 6) != 0 )
    {
      if ( v117.QuadPart )
      {
        v77 = LfsZeroLsn;
        if ( v103 )
        {
          v77 = v8;
        }
        LfsFlushLfcbPriv(v49, v117, v112, v77, 0, v48 & 4, IsResourceAcquiredExclusiveLite, &v122, &v113, &v133);
        v117.QuadPart = 0LL;
        v132.QuadPart = 0LL;
        v103 = 0;
        v112 = 0;
        v116 = 0;
      }
      v50 = a1;
      **(LARGE_INTEGER **)(a1 + 496) = v121;
      *(_DWORD *)(*(_QWORD *)(a1 + 496) + 8LL) = v111;
      v51 = v107;
      if ( (v107 & 4) != 0 )
      {
        if ( ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(a1 + 456)) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(a1 + 456));
        }
        v50 = a1;
        v52 = *(void (__fastcall **)(_QWORD, _QWORD))(a1 + 576);
        if ( v52 && v7 > v9 )
        {
          v52(*(_QWORD *)(a1 + 568), v7);
          v9 = v7;
          v153 = v7;
          v50 = a1;
        }
        v51 = v107;
      }
      if ( (v51 & 2) != 0 && qword_1C00A7598 )
      {
        v137 = qword_1C00A7598(*(_QWORD *)(v50 + 24));
        v145 = v137;
      }
      v138 = LfsFlushHeadOfTheLog(a1, v121, &v113, &v133);
      v149 = v138;
      Length_4 = v113;
    }
    else
    {
      v67 = *(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v49 + 576);
      if ( v67 && QuadPart > v9 && v104 )
      {
        if ( QuadPart > v10 )
        {
          v10 = QuadPart;
        }
        v152 = v10;
        v67(*(_QWORD *)(v49 + 568), v10, v30, v25);
        v9 = v10;
        v153 = v10;
        v49 = a1;
      }
      v68 = v117;
      v69 = v121;
      if ( !v117.QuadPart )
      {
        v68 = v121;
        v117 = v121;
        v132 = v121;
        v70 = v111;
LABEL_120:
        v116 = v70;
        v112 = v70;
        goto LABEL_121;
      }
      v70 = v112;
      v71 = v121.QuadPart < v117.QuadPart;
      if ( v121.QuadPart > v117.QuadPart )
      {
        v70 = v111 + v112;
        goto LABEL_120;
      }
      while ( v71 || v70 >= 0x100000 )
      {
        v72 = LfsZeroLsn;
        if ( v103 )
        {
          v72 = v8;
        }
        LfsFlushLfcbPriv(v49, v68, v70, v72, 0, v107 & 4, IsResourceAcquiredExclusiveLite, &v122, &v113, &v133);
        v69 = v121;
        if ( v121.QuadPart < v117.QuadPart )
        {
          v68 = v121;
          v117 = v121;
          v132 = v121;
          v70 = v111;
          v112 = v111;
          v116 = v111;
        }
        else
        {
          v68.QuadPart = 0LL;
          v117.QuadPart = 0LL;
          v132.QuadPart = 0LL;
          v70 = 0;
          v112 = 0;
          v116 = 0;
        }
        v103 = 0;
        Length_4 = v113;
        v49 = a1;
LABEL_121:
        v71 = v69.QuadPart < v68.QuadPart;
      }
    }
    v53 = *(_ERESOURCE **)(a1 + 456);
    if ( IsResourceAcquiredExclusiveLite )
    {
      ExAcquireResourceExclusiveLite(v53, 1u);
    }
    else
    {
      ExAcquireResourceSharedLite(v53, 1u);
    }
    if ( (v107 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 184) = v127;
      *(_DWORD *)(a1 + 188) = v128;
    }
    v109 = v107 & 2;
    if ( (v107 & 2) != 0 && qword_1C00A7598 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v85 = *(_QWORD *)(a1 + 352);
      if ( *(_QWORD *)(a1 + 344) < v85 )
      {
        *(_QWORD *)(a1 + 344) = v85;
      }
      if ( v85 < v15 )
      {
        *(_QWORD *)(a1 + 352) = v15;
      }
      if ( v137 < 0 )
      {
        ++*(_DWORD *)(a1 + 364);
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
    }
    if ( v104 )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 456) + 120LL));
      v54 = a1;
      if ( v109 )
      {
        *(_QWORD *)(a1 + 288) = QuadPart;
        v56 = v117;
      }
      else
      {
        v55 = *(_QWORD *)(a1 + 280);
        v56 = v117;
        if ( v117.QuadPart )
        {
          if ( v55 <= QuadPart && (!v103 || v8 < QuadPart && v55 <= v8) )
          {
            v8 = QuadPart;
            v158 = QuadPart;
            v103 = 1;
          }
        }
        else if ( v55 < QuadPart )
        {
          *(_QWORD *)(a1 + 280) = QuadPart;
        }
      }
      if ( !v56.QuadPart )
      {
        v57 = (unsigned __int16 *)(a1 + 472);
        v124 = (unsigned __int16 *)(a1 + 472);
        v58 = *(__int64 **)(a1 + 472);
        v159 = v58;
        while ( v58 != (__int64 *)v57 && QuadPart > v58[5] )
        {
          v78 = (__int64 *)*v58;
          v79 = (__int64 **)v58[1];
          if ( *(__int64 **)(*v58 + 8) != v58 || *v79 != v58 )
          {
LABEL_204:
            __fastfail(3u);
          }
          *v79 = v78;
          v78[1] = (__int64)v79;
          KeSetEvent((PRKEVENT)(v58 + 2), 0, 0);
          v57 = v124;
          v58 = *(__int64 **)v124;
          v159 = *(__int64 **)v124;
        }
        v54 = a1;
      }
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v54 + 456) + 120LL));
    }
    v16 = v107;
    if ( (v107 & 2) != 0 )
    {
      if ( Length_4 >= 0 )
      {
        *(_DWORD *)(a1 + 428) = *(_DWORD *)(a1 + 428);
        v146 = 0;
      }
      v59 = (LONGLONG *)v120;
      if ( v138 >= 0 )
      {
        v86 = *(_DWORD *)(v120[9].QuadPart + 40);
        if ( *(_DWORD *)(a1 + 488) != v86 )
        {
          *(_DWORD *)(a1 + 488) = v86;
        }
      }
    }
    else
    {
      v59 = (LONGLONG *)v120;
    }
    v60 = v107 & 4;
    v109 = v60;
    if ( (v107 & 4) == 0 || (_BYTE)v139 )
    {
      v143 = (unsigned __int16 *)v59;
      do
      {
        v64 = (unsigned __int16 *)(v59 + 1);
        v65 = (unsigned __int16 *)v59[1];
        v124 = v65;
        if ( !v60 && *((_DWORD *)v59 + 12) > *((_DWORD *)v59 + 13) )
        {
          break;
        }
        v66 = (unsigned __int16 **)v59[2];
        if ( *((unsigned __int16 **)v65 + 1) != v64 || *v66 != v64 )
        {
          goto LABEL_204;
        }
        *v66 = v65;
        *((_QWORD *)v65 + 1) = v66;
        if ( v117.QuadPart )
        {
          v89 = v123;
          if ( *v123 != (unsigned __int16 *)&v122 )
          {
            goto LABEL_204;
          }
          *(_QWORD *)v64 = &v122;
          v59[2] = (LONGLONG)v89;
          *v89 = v64;
          v123 = (unsigned __int16 **)(v59 + 1);
        }
        else
        {
          LfsDeallocateLbcb(a1, v59);
          v65 = v124;
          v59 = (LONGLONG *)v120;
        }
        v160 = v59;
        v60 = v109;
        if ( v109 )
        {
          break;
        }
        v59 = (LONGLONG *)(v65 - 4);
        v120 = (LARGE_INTEGER *)(v65 - 4);
        v143 = v65 - 4;
      }
      while ( v65 != v155 );
      v16 = v107;
    }
    v14 = (LONGLONG *)v154;
    v120 = v154;
    v161 = v154;
    v13 = a3;
  }
  v61 = v117;
  v5 = a1;
  if ( !v117.QuadPart )
  {
    v11 = (__int64)v155;
    goto LABEL_94;
  }
  v90 = LfsZeroLsn;
  if ( v103 )
  {
    v90 = v8;
  }
  LfsFlushLfcbPriv(a1, v117, v112, v90, 0, v16 & 4, IsResourceAcquiredExclusiveLite, &v122, &v113, &v133);
  v61.QuadPart = 0LL;
  v132.QuadPart = 0LL;
  v116 = 0;
  v62 = v113;
  v11 = a1 + 128;
LABEL_206:
  v91 = *(_QWORD *)(v5 + 456);
  if ( v61.QuadPart )
  {
    while ( v122 != &v122 )
    {
      v99 = v123;
      if ( v123 == (unsigned __int16 **)&v122 )
      {
        v99 = (unsigned __int16 **)v123[1];
      }
      v100 = (__int64)*v99;
      v101 = v99[1];
      if ( *((unsigned __int16 ***)*v99 + 1) != v99 )
      {
        goto LABEL_227;
      }
      if ( (unsigned __int16 **)*v101 != v99 )
      {
        goto LABEL_227;
      }
      *v101 = v100;
      *(_QWORD *)(v100 + 8) = v101;
      v102 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 )
      {
        goto LABEL_227;
      }
      *v99 = (unsigned __int16 *)v102;
      v99[1] = (unsigned __int16 *)v11;
      *(_QWORD *)(v102 + 8) = v99;
      *(_QWORD *)v11 = v99;
    }
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( a4 )
  {
    *(_DWORD *)(v5 + 428) &= ~0x1000u;
  }
  *(_QWORD *)(v5 + 504) = 0LL;
  *(_DWORD *)(v91 + 176) = 0;
  v92 = (__int64 *)(v5 + 472);
  v93 = *(__int64 **)(v5 + 472);
  if ( v93 == (__int64 *)(v5 + 472) )
  {
    v94 = *(_KEVENT **)(v5 + 608);
    if ( v94 )
    {
      KeSetEvent(v94, 0, 0);
    }
  }
  v95 = (_QWORD *)(v5 + 280);
  while ( 1 )
  {
    if ( v93 == v92 )
    {
      goto LABEL_214;
    }
    v95 = (_QWORD *)(v5 + 280);
    v96 = *(_QWORD *)(v5 + 280);
    if ( v96 <= *(_QWORD *)(v5 + 288) )
    {
      v96 = *(_QWORD *)(v5 + 288);
    }
    v97 = *v93;
    v98 = (__int64 **)v93[1];
    if ( v96 < v93[5] )
    {
      break;
    }
    if ( *(__int64 **)(v97 + 8) != v93 || *v98 != v93 )
    {
      goto LABEL_227;
    }
    *v98 = (__int64 *)v97;
    *(_QWORD *)(v97 + 8) = v98;
    KeSetEvent((PRKEVENT)(v93 + 2), 0, 0);
    v93 = (__int64 *)*v92;
  }
  if ( *(__int64 **)(v97 + 8) != v93 || *v98 != v93 )
  {
LABEL_227:
    __fastfail(3u);
  }
  *v98 = (__int64 *)v97;
  *(_QWORD *)(v97 + 8) = v98;
  KeSetEvent((PRKEVENT)(v93 + 2), 0, 0);
LABEL_214:
  if ( v62 < 0 )
  {
    *(LARGE_INTEGER *)(*(_QWORD *)(v5 + 200) + 48LL) = v133;
    *(_DWORD *)(*(_QWORD *)(v5 + 200) + 44LL) = v62;
    *(_QWORD *)(*(_QWORD *)(v5 + 200) + 56LL) = *v95;
    LfsIncrementFailedFlushCount(v5, v62);
  }
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(v5 + 456) + 120LL));
  if ( v62 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(v5 + 592))(*(_QWORD *)(v5 + 584), 1LL, (unsigned int)v62);
  }
}
