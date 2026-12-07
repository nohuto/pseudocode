/*
 * XREFs of sub_140B11838
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1403E8970
 *     sub_140B0F7A8
 *     sub_140B1B730
 * Callees:
 *     $$ba
 *     ExQueueWorkItem
 *     KeBugCheckEx
 *     KeGuardDispatchICall
 *     KeInitializeGate
 *     KeWaitForGate
 *     sub_140B13020
 */

__int64 __fastcall sub_140B11838(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        ULONG_PTR a4,
        int a5,
        int a6,
        int *a7,
        unsigned int *a8)
{
  _BYTE *v8; // rdi
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned int v11; // r15d
  __int64 v12; // r12
  unsigned int v13; // esi
  unsigned int v14; // eax
  __int64 v15; // rbx
  int v17; // ecx
  unsigned int v18; // eax
  __int64 v19; // r8
  int v20; // ecx
  unsigned __int64 v21; // rdx
  int v22; // edi
  int v23; // ecx
  unsigned int *v24; // r12
  unsigned int *v25; // rax
  __int64 v26; // rdx
  unsigned int *v27; // r9
  const char *v28; // rax
  int v29; // r10d
  __int64 v30; // rdi
  unsigned __int64 v31; // r8
  unsigned int v32; // r11d
  __int64 v33; // rax
  __int64 v34; // r8
  unsigned __int128 v35; // rax
  __int64 v36; // rdx
  unsigned __int64 v37; // rax
  __int64 v38; // rax
  bool v39; // zf
  unsigned __int64 i; // rax
  _QWORD *v41; // r14
  int v42; // r12d
  __int64 v43; // rcx
  __int64 v44; // r13
  int v45; // edi
  unsigned int *v46; // rcx
  unsigned __int64 v47; // rdx
  _QWORD *v48; // rax
  __int64 v49; // rcx
  int *v50; // rcx
  ULONG_PTR v51; // r12
  _QWORD *v52; // rax
  unsigned __int64 v53; // rcx
  unsigned int v54; // r14d
  unsigned int *v55; // rsi
  unsigned int v56; // edi
  int v57; // eax
  int v58; // r13d
  __int64 *v59; // rax
  int v60; // ecx
  _DWORD *v61; // r12
  int v62; // r15d
  int v63; // eax
  __int16 v64; // ax
  char *v65; // r8
  int v66; // edi
  __int64 *v67; // r10
  char *v68; // r11
  signed __int64 v69; // r9
  char *v70; // rsi
  __int64 v71; // rdx
  __int64 v72; // rax
  unsigned int v73; // r8d
  __int64 *v74; // r9
  __int64 v75; // rcx
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // rax
  int v79; // r9d
  signed __int64 v80; // r8
  __int64 v81; // rdx
  __int64 v82; // rax
  int v83; // r9d
  signed __int64 v84; // r8
  __int64 v85; // rdx
  __int64 v86; // rax
  int v87; // eax
  __int64 v88; // r9
  unsigned int v89; // r13d
  unsigned int v90; // ecx
  unsigned int v91; // r13d
  unsigned int v92; // eax
  unsigned int v93; // r8d
  unsigned int v94; // eax
  unsigned __int64 v95; // rdi
  __int64 v96; // rsi
  char v97; // al
  unsigned __int8 v98; // r12
  unsigned __int64 v99; // r14
  unsigned __int64 v100; // r13
  unsigned __int64 v101; // r15
  int v102; // eax
  unsigned __int64 v103; // rax
  unsigned __int128 v104; // rax
  unsigned __int64 v105; // rcx
  int v106; // ecx
  int v107; // ecx
  unsigned int v108; // r9d
  int v109; // ecx
  int v110; // ecx
  int v111; // ecx
  unsigned __int64 v112; // rax
  __int64 v113; // rcx
  unsigned int v114; // r9d
  __int64 v115; // rax
  _BYTE *v116; // rdi
  _DWORD *v117; // rax
  unsigned int v118; // edi
  unsigned int v119; // r8d
  int v120; // r10d
  const char *v121; // rax
  __int64 v122; // r14
  unsigned __int64 v123; // rcx
  unsigned __int64 v124; // r8
  unsigned int v125; // r11d
  __int64 v126; // rax
  __int64 v127; // r8
  unsigned __int128 v128; // rax
  unsigned int v129; // esi
  unsigned __int64 v130; // rax
  __int64 v131; // rax
  unsigned __int64 j; // rax
  _DWORD *v133; // r14
  unsigned int *v134; // rsi
  unsigned __int64 v135; // rax
  unsigned __int128 v136; // rax
  unsigned __int64 v137; // rcx
  int v138; // ecx
  int v139; // ecx
  unsigned int v140; // r9d
  int v141; // ecx
  int v142; // ecx
  int v143; // ecx
  unsigned __int64 v144; // rax
  __int64 v145; // rcx
  unsigned int v146; // r9d
  __int64 v147; // rax
  _BYTE *v148; // rdi
  __int64 v149; // r8
  ULONG_PTR v150; // rdi
  int v151; // edx
  unsigned __int64 v152; // rax
  unsigned __int128 v153; // rax
  unsigned __int64 v154; // rcx
  int v155; // ecx
  int v156; // ecx
  unsigned int v157; // r10d
  int v158; // ecx
  int v159; // ecx
  int v160; // ecx
  unsigned __int64 v161; // rax
  __int64 v162; // rcx
  unsigned int v163; // r10d
  __int64 v164; // rax
  _BYTE *v165; // rbx
  unsigned __int64 v166; // rax
  unsigned __int128 v167; // rax
  unsigned __int64 v168; // rcx
  int v169; // ecx
  int v170; // ecx
  unsigned int v171; // r9d
  int v172; // ecx
  int v173; // ecx
  int v174; // ecx
  unsigned __int64 v175; // rax
  __int64 v176; // rcx
  unsigned int v177; // r9d
  __int64 v178; // rax
  _BYTE *v179; // rbx
  int v180; // eax
  unsigned int v181; // [rsp+38h] [rbp-D0h]
  int v182; // [rsp+3Ch] [rbp-CCh]
  unsigned int v183; // [rsp+40h] [rbp-C8h]
  unsigned int v184; // [rsp+40h] [rbp-C8h]
  int v185; // [rsp+44h] [rbp-C4h]
  _DWORD *v186; // [rsp+48h] [rbp-C0h]
  __int64 v187; // [rsp+50h] [rbp-B8h]
  unsigned int *v188; // [rsp+58h] [rbp-B0h]
  _DWORD *v189; // [rsp+60h] [rbp-A8h]
  int *v190; // [rsp+68h] [rbp-A0h]
  unsigned __int64 v191; // [rsp+70h] [rbp-98h]
  unsigned __int64 v192; // [rsp+78h] [rbp-90h]
  __int64 v193; // [rsp+78h] [rbp-90h]
  __int64 v194; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v195[24]; // [rsp+90h] [rbp-78h] BYREF
  __int64 v196; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v197[88]; // [rsp+B0h] [rbp-58h] BYREF
  int v198; // [rsp+108h] [rbp+0h]
  int v199; // [rsp+10Ch] [rbp+4h]
  int v200; // [rsp+110h] [rbp+8h]
  unsigned int v201; // [rsp+114h] [rbp+Ch]
  int v202; // [rsp+118h] [rbp+10h]
  int v203; // [rsp+11Ch] [rbp+14h]
  int v204; // [rsp+120h] [rbp+18h]
  int v205; // [rsp+124h] [rbp+1Ch]
  int v206; // [rsp+128h] [rbp+20h]
  int v207; // [rsp+12Ch] [rbp+24h]
  int v208; // [rsp+130h] [rbp+28h]
  int v209; // [rsp+134h] [rbp+2Ch]
  int v210; // [rsp+138h] [rbp+30h]
  int v211; // [rsp+13Ch] [rbp+34h]
  int v212; // [rsp+140h] [rbp+38h]
  int v213; // [rsp+144h] [rbp+3Ch]
  int v214; // [rsp+148h] [rbp+40h]
  int v215; // [rsp+14Ch] [rbp+44h]
  int v216; // [rsp+150h] [rbp+48h]
  int v217; // [rsp+154h] [rbp+4Ch]
  int v218; // [rsp+158h] [rbp+50h]
  int v219; // [rsp+15Ch] [rbp+54h]
  int v220; // [rsp+160h] [rbp+58h]
  int v221; // [rsp+164h] [rbp+5Ch]
  int v222; // [rsp+168h] [rbp+60h]
  int v223; // [rsp+16Ch] [rbp+64h]
  int v224; // [rsp+170h] [rbp+68h]
  int v225; // [rsp+174h] [rbp+6Ch]
  int v226; // [rsp+178h] [rbp+70h]
  int v227; // [rsp+17Ch] [rbp+74h]
  int v228; // [rsp+180h] [rbp+78h]
  int v229; // [rsp+184h] [rbp+7Ch]
  int v230; // [rsp+188h] [rbp+80h]
  int v231; // [rsp+18Ch] [rbp+84h]
  int v232; // [rsp+190h] [rbp+88h]
  int v233; // [rsp+194h] [rbp+8Ch]
  int v234; // [rsp+198h] [rbp+90h]
  int v235; // [rsp+19Ch] [rbp+94h]
  int v236; // [rsp+1A0h] [rbp+98h]
  __int64 v237; // [rsp+1A8h] [rbp+A0h]
  int v238; // [rsp+1B0h] [rbp+A8h]
  int v239; // [rsp+1B4h] [rbp+ACh]
  int v240; // [rsp+1B8h] [rbp+B0h]
  unsigned int *v241; // [rsp+1C0h] [rbp+B8h]
  __int64 v242; // [rsp+1C8h] [rbp+C0h]
  __int64 v243; // [rsp+1D0h] [rbp+C8h]
  __int64 v244; // [rsp+1D8h] [rbp+D0h]
  __int64 v245; // [rsp+1E0h] [rbp+D8h]
  __int64 v246; // [rsp+1E8h] [rbp+E0h]
  __int64 v247; // [rsp+1F0h] [rbp+E8h]
  __int64 v248; // [rsp+1F8h] [rbp+F0h]
  __int64 v249; // [rsp+200h] [rbp+F8h]
  __int64 v250; // [rsp+208h] [rbp+100h]
  __int64 v251; // [rsp+210h] [rbp+108h]
  unsigned __int8 CurrentIrql; // [rsp+258h] [rbp+150h]
  unsigned int v254; // [rsp+258h] [rbp+150h]

  v8 = *(_BYTE **)a1;
  v9 = a3;
  v187 = (*(__int64 (__fastcall **)(ULONG_PTR))(*(_QWORD *)a1 + 504LL))(a4);
  if ( !v187 )
  {
    return 3221225595LL;
  }
  v188 = 0LL;
  v181 = 0;
  v189 = 0LL;
  v10 = v9 / 0xC;
  v192 = v9 / 0xC;
  if ( a5 )
  {
    v11 = 12;
  }
  else
  {
    v11 = (a6 & 0x10) != 0 ? 43 : 1;
  }
  v12 = *((unsigned int *)v8 + 505);
  v13 = 4 * v10;
  v183 = 4 * v10;
  v14 = 4 * v10 + v12 + 48;
  if ( v14 <= *((_DWORD *)v8 + 647) )
  {
    v15 = (__int64)v8;
    *((_DWORD *)v8 + 505) = v14;
  }
  else
  {
    v15 = sub_140B13020(v8, v14, *((_DWORD *)v8 + 585));
    if ( !v15 )
    {
      return 3221225626LL;
    }
    v17 = *((_DWORD *)v8 + 612);
    if ( (v17 & 4) == 0 )
    {
      v18 = *((_DWORD *)v8 + 505);
      v19 = *((_QWORD *)v8 + 249);
      v20 = (v17 & 0x20000000) != 0 ? *((_DWORD *)v8 + 585) : 0;
      if ( v18 >= 8 )
      {
        v21 = (unsigned __int64)v18 >> 3;
        do
        {
          *(_QWORD *)v8 = 0LL;
          v18 -= 8;
          v8 += 8;
          --v21;
        }
        while ( v21 );
      }
      for ( ; v18; --v18 )
      {
        *v8++ = 0;
      }
      v22 = *(_DWORD *)(v15 + 2340);
      *(_DWORD *)(v15 + 2340) = v20;
      if ( v20 == 3 )
      {
        (*(void (__fastcall **)(__int64))(v15 + 872))(v19);
      }
      else if ( (*(_DWORD *)(v15 + 2448) & 0x10000000) != 0 || !v20 )
      {
        (*(void (__fastcall **)(__int64))(v15 + 248))(v19);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD))(v15 + 552))(v19 - 8, *(_QWORD *)(v19 - 8));
      }
      *(_DWORD *)(v15 + 2340) = v22;
    }
    *(_DWORD *)(v15 + 2448) &= ~4u;
  }
  ++*(_DWORD *)(v15 + 2060);
  v23 = 48;
  v24 = (unsigned int *)(v15 + v12);
  v190 = (int *)v24;
  v25 = v24;
  v26 = 6LL;
  do
  {
    *(_QWORD *)v25 = 0LL;
    v23 -= 8;
    v25 += 2;
    --v26;
  }
  while ( v26 );
  for ( ; v23; --v23 )
  {
    *(_BYTE *)v25 = 0;
    v25 = (unsigned int *)((char *)v25 + 1);
  }
  *v24 = v11;
  v27 = a2;
  *((_QWORD *)v24 + 1) = a2;
  v28 = (const char *)a2;
  v24[4] = v9;
  *(_DWORD *)(v15 + 2088) += v9;
  v29 = *(_DWORD *)(v15 + 2068);
  v30 = *(_QWORD *)(v15 + 2072);
  if ( v28 < &v28[v9] )
  {
    do
    {
      _mm_prefetch(v28, 0);
      v28 += 64;
    }
    while ( v28 < (const char *)a2 + v9 );
  }
  v31 = *(_QWORD *)(v15 + 2072);
  v32 = (unsigned int)v9 >> 7;
  if ( (unsigned int)v9 >> 7 )
  {
    do
    {
      v33 = 8LL;
      do
      {
        v34 = *((_QWORD *)v27 + 1) ^ __ROL8__(*(_QWORD *)v27 ^ v31, v29);
        v27 += 4;
        v31 = __ROL8__(v34, v29);
        --v33;
      }
      while ( v33 );
      v35 = (__ROL8__(v30 ^ ((char *)v27 - (char *)a2), 17) ^ v30 ^ (unsigned __int64)((char *)v27 - (char *)a2))
          * (unsigned __int128)0x7010008004002001uLL;
      v242 = *((_QWORD *)&v35 + 1);
      v29 = ((unsigned __int8)v35 ^ (unsigned __int8)(BYTE8(v35) ^ v29)) & 0x3F;
      if ( !v29 )
      {
        LOBYTE(v29) = 1;
      }
      --v32;
    }
    while ( v32 );
    v13 = v183;
  }
  v36 = v9 & 0x7F;
  if ( (unsigned int)v36 >= 8 )
  {
    v37 = (v9 & 0x7F) >> 3;
    do
    {
      v31 = __ROL8__(*(_QWORD *)v27 ^ v31, v29);
      v27 += 2;
      v36 = (unsigned int)(v36 - 8);
      --v37;
    }
    while ( v37 );
  }
  if ( (_DWORD)v36 )
  {
    do
    {
      v38 = *(unsigned __int8 *)v27;
      v27 = (unsigned int *)((char *)v27 + 1);
      v31 = __ROL8__(v38 ^ v31, v29);
      v39 = (_DWORD)v36 == 1;
      v36 = (unsigned int)(v36 - 1);
    }
    while ( !v39 );
  }
  for ( i = v31; ; v31 = (unsigned int)i ^ (unsigned int)v31 )
  {
    i >>= 31;
    if ( !i )
    {
      break;
    }
  }
  LODWORD(v31) = v31 & 0x7FFFFFFF;
  v24[5] = v31;
  *(_DWORD *)(v15 + 2088) += v9;
  v41 = v24 + 6;
  v42 = -1073741275;
  *(_QWORD *)a1 = v15;
  v43 = *(_QWORD *)(v15 + 1336);
  CurrentIrql = KeGetCurrentIrql();
  v44 = 15LL;
  __writecr8(0xFuLL);
  (*(void (__fastcall **)(__int64, __int64, unsigned __int64, unsigned int *))(v15 + 336))(v43, v36, v31, v27);
  v45 = 24;
  v46 = **(unsigned int ***)(v15 + 1560);
  v47 = (unsigned __int64)(v46 + 4);
  while ( *(_QWORD *)(v47 + 8) != a4 )
  {
    v47 += 24LL;
    if ( v47 >= (unsigned __int64)&v46[6 * *v46 + 4] )
    {
      goto LABEL_49;
    }
  }
  v42 = 0;
  *(_OWORD *)v41 = *(_OWORD *)v47;
  v41[2] = *(_QWORD *)(v47 + 16);
