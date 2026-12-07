/*
 * XREFs of LfsFindLastLsn
 * Callers:
 *     LfsRestartLogFile
 * Callees:
 *     LfsCheckSubsequentLogPage
 *     LfsFlushLogPages
 *     LfsIsLastRecordRestart
 *     LfsNextLogPageOffset
 *     LfsPinOrMapData
 *     memmove
 */

void __fastcall LfsFindLastLsn(__int64 a1, int *a2)
{
  int *v2; // r9
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  signed __int64 v6; // rbx
  LARGE_INTEGER v7; // r10
  unsigned __int64 v8; // r8
  signed __int64 v9; // r14
  __int64 v10; // r12
  int v11; // edx
  __int64 v12; // r15
  __int64 v13; // rdx
  int v14; // eax
  LARGE_INTEGER v15; // rdx
  bool v16; // cc
  LARGE_INTEGER v17; // rdx
  _QWORD *v18; // r10
  bool v19; // cc
  __int64 v20; // r8
  _QWORD *v21; // r9
  unsigned int v22; // r11d
  _QWORD *v23; // rax
  _QWORD *v24; // rcx
  LARGE_INTEGER v25; // r10
  unsigned __int64 v26; // r8
  __int64 v27; // rax
  int v28; // ecx
  char *v29; // rsi
  int v30; // ebx
  __int64 v31; // r14
  LARGE_INTEGER v32; // rdi
  int v33; // edi
  __int64 v34; // r11
  int v35; // r10d
  __int64 v36; // rax
  _QWORD *v37; // rdi
  unsigned __int64 v38; // r9
  unsigned __int64 v39; // rax
  int v40; // edi
  bool v41; // al
  unsigned __int16 v42; // cx
  unsigned __int16 v43; // dx
  int v44; // eax
  __int64 v45; // rdx
  unsigned int v46; // r9d
  char v47; // di
  __int64 v48; // r14
  unsigned int v49; // r8d
  __int64 v50; // rdi
  __int16 v51; // ax
  _QWORD *v52; // rdx
  unsigned int v53; // r10d
  __int64 v54; // r8
  unsigned int v55; // ecx
  LARGE_INTEGER v56; // rax
  PVOID v57; // rcx
  PVOID v58; // rcx
  int v59; // edx
  unsigned int v60; // r11d
  __int64 v61; // r9
  __int64 v62; // rbx
  ULONG v63; // ecx
  unsigned int v64; // edx
  unsigned __int64 v65; // rax
  __int64 QuadPart; // r11
  unsigned int v67; // r9d
  unsigned int v68; // r11d
  LARGE_INTEGER v69; // r9
  int v70; // ecx
  __int64 v71; // rdx
  unsigned int v72; // ecx
  int v73; // r11d
  size_t v74; // rdx
  LARGE_INTEGER v75; // rcx
  bool v76; // zf
  __int16 v77; // cx
  unsigned __int16 v78; // cx
  unsigned __int16 v79; // dx
  __int64 v80; // rax
  unsigned __int64 v81; // r8
  char *v82; // rdi
  LARGE_INTEGER v83; // rcx
  unsigned __int64 v84; // r8
  bool v85; // zf
  int v86; // r9d
  unsigned int v87; // r10d
  __int64 v88; // rax
  unsigned int v89; // ecx
  LARGE_INTEGER v90; // rax
  __int64 v91; // rcx
  unsigned int v92; // edx
  unsigned int v93; // edx
  int v94; // r11d
  int v95; // edi
  int v96; // edi
  int v97; // edi
  int v98; // edi
  int v99; // edi
  char *v100; // rdi
  int v101; // ecx
  LARGE_INTEGER v102; // rsi
  __int64 v103; // rdx
  _DWORD *v104; // rdx
  LARGE_INTEGER v105; // r8
  __int64 v106; // [rsp+20h] [rbp-238h]
  __int64 v107; // [rsp+20h] [rbp-238h]
  char v108; // [rsp+50h] [rbp-208h]
  bool IsLastRecordRestart; // [rsp+51h] [rbp-207h]
  bool v110; // [rsp+52h] [rbp-206h]
  bool v111; // [rsp+52h] [rbp-206h]
  unsigned int v112; // [rsp+58h] [rbp-200h]
  int v113; // [rsp+58h] [rbp-200h]
  unsigned int v114; // [rsp+60h] [rbp-1F8h]
  unsigned int v115; // [rsp+60h] [rbp-1F8h]
  int v116; // [rsp+64h] [rbp-1F4h]
  unsigned __int16 v117; // [rsp+64h] [rbp-1F4h]
  char v118; // [rsp+68h] [rbp-1F0h]
  unsigned __int16 v119; // [rsp+6Ch] [rbp-1ECh]
  unsigned __int16 v120; // [rsp+6Ch] [rbp-1ECh]
  char v121; // [rsp+70h] [rbp-1E8h]
  __int16 v122; // [rsp+70h] [rbp-1E8h]
  char v123; // [rsp+72h] [rbp-1E6h]
  unsigned __int16 v124; // [rsp+72h] [rbp-1E6h]
  _QWORD *Src; // [rsp+78h] [rbp-1E0h]
  _QWORD *v126; // [rsp+80h] [rbp-1D8h] BYREF
  void *v127; // [rsp+88h] [rbp-1D0h] BYREF
  char v128; // [rsp+90h] [rbp-1C8h]
  char v129; // [rsp+91h] [rbp-1C7h]
  _QWORD *v130; // [rsp+98h] [rbp-1C0h] BYREF
  LARGE_INTEGER v131; // [rsp+A0h] [rbp-1B8h] BYREF
  PVOID v132; // [rsp+A8h] [rbp-1B0h] BYREF
  PVOID v133; // [rsp+B0h] [rbp-1A8h] BYREF
  int v134; // [rsp+B8h] [rbp-1A0h]
  int v135; // [rsp+BCh] [rbp-19Ch]
  __int64 v136; // [rsp+C0h] [rbp-198h]
  PVOID Bcb; // [rsp+C8h] [rbp-190h] BYREF
  __int64 v138; // [rsp+D0h] [rbp-188h]
  LARGE_INTEGER v139; // [rsp+D8h] [rbp-180h]
  LARGE_INTEGER v140; // [rsp+E0h] [rbp-178h]
  unsigned int v141; // [rsp+E8h] [rbp-170h]
  LARGE_INTEGER v142; // [rsp+F0h] [rbp-168h]
  _QWORD *v143; // [rsp+F8h] [rbp-160h]
  unsigned __int64 v144; // [rsp+100h] [rbp-158h]
  LARGE_INTEGER v145; // [rsp+108h] [rbp-150h]
  _QWORD *v146; // [rsp+110h] [rbp-148h]
  PVOID v147; // [rsp+118h] [rbp-140h] BYREF
  PVOID P; // [rsp+120h] [rbp-138h]
  LARGE_INTEGER v149; // [rsp+128h] [rbp-130h] BYREF
  unsigned __int64 v150; // [rsp+130h] [rbp-128h]
  PVOID v151; // [rsp+138h] [rbp-120h]
  __int64 v152; // [rsp+140h] [rbp-118h]
  PVOID v153; // [rsp+148h] [rbp-110h]
  unsigned __int64 v154; // [rsp+150h] [rbp-108h]
  int v155; // [rsp+158h] [rbp-100h]
  LARGE_INTEGER v156; // [rsp+160h] [rbp-F8h]
  unsigned __int64 v157; // [rsp+168h] [rbp-F0h]
  LARGE_INTEGER v158; // [rsp+170h] [rbp-E8h]
  _WORD *v159; // [rsp+178h] [rbp-E0h] BYREF
  __int64 v160; // [rsp+180h] [rbp-D8h]
  char *v161; // [rsp+188h] [rbp-D0h]
  unsigned __int64 v162; // [rsp+190h] [rbp-C8h]
  LARGE_INTEGER v163; // [rsp+198h] [rbp-C0h]
  LARGE_INTEGER v164; // [rsp+1A0h] [rbp-B8h]
  _QWORD *v165; // [rsp+1A8h] [rbp-B0h]
  _QWORD *v166; // [rsp+1B0h] [rbp-A8h]
  char *v167; // [rsp+1B8h] [rbp-A0h]
  LARGE_INTEGER v168; // [rsp+1C0h] [rbp-98h]
  signed __int64 v169; // [rsp+1C8h] [rbp-90h]
  LARGE_INTEGER v170; // [rsp+1D0h] [rbp-88h]
  unsigned __int64 v171; // [rsp+1D8h] [rbp-80h]
  __int64 v172; // [rsp+1E0h] [rbp-78h]
  LARGE_INTEGER v173; // [rsp+1E8h] [rbp-70h]
  __int64 v174; // [rsp+1F0h] [rbp-68h]
  LARGE_INTEGER v175; // [rsp+1F8h] [rbp-60h]
  unsigned __int64 v176; // [rsp+200h] [rbp-58h]
  unsigned __int64 v177; // [rsp+208h] [rbp-50h]
  unsigned __int64 v178; // [rsp+210h] [rbp-48h]
  char v179; // [rsp+260h] [rbp+8h] BYREF
  int *v180; // [rsp+268h] [rbp+10h]
  char v181; // [rsp+270h] [rbp+18h] BYREF
  __int64 v182; // [rsp+278h] [rbp+20h]

  v180 = a2;
  v2 = a2;
  v131.QuadPart = 0LL;
  IsLastRecordRestart = 0;
  v123 = 0;
  v181 = 0;
  v108 = 0;
  v114 = 0;
  v127 = 0LL;
  Bcb = 0LL;
  v159 = 0LL;
  v147 = 0LL;
  v136 = 0LL;
  v4 = 0LL;
  v133 = 0LL;
  v130 = 0LL;
  v145.QuadPart = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  v132 = 0LL;
  v126 = 0LL;
  v179 = 0;
  v121 = 0;
  v118 = 0;
  LOBYTE(v182) = 0;
  v7.QuadPart = 0LL;
  v140.QuadPart = 0LL;
  v149.QuadPart = 0LL;
  v8 = 0LL;
  v144 = 0LL;
  v162 = 0LL;
  v9 = 0LL;
  v112 = 0;
  v146 = 0LL;
  v138 = 0LL;
  v151 = 0LL;
  v143 = 0LL;
  v158.QuadPart = 0LL;
  v153 = 0LL;
  P = 0LL;
  v154 = 0LL;
  v10 = *(_QWORD *)(a1 + 280);
  v119 = 1;
  LOWORD(v116) = 1;
  v11 = *(_DWORD *)(a1 + 428);
  v12 = LfsLi0;
  if ( (v11 & 0x10) != 0 )
  {
    v12 = *(_QWORD *)(a1 + 280);
  }
  v110 = (*(_DWORD *)(a1 + 428) & 0x10) != 0;
  if ( (v11 & 8) != 0 )
  {
    v13 = *(unsigned int *)(a1 + 40);
    if ( *(__int16 *)(a1 + 422) >= 2 )
    {
      v156.QuadPart = (unsigned int)(2 * v13);
      v163 = v156;
      v139.QuadPart = (unsigned int)(18 * v13);
      v164 = v139;
      v14 = 16;
      v135 = 16;
    }
    else
    {
      v139.QuadPart = *(_QWORD *)(a1 + 56) - v13;
      v164 = v139;
      v156.QuadPart = v139.QuadPart - v13;
      v163.QuadPart = v139.QuadPart - v13;
      v14 = 1;
      v135 = 1;
    }
    P = ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(v14 * v13), 'rsfL');
    v15 = v139;
    while ( 1 )
    {
      LOBYTE(v106) = 1;
      if ( (int)LfsPinOrMapData(a1, v15, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, (PVOID *)&v126, &v132, v180) < 0 )
      {
        break;
      }
      if ( v179 || *(_DWORD *)v126 != 1146241874 )
      {
        v57 = v132;
LABEL_110:
        CcUnpinData(v57);
        v126 = 0LL;
        v132 = 0LL;
        goto LABEL_14;
      }
      v16 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        v17.QuadPart = *((unsigned int *)v126 + 15);
      }
      else
      {
        v17 = (LARGE_INTEGER)v126[1];
      }
      v145 = v17;
      v175 = v17;
      if ( !v16 )
      {
        v5 = v126[1];
        v176 = v5;
      }
LABEL_14:
      LOBYTE(v107) = 1;
      if ( (int)LfsPinOrMapData(a1, v156, *(_DWORD *)(a1 + 40), 1, v107, 1, &v179, (PVOID *)&v130, &v133, v180) < 0 )
      {
        v58 = v133;
        if ( v133 )
        {
LABEL_113:
          CcUnpinData(v58);
          v18 = 0LL;
          v130 = 0LL;
          v133 = 0LL;
        }
        else
        {
          v18 = v130;
        }
        v20 = v136;
        goto LABEL_21;
      }
      if ( v179 || (v18 = v130, *(_DWORD *)v130 != 1146241874) )
      {
        v58 = v133;
        goto LABEL_113;
      }
      v19 = *(_WORD *)(a1 + 422) < 2;
      if ( *(__int16 *)(a1 + 422) >= 2 )
      {
        v20 = *((unsigned int *)v130 + 15);
      }
      else
      {
        v20 = v130[1];
      }
      v136 = v20;
      v174 = v20;
      if ( !v19 )
      {
        v4 = v130[1];
        v177 = v4;
      }
LABEL_21:
      v21 = 0LL;
      if ( *(__int16 *)(a1 + 422) < 2 )
      {
        v22 = v112 + 1;
        v112 = v22;
        v134 = v22;
        v23 = v18;
        v146 = v18;
        v165 = v18;
        v151 = v133;
        v138 = v20;
        v172 = v20;
        v130 = 0LL;
        v133 = 0LL;
        v24 = v126;
        v143 = v126;
        v166 = v126;
        v153 = v132;
        v25 = v145;
        v158 = v145;
        v173 = v145;
        v126 = 0LL;
        v132 = 0LL;
        if ( v146 )
        {
          if ( v24 )
          {
            v26 = v23[4];
            v27 = v24[4];
            v28 = *(_DWORD *)(a1 + 124);
            if ( (__int64)v26 < v27 )
            {
              v140 = v145;
              v142 = v145;
              v26 = v27;
            }
            else
            {
              v140.QuadPart = v136;
              v142.QuadPart = v136;
            }
            v8 = v26 >> v28;
            v157 = v8;
            v23 = v146;
            goto LABEL_27;
          }
          if ( v23 )
          {
            v140.QuadPart = v20;
            v142.QuadPart = v20;
            v81 = v23[4];
            goto LABEL_181;
          }
        }
        if ( v24 )
        {
          v140 = v145;
          v142 = v145;
          v81 = v24[4];
LABEL_181:
          v8 = v81 >> *(_DWORD *)(a1 + 124);
          v157 = v8;
LABEL_27:
          v144 = v8;
          v24 = v143;
          v15 = v139;
          goto LABEL_28;
        }
        goto LABEL_176;
      }
      if ( v18 )
      {
        if ( v126 )
        {
          v59 = *(_DWORD *)(a1 + 120);
          v60 = *(_DWORD *)(a1 + 40);
          v61 = -v60;
          v62 = v61 & (v4 << v59 >> ((unsigned __int8)v59 - 3));
          v168.QuadPart = v61 & (v5 << v59 >> ((unsigned __int8)v59 - 3));
          v63 = *(_DWORD *)(a1 + 124);
          v142.LowPart = v63;
          v150 = v5 >> v63;
          if ( (v18[2] & 1) != 0 && (signed __int64)v4 <= v18[4] )
          {
            v64 = *((unsigned __int16 *)v18 + 12);
          }
          else
          {
            v64 = v60;
          }
          v65 = ((v136 + (unsigned __int64)v64) >> 3) + (((v4 >> v63) + (v136 < v62)) << v63);
          if ( (v126[2] & 1) != 0 && (signed __int64)v5 <= v126[4] )
          {
            v60 = *((unsigned __int16 *)v126 + 12);
          }
          v6 = ((v145.QuadPart + (unsigned __int64)v60) >> 3)
             + ((v150 + (v145.QuadPart < v168.QuadPart)) << SLOBYTE(v142.QuadPart));
          v169 = v6;
          if ( (__int64)v65 <= v6 )
          {
            Src = v126;
            QuadPart = v145.QuadPart;
            v65 = v6;
          }
          else
          {
            Src = v18;
            QuadPart = v136;
          }
          v21 = Src;
        }
        else
        {
          v67 = *(_DWORD *)(a1 + 40);
          if ( (v18[2] & 1) != 0 && (signed __int64)v4 <= v18[4] )
          {
            v67 = *((unsigned __int16 *)v18 + 12);
          }
          v65 = ((v136 + (unsigned __int64)v67) >> 3)
              + (((v4 >> *(_DWORD *)(a1 + 124))
                + (v136 < (__int64)(-*(_DWORD *)(a1 + 40) & (v4 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120)
                                                                                           - 3))))) << *(_DWORD *)(a1 + 124));
          v21 = v18;
          Src = v18;
          QuadPart = v136;
        }
      }
      else
      {
        if ( v126 )
        {
          v68 = *(_DWORD *)(a1 + 40);
          v69.QuadPart = -v68 & (v5 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3));
          v70 = *(_DWORD *)(a1 + 124);
          v150 = v5 >> v70;
          if ( (v126[2] & 1) != 0 && (signed __int64)v5 <= v126[4] )
          {
            v68 = *((unsigned __int16 *)v126 + 12);
          }
          v71 = v145.QuadPart;
          v6 = ((v145.QuadPart + (unsigned __int64)v68) >> 3) + ((v150 + (v145.QuadPart < v69.QuadPart)) << v70);
          v169 = v6;
        }
        else
        {
          v71 = v145.QuadPart;
        }
        v21 = v126;
        Src = v126;
        QuadPart = v71;
        v65 = v6;
      }
      v72 = v112;
      if ( v21 )
      {
        if ( !v112 )
        {
          if ( *((_WORD *)v21 + 11) == (_WORD)v116 )
          {
            v162 = v65 >> *(_DWORD *)(a1 + 124);
            v178 = v162;
            v144 = v162;
            v157 = v162;
            v149.QuadPart = *((unsigned int *)v21 + 15);
            v170 = v149;
            v140 = v149;
            v142 = v149;
            v9 = v65;
            v171 = v65;
            memmove(P, v21, *(unsigned int *)(a1 + 40));
            v112 = 1;
            v134 = 1;
            v21 = Src;
            v119 = *((_WORD *)Src + 10);
            if ( v119 > 1u )
            {
              v73 = v116;
              goto LABEL_146;
            }
            goto LABEL_161;
          }
          v72 = v112;
        }
        if ( v72 )
        {
          if ( v162 != v65 >> *(_DWORD *)(a1 + 124) )
          {
            goto LABEL_164;
          }
          v74 = *(unsigned int *)(a1 + 40);
          v75.QuadPart = v74 + v149.QuadPart;
          v142.QuadPart = v74 + v149.QuadPart;
          if ( v74 + v149.QuadPart != QuadPart || v9 >= (__int64)v65 )
          {
            goto LABEL_164;
          }
          v76 = (_WORD)v116 == v119;
          if ( (unsigned __int16)v116 >= v119 )
          {
            goto LABEL_155;
          }
          if ( *((_WORD *)v21 + 11) != (_WORD)v116 )
          {
            goto LABEL_164;
          }
          v76 = (_WORD)v116 == v119;
LABEL_155:
          if ( v76 )
          {
            v77 = *((_WORD *)v21 + 11);
            if ( v77 == (_WORD)v116 || v77 == 1 )
            {
              v75 = v142;
              goto LABEL_159;
            }
LABEL_164:
            v21 = 0LL;
            Src = 0LL;
          }
          else
          {
LABEL_159:
            v149 = v75;
            v170 = v75;
            v9 = v65;
            v171 = v65;
            memmove((char *)P + v112 * (unsigned int)v74, v21, v74);
            v134 = ++v112;
            v21 = Src;
            v78 = *((_WORD *)Src + 10);
            v79 = *((_WORD *)Src + 11);
            if ( v78 == v79 )
            {
              v116 = 1;
              v119 = 1;
            }
            else
            {
              v119 = *((_WORD *)Src + 10);
              v73 = v79;
              v116 = v79;
              if ( v78 > 1u )
              {
LABEL_146:
                LOWORD(v73) = v73 + 1;
                v116 = v73;
              }
            }
LABEL_161:
            v18 = v130;
          }
        }
        if ( v21 )
        {
          if ( v146 )
          {
            CcUnpinData(v151);
            v18 = v130;
          }
          v146 = v18;
          v165 = v18;
          v151 = v133;
          v138 = v136;
          v172 = v136;
          v130 = 0LL;
          v133 = 0LL;
          if ( v143 )
          {
            CcUnpinData(v153);
          }
          v24 = v126;
          v143 = v126;
          v166 = v126;
          v153 = v132;
          v25 = v145;
          v158 = v145;
          v173 = v145;
          v126 = 0LL;
          v132 = 0LL;
          v80 = *(unsigned int *)(a1 + 40);
          v156.QuadPart += v80;
          v163 = v156;
          v15.QuadPart = v80 + v139.QuadPart;
          v139 = v15;
          v164 = v15;
          v21 = Src;
          v22 = v112;
          v23 = v146;
          goto LABEL_177;
        }
      }
      if ( v18 )
      {
        CcUnpinData(v133);
        v130 = 0LL;
        v133 = 0LL;
        v21 = Src;
      }
      if ( v126 )
      {
        CcUnpinData(v132);
        v126 = 0LL;
        v132 = 0LL;
        v21 = Src;
      }
      v25 = v158;
      v23 = v146;
      v22 = v112;
      v24 = v143;