LABEL_49:
  (*(void (__fastcall **)(_QWORD))(v15 + 400))(*(_QWORD *)(v15 + 1336));
  __writecr8(CurrentIrql);
  if ( v42 >= 0 )
  {
    v50 = v190;
    v51 = a4;
  }
  else
  {
    v48 = v41;
    v49 = 3LL;
    do
    {
      *v48 = 0LL;
      v45 -= 8;
      ++v48;
      --v49;
    }
    while ( v49 );
    for ( ; v45; --v45 )
    {
      *(_BYTE *)v48 = 0;
      v48 = (_QWORD *)((char *)v48 + 1);
    }
    v50 = v190;
    v51 = a4;
    *((_QWORD *)v190 + 4) = a4;
    v190[10] = *(_DWORD *)(v187 + 80);
    *v41 = 1LL;
  }
  v52 = v50 + 12;
  v186 = v50 + 12;
  if ( v13 >= 8 )
  {
    v53 = (unsigned __int64)v13 >> 3;
    do
    {
      *v52 = -1LL;
      v13 -= 8;
      ++v52;
      --v53;
    }
    while ( v53 );
  }
  for ( ; v13; --v13 )
  {
    *(_BYTE *)v52 = -1;
    v52 = (_QWORD *)((char *)v52 + 1);
  }
  v54 = 0;
  v55 = a2;
  v56 = -1;
  v182 = -1;
  v184 = 0;
  v191 = 0LL;
  v39 = (*(_DWORD *)(v15 + 2452) & 0x40) == 0;
  v241 = &a2[3 * (unsigned int)v192];
  v57 = -9;
  if ( !v39 )
  {
    v57 = a6;
  }
  v200 = v57;
  if ( a2 == &a2[3 * (unsigned int)v192] )
  {
    *a7 = 0;
    *a8 = 0;
    return 0LL;
  }
  if ( (*(_DWORD *)(v15 + 2448) & 0x200000) != 0 )
  {
    v254 = 0;
    v59 = &v194;
    v60 = 120;
    do
    {
      *v59 = 0LL;
      v60 -= 8;
      ++v59;
      --v44;
    }
    while ( v44 );
    for ( ; v60; --v60 )
    {
      *(_BYTE *)v59 = 0;
      v59 = (__int64 *)((char *)v59 + 1);
    }
    v58 = 0;
  }
  else
  {
    v58 = 1024;
    v194 = v15;
    v254 = 1024;
    v196 = 0LL;
    KeInitializeGate((__int64)v195, 0);
  }
  v61 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, ULONG_PTR, _QWORD))(v15 + 528))(v187, v51, *a2);
  v237 = (__int64)v61;
  v193 = v11;
  if ( !v61 )
  {
    v150 = a4;
LABEL_287:
    if ( (*(_DWORD *)(v15 + 2448) & 0x200000) == 0 )
    {
      v222 = 317;
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v150, 8uLL, 0LL);
    }
    if ( !*(_DWORD *)(v15 + 2296) )
    {
      *(_QWORD *)(v15 + 2312) = 0LL;
      *(_QWORD *)(v15 + 2304) = v15 - 0x5C5FC0A76E374B18LL;
      *(_QWORD *)(v15 + 2320) = 271LL;
      *(_QWORD *)(v15 + 2328) = v150;
      *(_DWORD *)(v15 + 2296) = 1;
      __ba(v15, 0LL);
    }
    if ( !v58 )
    {
      return 3221225595LL;
    }
    if ( !v181 )
    {
      goto LABEL_322;
    }
    v166 = __rdtsc();
    v167 = (__ROR8__(v166, 3) ^ v166) * (unsigned __int128)0x7010008004002001uLL;
    v249 = *((_QWORD *)&v167 + 1);
    v168 = ((unsigned __int64)v167 ^ *((_QWORD *)&v167 + 1)) % 0xB;
    if ( (unsigned int)v168 > 5 )
    {
      v172 = v168 - 6;
      if ( v172 )
      {
        v173 = v172 - 1;
        if ( v173 )
        {
          v174 = v173 - 1;
          if ( v174 )
          {
            if ( v174 == 1 )
            {
              v229 = -1333354875;
              v171 = __ROR4__(-1333354868, 33);
            }
            else
            {
              v175 = __rdtsc();
              v176 = __ROR8__(v175, 3);
              v250 = ((v176 ^ v175) * (unsigned __int128)0x7010008004002001uLL) >> 64;
              v177 = (67117057 * (v176 ^ v175)) ^ v250;
              v171 = ((((((v177 % 0x1A + 97) << 8) | ((v177 >> 5)
                                                    - 26
                                                    * ((unsigned int)((1321528399 * (unsigned __int64)(v177 >> 5)) >> 32) >> 3)
                                                    + 65)) << 8) | ((v177 >> 10) % 0x1A + 97)) << 8) | ((v177 >> 15) % 0x1A + 65);
            }
          }
          else
          {
            v230 = 1684422978;
            v171 = __ROR4__(1684422978, 8);
          }
        }
        else
        {
          v231 = -2100910376;
          v171 = __ROL4__(-2100910376, 7);
        }
      }
      else
      {
        v171 = __ROR4__(1314342516, 24);
      }
    }
    else if ( (_DWORD)v168 == 5 )
    {
      v228 = 680282605;
      v171 = __ROR4__(680282605, 5);
    }
    else if ( (_DWORD)v168 )
    {
      v169 = v168 - 1;
      if ( v169 )
      {
        v170 = v169 - 1;
        if ( v170 )
        {
          if ( v170 == 1 )
          {
            v224 = -1474152136;
            v171 = __ROR4__(-1474152133, 15);
          }
          else
          {
            v223 = 1728537748;
            v171 = __ROL4__(1728537748, 4);
          }
        }
        else
        {
          v225 = -2051698419;
          v171 = __ROR4__(-2051698419, 2);
        }
      }
      else
      {
        v226 = -1297272415;
        v171 = __ROL4__(-1297272415, 1);
      }
    }
    else
    {
      v227 = -795291432;
      v171 = __ROR4__(-795291432, 6);
    }
    v178 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v15 + 240))(64LL, 80LL, v171);
    v179 = v197;
    if ( v178 )
    {
      v179 = (_BYTE *)v178;
    }
    *(_QWORD *)v179 = &v194;
    *((_QWORD *)v179 + 2) = v188;
    *((_QWORD *)v179 + 3) = v189;
    *((_QWORD *)v179 + 8) = sub_140B1B300;
    *((_QWORD *)v179 + 1) = v150;
    *((_DWORD *)v179 + 8) = v181;
    *((_DWORD *)v179 + 10) = 0;
    *((_QWORD *)v179 + 9) = v179;
    *((_QWORD *)v179 + 6) = 0LL;
    if ( _InterlockedIncrement((volatile signed __int32 *)&v196) == 1 && HIDWORD(v196) )
    {
      KeWaitForGate((__int64)v195, 0, 0);
    }
    HIDWORD(v196) = 1;
    ExQueueWorkItem((PWORK_QUEUE_ITEM)(v179 + 48), CriticalWorkQueue);
    if ( v179 == v197 )
    {
      if ( !HIDWORD(v196) )
      {
        return 3221225595LL;
      }
      do
      {
        KeWaitForGate((__int64)v195, 0, 0);
      }
      while ( (_DWORD)v196 );
      v196 = 0LL;
      v180 = 0;
    }
    else
    {
LABEL_322:
      v180 = HIDWORD(v196);
    }
    while ( v180 )
    {
      KeWaitForGate((__int64)v195, 0, 0);
      v180 = v196;
    }
    return 3221225595LL;
  }
LABEL_74:
  v62 = 0;
  if ( (v61[9] & 0x2000000) != 0 )
  {
LABEL_77:
    v62 = 1;
    goto LABEL_105;
  }
  v63 = *v61;
  if ( *v61 == 1414090313 )
  {
    if ( v61[1] == 1195525195 )
    {
      goto LABEL_77;
    }
  }
  else if ( v63 == 1162297680 )
  {
    v64 = *((_WORD *)v61 + 2);
    if ( v64 == 30839 || v64 == 29303 || v64 == 30583 )
    {
      goto LABEL_77;
    }
    goto LABEL_85;
  }
  if ( v63 == 1095914053 && *((_WORD *)v61 + 2) == 16724 )
  {
    goto LABEL_77;
  }
LABEL_85:
  v65 = *(char **)(v15 + 2352);
  v66 = 7;
  v67 = *(__int64 **)(v15 + 2360);
  v68 = *(char **)(v15 + 2368);
  v69 = (char *)v61 - v65;
  v70 = *(char **)(v15 + 2376);
  while ( 1 )
  {
    v71 = (unsigned __int8)v65[v69];
    v72 = (unsigned __int8)*v65++;
    if ( v71 != v72 )
    {
      break;
    }
    if ( !--v66 )
    {
LABEL_103:
      v62 = 1;
      goto LABEL_104;
    }
  }
  v73 = 8;
  v74 = (__int64 *)v61;
  while ( 1 )
  {
    v75 = *v74++;
    v76 = *v67++;
    if ( v75 != v76 )
    {
      break;
    }
    v73 -= 8;
    if ( v73 < 8 )
    {
      if ( !v73 )
      {
        goto LABEL_103;
      }
      while ( 1 )
      {
        v77 = *(unsigned __int8 *)v74;
        v74 = (__int64 *)((char *)v74 + 1);
        v78 = *(unsigned __int8 *)v67;
        v67 = (__int64 *)((char *)v67 + 1);
        if ( v77 != v78 )
        {
          goto LABEL_96;
        }
        if ( !--v73 )
        {
          goto LABEL_103;
        }
      }
    }
  }