LABEL_176:
      v15 = v139;
LABEL_177:
      v8 = v144;
LABEL_28:
      if ( !v21 || v22 >= v135 )
      {
        v130 = v23;
        v133 = v151;
        v136 = v138;
        v174 = v138;
        v29 = 0LL;
        v165 = 0LL;
        v151 = 0LL;
        v126 = v24;
        v132 = v153;
        v145 = v25;
        v175 = v25;
        v166 = 0LL;
        v153 = 0LL;
        v30 = 1;
        v2 = v180;
        v7 = v140;
        goto LABEL_30;
      }
    }
    v57 = v132;
    if ( !v132 )
    {
      goto LABEL_14;
    }
    goto LABEL_110;
  }
  v30 = 1;
  v29 = 0LL;
LABEL_30:
  v31 = *(_QWORD *)(a1 + 104);
  if ( v31 == v8 )
  {
    v32 = v7;
    if ( *(_QWORD *)(a1 + 64) < v7.QuadPart )
    {
      v32 = *(LARGE_INTEGER *)(a1 + 64);
    }
    v138 = v32.QuadPart;
  }
  else
  {
    v32 = *(LARGE_INTEGER *)(a1 + 64);
    v138 = v32.QuadPart;
  }
  if ( v32.QuadPart != *(_QWORD *)(a1 + 56) || (*(_DWORD *)(a1 + 428) & 0x14) != 0 )
  {
    v152 = v31;
  }
  else
  {
    v152 = ++v31;
    v108 = 1;
    v128 = 1;
  }
  v120 = 1;
  v117 = 1;
  while ( 1 )
  {
    LOBYTE(v106) = 1;
    v33 = LfsPinOrMapData(a1, v32, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, &v127, &Bcb, v2);
    v135 = v33;
    LfsNextLogPageOffset(a1, v138, (signed __int64 *)&v131, &v181);
    v35 = *(_DWORD *)(a1 + 428);
    if ( (v35 & 8) == 0 )
    {
      break;
    }
    if ( v112 <= 1 )
    {
      if ( v120 == v117 || v120 == v117 + 1 )
      {
        if ( v34 == v136 )
        {
          v29 = (char *)v130;
        }
        if ( v34 == v145.QuadPart && (!v29 || v126 && v126[4] > v130[4]) )
        {
          v29 = (char *)v126;
        }
      }
      goto LABEL_46;
    }
    v82 = 0LL;
    v167 = 0LL;
    if ( v34 == v149.QuadPart )
    {
      v29 = (char *)P + v34 - v140.QuadPart;
    }
    else
    {
      v83 = v140;
      if ( v140.QuadPart <= v34 && v34 < v149.QuadPart )
      {
        v82 = (char *)P + v34 - v140.QuadPart;
        v167 = v82;
        v84 = v154;
        v85 = v154 == 0;
        if ( !v154 )
        {
          if ( v135 >= 0
            && !v179
            && *(_DWORD *)v127 == 1146241874
            && *((_QWORD *)v82 + 1) == *((_QWORD *)v127 + 1)
            && *((_WORD *)v82 + 12) == *((_WORD *)v127 + 12) )
          {
            if ( v117 != v120 )
            {
              goto LABEL_204;
            }
            if ( *((_WORD *)v127 + 11) == 1 )
            {
              goto LABEL_205;
            }
            if ( v117 != v120 )
            {
LABEL_204:
              if ( *((unsigned __int16 *)v127 + 11) == v117 + 1 && *((_WORD *)v127 + 10) == v120 )
              {
LABEL_205:
                v167 = 0LL;
LABEL_206:
                v33 = v135;
LABEL_46:
                if ( v29 )
                {
                  v36 = *((_QWORD *)v29 + 4);
                  if ( v12 < v36 )
                  {
                    if ( v31 != (unsigned __int64)v36 >> *(_DWORD *)(a1 + 124) )
                    {
                      v29 = 0LL;
                    }
                  }
                  else if ( v12 > v36 )
                  {
                    v29 = 0LL;
                  }
                }
                break;
              }
              v83 = v140;
            }
            v84 = v154;
          }
          v85 = v84 == 0;
        }
        if ( v85 )
        {
          v84 = v83.QuadPart;
        }
        v154 = v84;
        v150 = v84;
      }
    }
    if ( !v82 )
    {
      goto LABEL_206;
    }
    v150 = *((_QWORD *)v82 + 1);
    v86 = *(_DWORD *)(a1 + 40);
    v39 = (v150 >> *(_DWORD *)(a1 + 124))
        + (v34 < (__int64)(-v86 & (v150 << *(_DWORD *)(a1 + 120) >> ((unsigned __int8)*(_DWORD *)(a1 + 120) - 3))));
    if ( v12 != *((_QWORD *)v82 + 4) && v39 != v31 )
    {
LABEL_54:
      v40 = 4 - (v31 != v39 + 1);
      goto LABEL_55;
    }
    if ( (*((_DWORD *)v82 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v31;
      v87 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v87;
      v88 = *((_QWORD *)v82 + 4);
      *(_QWORD *)(a1 + 280) = v88;
      if ( *(unsigned __int16 *)(a1 + 96) <= v86 - (unsigned int)*((unsigned __int16 *)v82 + 12) )
      {
        *(_DWORD *)(a1 + 428) = v87 | 0x10;
        *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v82 + 12);
      }
      **(_QWORD **)(a1 + 200) = v88;
      v89 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v89;
      v90 = v131;
      if ( (v89 & 0x10) != 0 )
      {
        v90.QuadPart = v34;
      }
      *(LARGE_INTEGER *)(a1 + 64) = v90;
      v29 = 0LL;
      if ( v108 )
      {
        *(_DWORD *)(a1 + 428) = v89 | 1;
      }
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, v82, v34);
      v12 = *((_QWORD *)v82 + 4);
    }
    else
    {
      v29 = 0LL;
      IsLastRecordRestart = 0;
      v12 = v150;
    }
LABEL_101:
    v160 = v12;
    v123 = 1;
    if ( v181 )
    {
      v152 = ++v31;
      v108 = 1;
      v128 = 1;
    }
    v32 = v131;
    v138 = v131.QuadPart;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    v110 = 0;
    v2 = v180;
  }
  if ( v33 < 0 )
  {
    v40 = 2;
    goto LABEL_55;
  }
  if ( v179 )
  {
    v40 = 1;
    goto LABEL_55;
  }
  v37 = v127;
  v38 = *((_QWORD *)v127 + 1);
  v39 = v38 >> *(_DWORD *)(a1 + 124);
  if ( v12 != v38 && v39 != v31 )
  {
    goto LABEL_54;
  }
  if ( v120 == v117 )
  {
    v51 = *((_WORD *)v127 + 11);
    if ( v51 != 1 && (!v110 || v51 != *((_WORD *)v127 + 10)) )
    {
      goto LABEL_235;
    }
  }
  else if ( *((_WORD *)v127 + 10) != v120 || *((unsigned __int16 *)v127 + 11) != v117 + 1 )
  {
LABEL_235:
    v40 = 5;
    goto LABEL_55;
  }
  if ( !v29 || *((_QWORD *)v29 + 4) <= (signed __int64)v38 )
  {
    v29 = 0LL;
    v52 = v127;
    if ( (*((_DWORD *)v127 + 4) & 1) != 0 )
    {
      *(_QWORD *)(a1 + 104) = v31;
      v53 = v35 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v53;
      if ( (v53 & 8) != 0 )
      {
        v54 = v52[4];
        *(_QWORD *)(a1 + 280) = v54;
        if ( *(unsigned __int16 *)(a1 + 96) <= *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v52 + 12) )
        {
          *(_DWORD *)(a1 + 428) = v53 | 0x10;
          *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v52 + 12);
        }
      }
      else
      {
        v54 = v37[1];
        *(_QWORD *)(a1 + 280) = v54;
      }
      **(_QWORD **)(a1 + 200) = v54;
      v55 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
      *(_DWORD *)(a1 + 428) = v55;
      v56 = v131;
      if ( (v55 & 0x10) != 0 )
      {
        v56.QuadPart = v34;
      }
      *(LARGE_INTEGER *)(a1 + 64) = v56;
      if ( v108 )
      {
        *(_DWORD *)(a1 + 428) = v55 | 1;
      }
      IsLastRecordRestart = LfsIsLastRecordRestart(a1, (char *)v127, v34);
    }
    else
    {
      IsLastRecordRestart = 0;
    }
    v120 = *((_WORD *)v127 + 10);
    v117 = *((_WORD *)v127 + 11);
    v12 = *((_QWORD *)v127 + 1);
    goto LABEL_101;
  }
  v121 = 1;
  v40 = 6;