LABEL_96:
  v79 = 4;
  v80 = (char *)v61 - v68;
  while ( 1 )
  {
    v81 = (unsigned __int8)v68[v80];
    v82 = (unsigned __int8)*v68++;
    if ( v81 != v82 )
    {
      break;
    }
    if ( !--v79 )
    {
      goto LABEL_103;
    }
  }
  v83 = 6;
  v84 = (char *)v61 - v70;
  while ( 1 )
  {
    v85 = (unsigned __int8)v70[v84];
    v86 = (unsigned __int8)*v70++;
    if ( v85 != v86 )
    {
      break;
    }
    if ( !--v83 )
    {
      goto LABEL_103;
    }
  }
LABEL_104:
  v56 = v182;
  v55 = a2;
LABEL_105:
  v87 = v61[9];
  v88 = v193;
  if ( v87 < 0 )
  {
    v62 = 1;
  }
  v185 = v62;
  if ( v193 == 43 && (v87 & 0x20000000) == 0 )
  {
    v62 = 1;
    v185 = 1;
LABEL_111:
    if ( *v61 == 1414090313 && v61[1] == 1195525195 )
    {
      if ( (*(_DWORD *)(v15 + 2452) & 0x2000) != 0 )
      {
        v62 = 0;
      }
      v185 = v62;
    }
    goto LABEL_116;
  }
  if ( v62 )
  {
    goto LABEL_111;
  }
LABEL_116:
  v89 = v61[4];
  v90 = v61[3];
  if ( v89 <= v61[2] )
  {
    v89 = v61[2];
  }
  v91 = v90 + v89;
  v201 = v91;
  while ( 1 )
  {
    v92 = v55[2];
    if ( (v92 & 1) == 0 )
    {
      v93 = v55[2];
      if ( v92 >= v56 )
      {
        v93 = v56;
      }
      v182 = v93;
      if ( v92 > v184 )
      {
        v184 = v55[2];
        v182 = v93;
      }
    }
    v94 = *v55;
    v95 = a4 + *v55;
    v96 = v55[1] - *v55;
    if ( v88 == 43 )
    {
      if ( v62
        || v90 - v94 < 6
        || v94 - v54 < 6
        || (v97 = *(_BYTE *)(v95 - 1), *(_BYTE *)(v95 - 6) != 76)
        || *(_BYTE *)(v95 - 5) != 0x87
        || *(_BYTE *)(v95 - 4)
        || *(_BYTE *)(v95 - 3) != 0x98
        || *(_BYTE *)(v95 - 2) != 0xC3
        || v97 != -112 && v97 != -15 )
      {
LABEL_146:
        if ( v181 )
        {
          v103 = __rdtsc();
          v104 = (__ROR8__(v103, 3) ^ v103) * (unsigned __int128)0x7010008004002001uLL;
          v243 = *((_QWORD *)&v104 + 1);
          v105 = ((unsigned __int64)v104 ^ *((_QWORD *)&v104 + 1)) % 0xB;
          if ( (unsigned int)v105 > 5 )
          {
            v109 = v105 - 6;
            if ( v109 )
            {
              v110 = v109 - 1;
              if ( v110 )
              {
                v111 = v110 - 1;
                if ( v111 )
                {
                  if ( v111 == 1 )
                  {
                    v238 = -1333354875;
                    v108 = __ROR4__(-1333354868, 33);
                  }
                  else
                  {
                    v112 = __rdtsc();
                    v113 = __ROR8__(v112, 3);
                    v251 = ((v113 ^ v112) * (unsigned __int128)0x7010008004002001uLL) >> 64;
                    v114 = (67117057 * (v113 ^ v112)) ^ v251;
                    v108 = ((((((v114 % 0x1A + 97) << 8) | ((v114 >> 5)
                                                          - 26
                                                          * ((unsigned int)((1321528399 * (unsigned __int64)(v114 >> 5)) >> 32) >> 3)
                                                          + 65)) << 8) | ((v114 >> 10) % 0x1A + 97)) << 8) | ((v114 >> 15) % 0x1A + 65);
                  }
                }
                else
                {
                  v239 = 1684422978;
                  v108 = __ROR4__(1684422978, 8);
                }
              }
              else
              {
                v198 = -2100910376;
                v108 = __ROL4__(-2100910376, 7);
              }
            }
            else
            {
              v199 = 1314342514;
              v108 = __ROR4__(1314342516, 24);
            }
          }
          else if ( (_DWORD)v105 == 5 )
          {
            v236 = 680282605;
            v108 = __ROR4__(680282605, 5);
          }
          else if ( (_DWORD)v105 )
          {
            v106 = v105 - 1;
            if ( v106 )
            {
              v107 = v106 - 1;
              if ( v107 )
              {
                if ( v107 == 1 )
                {
                  v233 = -1474152136;
                  v108 = __ROR4__(-1474152133, 15);
                }
                else
                {
                  v232 = 1728537748;
                  v108 = __ROL4__(1728537748, 4);
                }
              }
              else
              {
                v234 = -2051698419;
                v108 = __ROR4__(-2051698419, 2);
              }
            }
            else
            {
              v235 = -1297272415;
              v108 = __ROL4__(-1297272415, 1);
            }
          }
          else
          {
            v219 = -795291432;
            v108 = __ROR4__(-795291432, 6);
          }
          v115 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v15 + 240))(64LL, 80LL, v108);
          v116 = v197;
          if ( v115 )
          {
            v116 = (_BYTE *)v115;
          }
          *(_QWORD *)v116 = &v194;
          *((_QWORD *)v116 + 1) = a4;
          *((_QWORD *)v116 + 2) = v188;
          *((_QWORD *)v116 + 3) = v189;
          *((_QWORD *)v116 + 8) = sub_140B1B300;
          *((_DWORD *)v116 + 8) = v181;
          *((_DWORD *)v116 + 10) = 0;
          *((_QWORD *)v116 + 9) = v116;
          *((_QWORD *)v116 + 6) = 0LL;
          if ( _InterlockedIncrement((volatile signed __int32 *)&v196) == 1 && HIDWORD(v196) )
          {
            KeWaitForGate((__int64)v195, 0, 0);
          }
          HIDWORD(v196) = 1;
          ExQueueWorkItem((PWORK_QUEUE_ITEM)(v116 + 48), CriticalWorkQueue);
          if ( v116 == v197 && HIDWORD(v196) )
          {
            do
            {
              KeWaitForGate((__int64)v195, 0, 0);
            }
            while ( (_DWORD)v196 );
            v196 = 0LL;
            v61 = (_DWORD *)v237;
          }
          v181 = 0;
        }
        v117 = v186;
        *v186 = 0x80000000;
LABEL_179:
        v118 = v181;
LABEL_242:
        v119 = v254;
        goto LABEL_243;
      }
    }
    else if ( v62 )
    {
      goto LABEL_146;
    }
    if ( (v200 & 8) != 0 )
    {
      v88 = 4095LL;
      if ( (((v95 & 0xFFF) + v96 + 4095) & 0xFFFFFFFFFFFFF000uLL) != 0x1000 || (v95 & 0xFFFFFFFFFFFFF000uLL) != v191 )
      {
        if ( (_DWORD)v96 && (*(_DWORD *)(v15 + 2452) & 0x40) != 0 )
        {
          v98 = KeGetCurrentIrql();
          __writecr8(2uLL);
          v99 = v95 & 0xFFFFFFFFFFFFF000uLL;
          v100 = (v95 & 0xFFFFFFFFFFFFF000uLL) - 1;
          while ( 2 )
          {
            v101 = v98;
            while ( 1 )
            {
              v102 = (*(__int64 (__fastcall **)(unsigned __int64, __int64))(v15 + 1128))(v99, 1LL);
              if ( v102 != -1073741267 )
              {
                break;
              }
              if ( v98 > 1u )
              {
                goto LABEL_181;
              }
              v101 = v98;
              __writecr8(v98);
              KeGetCurrentIrql();
              __writecr8(2uLL);
            }
            if ( v102 < 0 )
            {
              __writecr8(v101);
              goto LABEL_185;
            }
LABEL_181:
            v99 += 4096LL;
            v100 += 4096LL;
            if ( v100 != (((unsigned int)v96 + v95 - 1) | 0xFFF) )
            {
              continue;
            }
            break;
          }
          __writecr8(v101);
        }
        else
        {
LABEL_185:
          if ( !*(_DWORD *)(v15 + 2296) )
          {
            *(_QWORD *)(v15 + 2304) = v15 - 0x5C5FC0A76E374B18LL;
            *(_QWORD *)(v15 + 2312) = (char *)v190 - 0x4C48B4211BBACBEBLL;
            *(_QWORD *)(v15 + 2320) = *v190;
            *(_QWORD *)(v15 + 2328) = v95;
            *(_DWORD *)(v15 + 2296) = 1;
            __ba(v15, 0LL);
          }
        }
        v61 = (_DWORD *)v237;
        v62 = v185;
        v91 = v201;
        v191 = (v95 + (unsigned int)v96) & 0xFFFFFFFFFFFFF000uLL;
      }
    }
    v119 = v254;
    if ( !v254 )
    {
      *(_DWORD *)(v15 + 2088) += v96;
      v88 = v95;
      v120 = *(_DWORD *)(v15 + 2068);
      v121 = (const char *)v95;
      v122 = *(_QWORD *)(v15 + 2072);
      v123 = v95 + (unsigned int)v96;
      if ( v95 < v123 )
      {
        do
        {
          _mm_prefetch(v121, 0);
          v121 += 64;
        }
        while ( (unsigned __int64)v121 < v123 );
      }
      v124 = *(_QWORD *)(v15 + 2072);
      v125 = (unsigned int)v96 >> 7;
      if ( (unsigned int)v96 >> 7 )
      {
        do
        {
          v126 = 8LL;
          do
          {
            v127 = *(_QWORD *)(v88 + 8) ^ __ROL8__(*(_QWORD *)v88 ^ v124, v120);
            v88 += 16LL;
            v124 = __ROL8__(v127, v120);
            --v126;
          }
          while ( v126 );
          v128 = (__ROL8__(v122 ^ (v88 - v95), 17) ^ v122 ^ (v88 - v95)) * (unsigned __int128)0x7010008004002001uLL;
          v244 = *((_QWORD *)&v128 + 1);
          v120 = ((unsigned __int8)v128 ^ (unsigned __int8)(BYTE8(v128) ^ v120)) & 0x3F;
          if ( !v120 )
          {
            LOBYTE(v120) = 1;
          }
          --v125;
        }
        while ( v125 );
        v62 = v185;
      }
      v129 = v96 & 0x7F;
      if ( v129 >= 8 )
      {
        v130 = (unsigned __int64)v129 >> 3;
        do
        {
          v124 = __ROL8__(*(_QWORD *)v88 ^ v124, v120);
          v88 += 8LL;
          v129 -= 8;
          --v130;
        }
        while ( v130 );
      }
      for ( ; v129; --v129 )
      {
        v131 = *(unsigned __int8 *)v88++;
        v124 = __ROL8__(v131 ^ v124, v120);
      }
      for ( j = v124; ; LODWORD(v124) = j ^ v124 )
      {
        j >>= 31;
        if ( !j )
        {
          break;
        }
      }
      v117 = v186;
      *v186 = v124 & 0x7FFFFFFF;
      goto LABEL_179;
    }
    v117 = v186;
    if ( v181 )
    {
      v134 = v188;
      v133 = v189;
    }
    else
    {
      v133 = v186;
      v134 = a2;
      v188 = a2;
      v189 = v186;
    }
    v118 = v181 + 1;
    v181 = v118;
    if ( v118 >= v254 )
    {
      v135 = __rdtsc();
      v136 = (__ROR8__(v135, 3) ^ v135) * (unsigned __int128)0x7010008004002001uLL;
      v245 = *((_QWORD *)&v136 + 1);
      v137 = ((unsigned __int64)v136 ^ *((_QWORD *)&v136 + 1)) % 0xB;
      if ( (unsigned int)v137 > 5 )
      {
        v141 = v137 - 6;
        if ( v141 )
        {
          v142 = v141 - 1;
          if ( v142 )
          {
            v143 = v142 - 1;
            if ( v143 )
            {
              if ( v143 == 1 )
              {
                v208 = -1333354875;
                v140 = __ROR4__(-1333354868, 33);
              }
              else
              {
                v144 = __rdtsc();
                v145 = __ROR8__(v144, 3);
                v246 = ((v145 ^ v144) * (unsigned __int128)0x7010008004002001uLL) >> 64;
                v146 = (67117057 * (v145 ^ v144)) ^ v246;
                v140 = ((((((v146 % 0x1A + 97) << 8) | ((v146 >> 5)
                                                      - 26
                                                      * ((unsigned int)((1321528399 * (unsigned __int64)(v146 >> 5)) >> 32) >> 3)
                                                      + 65)) << 8) | ((v146 >> 10) % 0x1A + 97)) << 8) | ((v146 >> 15) % 0x1A + 65);
              }
            }
            else
            {
              v209 = 1684422978;
              v140 = __ROR4__(1684422978, 8);
            }
          }
          else
          {
            v210 = -2100910376;
            v140 = __ROL4__(-2100910376, 7);
          }
        }
        else
        {
          v211 = 1314342514;
          v140 = __ROR4__(1314342516, 24);
        }
      }
      else if ( (_DWORD)v137 == 5 )
      {
        v207 = 680282605;
        v140 = __ROR4__(680282605, 5);
      }
      else if ( (_DWORD)v137 )
      {
        v138 = v137 - 1;
        if ( v138 )
        {
          v139 = v138 - 1;
          if ( v139 )
          {
            if ( v139 == 1 )
            {
              v203 = -1474152136;
              v140 = __ROR4__(-1474152133, 15);
            }
            else
            {
              v202 = 1728537748;
              v140 = __ROL4__(1728537748, 4);
            }
          }
          else
          {
            v204 = -2051698419;
            v140 = __ROR4__(-2051698419, 2);
          }
        }
        else
        {
          v205 = -1297272415;
          v140 = __ROL4__(-1297272415, 1);
        }
      }
      else
      {
        v206 = -795291432;
        v140 = __ROR4__(-795291432, 6);
      }
      v147 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v15 + 240))(64LL, 80LL, v140);
      v148 = v197;
      if ( v147 )
      {
        v148 = (_BYTE *)v147;
      }
      *(_QWORD *)v148 = &v194;
      *((_QWORD *)v148 + 1) = a4;
      *((_QWORD *)v148 + 3) = v133;
      *((_QWORD *)v148 + 2) = v134;
      *((_QWORD *)v148 + 8) = sub_140B1B300;
      *((_DWORD *)v148 + 8) = v181;
      *((_DWORD *)v148 + 10) = 0;
      *((_QWORD *)v148 + 9) = v148;
      *((_QWORD *)v148 + 6) = 0LL;
      if ( _InterlockedIncrement((volatile signed __int32 *)&v196) == 1 && HIDWORD(v196) )
      {
        KeWaitForGate((__int64)v195, 0, 0);
      }
      HIDWORD(v196) = 1;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v148 + 48), CriticalWorkQueue);
      if ( v148 == v197 && HIDWORD(v196) )
      {
        do
        {
          KeWaitForGate((__int64)v195, 0, 0);
        }
        while ( (_DWORD)v196 );
        v196 = 0LL;
      }
      v117 = v186;
      v118 = 0;
      v181 = 0;
      goto LABEL_242;
    }