LABEL_55:
  if ( v29 )
  {
    *(_QWORD *)(a1 + 104) = v31;
    v91 = *((_QWORD *)v29 + 4);
    *(_QWORD *)(a1 + 280) = v91;
    **(_QWORD **)(a1 + 200) = v91;
    v92 = *(_DWORD *)(a1 + 428) & 0xFFFFFFFB;
    *(_DWORD *)(a1 + 428) = v92;
    if ( *(_DWORD *)(a1 + 40) - (unsigned int)*((unsigned __int16 *)v29 + 12) < *(unsigned __int16 *)(a1 + 96) )
    {
      v93 = v92 & 0xFFFFFFEF;
      *(_DWORD *)(a1 + 428) = v93;
      *(LARGE_INTEGER *)(a1 + 64) = v131;
    }
    else
    {
      v93 = v92 | 0x10;
      *(_DWORD *)(a1 + 428) = v93;
      *(_QWORD *)(a1 + 64) = v34;
      *(_DWORD *)(a1 + 72) = *((unsigned __int16 *)v29 + 12);
    }
    if ( v108 )
    {
      *(_DWORD *)(a1 + 428) = v93 | 1;
    }
    v41 = LfsIsLastRecordRestart(a1, v29, v34);
    v12 = *((_QWORD *)v29 + 4);
    v160 = v12;
  }
  else
  {
    v41 = v123 != 0 && IsLastRecordRestart;
  }
  v111 = v41;
  if ( v181 )
  {
    v152 = ++v31;
  }
  v138 = v131.QuadPart;
  v149 = v131;
  v150 = v31;
  if ( v121 || (*(_BYTE *)(*(_QWORD *)(a1 + 200) + 14LL) & 1) != 0 )
  {
    v42 = 2;
    v43 = 1;
  }
  else
  {
    v42 = v120;
    v43 = v117;
    if ( v117 == v120 )
    {
      if ( v181 )
      {
        v42 = 2;
        v43 = 1;
      }
      else
      {
        v122 = 1;
        while ( 1 )
        {
          if ( v147 )
          {
            CcUnpinData(v147);
            v147 = 0LL;
          }
          LOBYTE(v106) = 1;
          v44 = LfsPinOrMapData(a1, v131, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, (PVOID *)&v159, &v147, v180);
          *(_DWORD *)(a1 + 428) |= 0x100000u;
          if ( v179 )
          {
            goto LABEL_70;
          }
          if ( v44 >= 0 )
          {
            break;
          }
          LfsNextLogPageOffset(a1, v131.QuadPart, (signed __int64 *)&v131, &v181);
          if ( v181 )
          {
            v152 = ++v31;
            v42 = 2;
            v120 = 2;
            v43 = 1;
            v117 = 1;
          }
          else
          {
            v42 = v120;
            v43 = v117;
          }
          ++v122;
          v46 = v114 + 1;
          v114 = v46;
          v141 = v46;
          if ( v181 )
          {
            goto LABEL_72;
          }
        }
        v124 = v159[11];
        if ( v124 != v122 || !LfsCheckSubsequentLogPage(a1, (__int64)v159, v131.QuadPart, v31) )
        {
LABEL_70:
          v118 = 1;
          *(_DWORD *)(a1 + 428) |= 0x200000u;
          v42 = v120;
          v43 = v117;
          goto LABEL_71;
        }
        v42 = *(_WORD *)(v45 + 20) + 1;
        v43 = v124;
        if ( qword_1C00A7598 )
        {
          LOBYTE(v182) = 1;
          v129 = 1;
        }
      }
    }
  }