LABEL_243:
    v54 = a2[1];
    v55 = a2 + 3;
    a2 = v55;
    if ( v55 == v241 )
    {
      break;
    }
    v149 = *v55;
    v90 = v61[3];
    v186 = v117 + 1;
    if ( (unsigned int)v149 >= v90 )
    {
      v56 = v182;
      v88 = v193;
      if ( v55[1] <= v91 )
      {
        continue;
      }
    }
    v150 = a4;
    v237 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR, __int64, __int64))(v15 + 528))(v187, a4, v149, v88);
    v61 = (_DWORD *)v237;
    if ( v237 )
    {
      v56 = v182;
      goto LABEL_74;
    }
    v58 = v254;
    goto LABEL_287;
  }
  v151 = v182;
  if ( v182 == -1 )
  {
    v151 = -(v184 != 0);
  }
  *a7 = v151;
  *a8 = v184;
  if ( v119 )
  {
    if ( v118 )
    {
      v152 = __rdtsc();
      v153 = (__ROR8__(v152, 3) ^ v152) * (unsigned __int128)0x7010008004002001uLL;
      v247 = *((_QWORD *)&v153 + 1);
      v154 = ((unsigned __int64)v153 ^ *((_QWORD *)&v153 + 1)) % 0xB;
      if ( (unsigned int)v154 > 5 )
      {
        v158 = v154 - 6;
        if ( v158 )
        {
          v159 = v158 - 1;
          if ( v159 )
          {
            v160 = v159 - 1;
            if ( v160 )
            {
              if ( v160 == 1 )
              {
                v218 = -1333354875;
                v157 = __ROR4__(-1333354868, 33);
              }
              else
              {
                v161 = __rdtsc();
                v162 = __ROR8__(v161, 3);
                v248 = ((v162 ^ v161) * (unsigned __int128)0x7010008004002001uLL) >> 64;
                v163 = (67117057 * (v162 ^ v161)) ^ v248;
                v157 = ((((((v163 % 0x1A + 97) << 8) | ((v163 >> 5)
                                                      - 26
                                                      * ((unsigned int)((1321528399 * (unsigned __int64)(v163 >> 5)) >> 32) >> 3)
                                                      + 65)) << 8) | ((v163 >> 10)
                                                                    - 26
                                                                    * ((unsigned int)((1321528399
                                                                                     * (unsigned __int64)(v163 >> 10)) >> 32) >> 3)
                                                                    + 97)) << 8) | ((v163 >> 15) % 0x1A + 65);
              }
            }
            else
            {
              v240 = 1684422978;
              v157 = __ROR4__(1684422978, 8);
            }
          }
          else
          {
            v220 = -2100910376;
            v157 = __ROL4__(-2100910376, 7);
          }
        }
        else
        {
          v221 = 1314342514;
          v157 = __ROR4__(1314342516, 24);
        }
      }
      else if ( (_DWORD)v154 == 5 )
      {
        v217 = 680282605;
        v157 = __ROR4__(680282605, 5);
      }
      else if ( (_DWORD)v154 )
      {
        v155 = v154 - 1;
        if ( v155 )
        {
          v156 = v155 - 1;
          if ( v156 )
          {
            if ( v156 == 1 )
            {
              v213 = -1474152136;
              v157 = __ROR4__(-1474152133, 15);
            }
            else
            {
              v212 = 1728537748;
              v157 = __ROL4__(1728537748, 4);
            }
          }
          else
          {
            v214 = -2051698419;
            v157 = __ROR4__(-2051698419, 2);
          }
        }
        else
        {
          v215 = -1297272415;
          v157 = __ROL4__(-1297272415, 1);
        }
      }
      else
      {
        v216 = -795291432;
        v157 = __ROR4__(-795291432, 6);
      }
      v164 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v15 + 240))(64LL, 80LL, v157);
      v165 = v197;
      if ( v164 )
      {
        v165 = (_BYTE *)v164;
      }
      *(_QWORD *)v165 = &v194;
      *((_QWORD *)v165 + 1) = a4;
      *((_QWORD *)v165 + 2) = v188;
      *((_QWORD *)v165 + 3) = v189;
      *((_QWORD *)v165 + 8) = sub_140B1B300;
      *((_DWORD *)v165 + 8) = v118;
      *((_DWORD *)v165 + 10) = 0;
      *((_QWORD *)v165 + 9) = v165;
      *((_QWORD *)v165 + 6) = 0LL;
      if ( _InterlockedIncrement((volatile signed __int32 *)&v196) == 1 && HIDWORD(v196) )
      {
        KeWaitForGate((__int64)v195, 0, 0);
      }
      HIDWORD(v196) = 1;
      ExQueueWorkItem((PWORK_QUEUE_ITEM)(v165 + 48), CriticalWorkQueue);
      if ( v165 == v197 )
      {
        if ( !HIDWORD(v196) )
        {
          return 0LL;
        }
        do
        {
          KeWaitForGate((__int64)v195, 0, 0);
        }
        while ( (_DWORD)v196 );
        v196 = 0LL;
      }
    }
    if ( HIDWORD(v196) )
    {
      do
      {
        KeWaitForGate((__int64)v195, 0, 0);
      }
      while ( (_DWORD)v196 );
    }
  }
  return 0LL;
}