LABEL_71:
  v46 = v114;
LABEL_72:
  if ( v118 )
  {
    goto LABEL_73;
  }
  v94 = v42 - v43 - 1;
  v155 = v94;
  *(_DWORD *)(a1 + 428) |= 0x400000u;
  v114 = v94 + v46;
  v141 = v94 + v46;
  while ( 1 )
  {
    v155 = v94 - 1;
    if ( !v94 )
    {
      break;
    }
    LfsNextLogPageOffset(a1, v131.QuadPart, (signed __int64 *)&v131, &v181);
    if ( v181 )
    {
      v152 = ++v31;
    }
  }
  if ( v147 )
  {
    CcUnpinData(v147);
    v147 = 0LL;
  }
  if ( (_BYTE)v182
    || (LOBYTE(v106) = 1,
        (int)LfsPinOrMapData(a1, v131, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, (PVOID *)&v159, &v147, v180) < 0)
    || v179
    || !LfsCheckSubsequentLogPage(a1, (__int64)v159, v131.QuadPart, v31) )
  {
LABEL_73:
    v47 = v182;
  }
  else
  {
    if ( !qword_1C00A7598 )
    {
      v95 = v40 - 1;
      if ( v95 )
      {
        v96 = v95 - 1;
        if ( v96 )
        {
          v97 = v96 - 1;
          if ( v97 )
          {
            v98 = v97 - 1;
            if ( v98 )
            {
              v99 = v98 - 1;
              if ( v99 )
              {
                if ( v99 == 1 )
                {
                  *v180 = 9;
                }
              }
              else
              {
                *v180 = 8;
              }
            }
            else
            {
              *v180 = 7;
            }
          }
          else
          {
            *v180 = 6;
          }
        }
        else
        {
          *v180 = 5;
        }
      }
      else
      {
        *v180 = 4;
      }
      ExRaiseStatus(STATUS_DISK_CORRUPT_ERROR);
    }
    v47 = 1;
    v129 = 1;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(a1 + 428) & 0x400) == 0 )
  {
    v48 = v150;
    v152 = v150;
    v49 = v114;
    if ( v47 )
    {
      if ( v114 < 0x140000u / *(_DWORD *)(a1 + 40) )
      {
        v49 = 0x140000u / *(_DWORD *)(a1 + 40);
      }
      v114 = v49;
      v141 = v49;
    }
    if ( v154 || v29 )
    {
      v161 = 0LL;
      if ( v154 )
      {
        v100 = (char *)P + v154 - v140.QuadPart;
        v161 = v100;
        v101 = v112 - (unsigned int)(v154 - v140.LowPart) / *(_DWORD *)(a1 + 40);
        v113 = v101;
        v134 = v101;
        if ( !v29 )
        {
          v113 = --v101;
          v134 = v101;
        }
      }
      else
      {
        v100 = v29;
        v161 = v29;
        v101 = 1;
        v113 = 1;
        v134 = 1;
      }
      while ( v101 )
      {
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          v102 = *(LARGE_INTEGER *)(v100 + 8);
        }
        else
        {
          v102.QuadPart = *((unsigned int *)v100 + 15);
        }
        LOBYTE(v106) = 0;
        LfsPinOrMapData(a1, v102, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, &v127, &Bcb, v180);
        memmove(v127, v100, *(unsigned int *)(a1 + 40));
        if ( *(__int16 *)(a1 + 422) < 2 )
        {
          *((_QWORD *)v127 + 1) = *((_QWORD *)v127 + 4);
        }
        else
        {
          *((_DWORD *)v127 + 15) = 0;
        }
        *((_WORD *)v127 + 11) = 1;
        *((_WORD *)v127 + 10) = 1;
        *(_DWORD *)(a1 + 428) |= 0x800000u;
        LfsFlushLogPages(a1, v103, v102, *(_DWORD *)(a1 + 40), &Bcb);
        v49 = v114;
        if ( v114 && v102.QuadPart == v138 )
        {
          v138 += *(unsigned int *)(a1 + 40);
          v149.QuadPart = v138;
          v49 = v114 - 1;
          v114 = v49;
          v141 = v49;
        }
        v100 += *(unsigned int *)(a1 + 40);
        v161 = v100;
        v101 = v113 - 1;
        v113 = v101;
        v134 = v101;
      }
    }
    v182 = *(_QWORD *)(a1 + 272);
    LODWORD(v182) = *(_DWORD *)(a1 + 48) & v182;
    v50 = v138;
    while ( 1 )
    {
      v115 = v49 - 1;
      v141 = v49 - 1;
      if ( !v49 || v50 == v182 )
      {
        break;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      LOBYTE(v106) = 1;
      if ( (int)LfsPinOrMapData(a1, (LARGE_INTEGER)v50, *(_DWORD *)(a1 + 40), 1, v106, 1, &v179, &v127, &Bcb, v180) >= 0
        && LfsCheckSubsequentLogPage(a1, (__int64)v127, v50, v48) )
      {
        *v104 = 1145127234;
        *(_DWORD *)(a1 + 428) |= 0x1000000u;
        LfsFlushLogPages(a1, (__int64)v104, v105, *(_DWORD *)(a1 + 40), &Bcb);
      }
      LfsNextLogPageOffset(a1, v50, (signed __int64 *)&v149, &v181);
      if ( v181 )
      {
        v152 = ++v48;
      }
      v50 = v149.QuadPart;
      v49 = v115;
    }
  }
  if ( v12 == v10 )
  {
    if ( v111 && (*(_DWORD *)(a1 + 428) & 0x40000) != 0 )
    {
      v30 = 11;
    }
    *v180 = v30;
  }
  else
  {
    *v180 = (v12 != *(_QWORD *)(a1 + 280)) + 2;
  }
  if ( v153 )
  {
    CcUnpinData(v153);
  }
  if ( v151 )
  {
    CcUnpinData(v151);
  }
  if ( v132 )
  {
    CcUnpinData(v132);
  }
  if ( v133 )
  {
    CcUnpinData(v133);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v147 )
  {
    CcUnpinData(v147);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
}
