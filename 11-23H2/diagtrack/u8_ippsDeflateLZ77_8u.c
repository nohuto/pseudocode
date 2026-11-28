/*
 * XREFs of u8_ippsDeflateLZ77_8u @ 0x180012B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     u8_ownsDeflateLZ77_8u_Best @ 0x18016E880 (u8_ownsDeflateLZ77_8u_Best.c)
 *     u8_ownsDeflateLZ77_8u_Average @ 0x18016EBB0 (u8_ownsDeflateLZ77_8u_Average.c)
 *     u8_ownsDeflateLZ77_8u_Fast @ 0x18016EE70 (u8_ownsDeflateLZ77_8u_Fast.c)
 *     normalize_0 @ 0x1802DD468 (normalize_0.c)
 */

__int64 __fastcall u8_ippsDeflateLZ77_8u(
        _QWORD *a1,
        _DWORD *a2,
        int *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        int *a13,
        int a14,
        int a15)
{
  __int64 v15; // r10
  int v18; // ebx
  __int64 v19; // r11
  int v20; // eax
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r13
  __int64 v25; // rsi
  unsigned int v26; // eax
  __int64 v27; // r13
  unsigned int v28; // edi
  int v29; // r14d
  __int64 v30; // r15
  int v31; // ebx
  int v32; // edx
  __int64 v33; // r10
  int v34; // ebx
  int v35; // edx
  unsigned __int8 v36; // r8
  int v37; // r15d
  __int64 v38; // rax
  unsigned __int8 *v39; // rdx
  __int64 v40; // rbx
  unsigned __int64 v41; // r15
  unsigned __int8 *v42; // r11
  unsigned int v43; // edi
  int v44; // r9d
  int v45; // r8d
  int v46; // ebx
  int v47; // r14d
  int v48; // r14d
  __int64 v49; // r10
  int v50; // edx
  __int64 v51; // rdi
  unsigned __int8 *v52; // rdx
  __int64 v53; // rax
  __int64 v54; // rax
  __int16 v55; // di
  unsigned __int16 v56; // si
  int v57; // r11d
  int v58; // r10d
  int v59; // esi
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // rcx
  int v63; // edi
  int v65; // esi
  unsigned __int8 *v66; // rax
  __int64 v67; // r10
  unsigned __int8 *v68; // r13
  __int64 v69; // r10
  int v70; // r9d
  __int64 v71; // rbx
  unsigned int v72; // r10d
  unsigned __int8 *v73; // rdx
  unsigned __int8 *v74; // r8
  __int64 v75; // rdx
  unsigned __int8 *v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  unsigned __int8 *v79; // rax
  int v80; // eax
  __int64 v81; // rdx
  int v82; // eax
  unsigned __int64 v83; // r11
  __int64 v84; // rsi
  __int64 v85; // r9
  int v86; // r14d
  __int64 v87; // rdx
  __int64 v88; // rsi
  __int64 v89; // rax
  int v90; // r9d
  unsigned __int64 v91; // r11
  __int64 v92; // rdx
  __int64 v93; // rdi
  unsigned int v94; // r13d
  unsigned __int8 *v95; // rdx
  unsigned __int8 *v96; // r8
  __int64 v97; // rdx
  __int64 v98; // rcx
  int v99; // r11d
  unsigned __int8 *v100; // rax
  __int64 v101; // rax
  int v102; // ebx
  __int64 v103; // rdx
  __int64 v104; // rsi
  unsigned int v105; // r9d
  __int64 v106; // r10
  unsigned int v107; // r15d
  __int64 v108; // r8
  __int64 v109; // rax
  unsigned __int8 *v110; // r14
  __int64 v111; // rdx
  int v112; // edi
  int v113; // r11d
  int v114; // ecx
  int v115; // ebx
  __int64 v116; // r8
  int v117; // r13d
  __int64 v118; // r8
  int v119; // edx
  int v120; // r14d
  __int64 v121; // r11
  unsigned __int64 v122; // rdx
  __int64 v123; // rax
  int v124; // esi
  __int64 v125; // r9
  unsigned __int8 *v126; // rdx
  __int64 v127; // rax
  int v128; // r9d
  __int64 v129; // rdx
  unsigned int v130; // r13d
  unsigned __int8 *v131; // rdx
  unsigned __int8 *v132; // r8
  __int64 v133; // rdx
  unsigned __int64 v134; // rdx
  __int64 v135; // rcx
  __int64 v136; // r8
  unsigned __int8 *v137; // rax
  __int64 v138; // r14
  int v139; // edx
  unsigned __int64 v140; // rbx
  __int64 v141; // r8
  char *v142; // rsi
  __int64 v143; // rax
  __int64 v144; // rdx
  int v145; // r15d
  int v146; // edi
  int v147; // r11d
  int v148; // r13d
  __int64 v149; // r9
  __int64 v150; // r9
  char v151; // r10
  int v152; // edx
  __int16 v153; // r11
  __int64 v154; // rsi
  __int64 v155; // rax
  unsigned __int8 *v156; // rax
  __int64 v157; // rax
  int v158; // r9d
  __int64 v159; // rdi
  unsigned int v160; // r13d
  unsigned __int8 *v161; // rdx
  unsigned __int8 *v162; // r8
  __int64 v163; // rdx
  __int64 v164; // r9
  int v165; // r11d
  unsigned __int64 v166; // rdi
  __int64 v167; // r9
  int v168; // r14d
  unsigned __int8 *v169; // r8
  __int64 v170; // r9
  int v171; // edx
  unsigned __int8 *v172; // r10
  __int64 v173; // r9
  __int64 v174; // rcx
  int v175; // eax
  __int64 v176; // r8
  __int64 v177; // rcx
  __int64 v178; // r10
  __int64 v179; // rdi
  int v180; // r9d
  __int64 v181; // r12
  int v182; // edx
  __int16 v183; // r13
  int v184; // esi
  int v185; // r15d
  char v186; // r11
  __int64 v187; // r14
  int v188; // r8d
  int v189; // r9d
  int v190; // r10d
  int v191; // esi
  __int64 v192; // rbx
  unsigned __int8 *v193; // rax
  int v194; // edx
  unsigned int v195; // edi
  __int64 v196; // r8
  __int64 v197; // rbx
  unsigned __int8 *v198; // r8
  int v199; // eax
  __int64 v200; // rdx
  __int64 v201; // r10
  int v202; // edi
  int v203; // eax
  int v204; // edx
  __int64 v205; // r11
  __int64 v206; // r14
  int v207; // r10d
  __int64 v208; // rbx
  int v209; // edi
  int v210; // r11d
  unsigned __int8 *v211; // rsi
  __int64 v212; // rax
  __int64 v213; // r13
  int v214; // r10d
  int v215; // r15d
  __int64 v216; // r8
  __int64 v217; // r8
  __int64 v218; // r9
  int v219; // edx
  unsigned __int8 *v220; // r13
  unsigned __int8 v221; // r10
  int v222; // edx
  __int16 v223; // di
  __int64 v224; // rsi
  __int64 v225; // rax
  unsigned __int8 *v226; // rax
  __int64 v227; // rax
  int v228; // r9d
  __int64 v229; // r11
  unsigned int v230; // r10d
  unsigned __int8 *v231; // rdx
  unsigned __int8 *v232; // r8
  __int64 v233; // rdx
  int v234; // ebx
  __int64 v235; // r14
  __int64 v236; // r11
  __int64 v237; // rax
  unsigned __int8 *v238; // rsi
  unsigned int v239; // r9d
  int v240; // r10d
  int v241; // r13d
  unsigned __int64 v242; // rdx
  int v243; // ecx
  int v244; // ebx
  int v245; // r11d
  int v246; // edi
  __int64 v247; // r15
  int v248; // r9d
  __int64 v249; // r8
  __int64 v250; // r8
  int v251; // edx
  __int64 v252; // r9
  unsigned __int8 *v253; // r15
  unsigned __int8 v254; // r10
  __int16 v255; // di
  __int64 v256; // rsi
  __int64 v257; // rax
  unsigned __int8 *v258; // rax
  __int64 v259; // rax
  int v260; // r9d
  unsigned __int64 v261; // r11
  __int64 v262; // rbx
  unsigned int v263; // r13d
  unsigned __int8 *v264; // rdx
  unsigned __int8 *v265; // r8
  __int64 v266; // rdx
  unsigned int v267; // edx
  unsigned __int64 v268; // r10
  __int64 v269; // r9
  int v270; // r14d
  __int64 v271; // rdx
  int v272; // eax
  __int64 v273; // rdx
  int v274; // ebx
  __int64 v275; // r14
  __int64 v276; // r11
  __int64 v277; // rax
  char *v278; // rsi
  unsigned int v279; // r9d
  __int64 v280; // rdx
  int v281; // edi
  int v282; // r10d
  int v283; // r13d
  unsigned __int64 v284; // rdx
  int v285; // ecx
  int v286; // ebx
  int v287; // r11d
  int v288; // edi
  __int64 v289; // r15
  int v290; // r9d
  __int64 v291; // r8
  __int64 v292; // r8
  int v293; // edx
  __int64 v294; // r9
  unsigned __int8 *v295; // r15
  char v296; // r10
  __int16 v297; // di
  __int64 v298; // rsi
  __int64 v299; // rax
  unsigned __int8 *v300; // rax
  __int64 v301; // rax
  int v302; // r9d
  unsigned __int64 v303; // r11
  __int64 v304; // rbx
  unsigned int v305; // r13d
  unsigned __int8 *v306; // rdx
  unsigned __int8 *v307; // r8
  __int64 v308; // rdx
  int v309; // [rsp+90h] [rbp-80h] BYREF
  int v310; // [rsp+94h] [rbp-7Ch]
  int v311; // [rsp+98h] [rbp-78h]
  unsigned __int8 v312; // [rsp+9Ch] [rbp-74h]
  int v313; // [rsp+A0h] [rbp-70h] BYREF
  int v314; // [rsp+A4h] [rbp-6Ch]
  unsigned int v315; // [rsp+A8h] [rbp-68h]
  __int64 v316; // [rsp+B0h] [rbp-60h]
  int v317; // [rsp+B8h] [rbp-58h]
  __int64 v318; // [rsp+C0h] [rbp-50h]
  __int64 v319; // [rsp+C8h] [rbp-48h]
  __int64 v320; // [rsp+D0h] [rbp-40h]
  unsigned int v321; // [rsp+D8h] [rbp-38h]
  int v322; // [rsp+DCh] [rbp-34h]
  __int64 v323; // [rsp+E0h] [rbp-30h]
  __int64 v324; // [rsp+E8h] [rbp-28h]
  unsigned int v325; // [rsp+F0h] [rbp-20h]
  __int64 v326; // [rsp+F8h] [rbp-18h]
  __int64 v327; // [rsp+100h] [rbp-10h]
  int v328; // [rsp+108h] [rbp-8h]
  unsigned __int8 *v329; // [rsp+110h] [rbp+0h]
  unsigned __int64 v330; // [rsp+118h] [rbp+8h]
  __int64 v331; // [rsp+120h] [rbp+10h]
  __int64 v332; // [rsp+128h] [rbp+18h]
  __int64 v333; // [rsp+130h] [rbp+20h]
  int *v334; // [rsp+138h] [rbp+28h]
  int *v335; // [rsp+140h] [rbp+30h]
  _QWORD *v336; // [rsp+148h] [rbp+38h]
  _DWORD *v337; // [rsp+150h] [rbp+40h]
  __m128i si128; // [rsp+158h] [rbp+48h] BYREF
  int v339; // [rsp+168h] [rbp+58h]

  v15 = a4;
  v18 = *a3;
  v19 = a14;
  v333 = a10;
  v335 = a13;
  v20 = v18 + *a2;
  v326 = a4;
  v21 = a6;
  v334 = a3;
  v22 = a11;
  v336 = a1;
  v23 = a12;
  v337 = a2;
  v319 = a6;
  v323 = a9;
  v318 = a11;
  v320 = a12;
  if ( a5 + v20 >= 0x7FFFFFFF )
  {
    *v334 = a5;
    normalize_0(v18 - a5, a6, a8);
    if ( (int)v19 > 0 )
      normalize_0(v174, a7, a5);
    v23 = v320;
    v22 = v318;
    v21 = v319;
    v15 = v326;
  }
  v24 = *a1;
  v310 = 0;
  v25 = (unsigned int)*v334;
  v26 = *a2;
  v27 = v24 - v25;
  v28 = a8 - 1;
  v324 = v25;
  v316 = v27;
  v321 = a5 - 1;
  v29 = v25;
  v30 = v323;
  v31 = v26 + v25;
  v322 = v26 + v25;
  v314 = v26 + v25 - 260;
  v311 = v25;
  v309 = v25;
  v315 = a8 - 1;
  v32 = *v335;
  v332 = *v335;
  if ( (int)v19 >= 5 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v339 = 512;
    v328 = *((_DWORD *)&v335 + v19 + 1);
    v33 = v15 - (int)v25;
    v326 = v33;
    if ( v32 > 1 )
    {
      v34 = v314;
      v35 = v32 - 1;
      v36 = 0;
      v322 = 0;
      LOWORD(v325) = 0;
      v37 = 0;
      v38 = v35;
      v327 = v35;
      v312 = 0;
      if ( (_DWORD)v19 == 9 )
      {
        v272 = u8_ownsDeflateLZ77_8u_Best(
                 v27,
                 (unsigned int)litCodeTable,
                 v323,
                 v333,
                 v33,
                 (__int64)randVec,
                 v21,
                 a7,
                 a5,
                 v28,
                 v314,
                 v35,
                 v25,
                 (__int64)&si128,
                 v318,
                 v320,
                 (__int64)&v309);
        v36 = si128.m128i_u8[8];
        v56 = si128.m128i_u16[2];
        v57 = v272;
        v37 = si128.m128i_i32[0];
        v29 = v309;
        v310 = v272;
        v38 = v327;
        v312 = si128.m128i_u8[8];
        v322 = si128.m128i_i32[0];
        LOWORD(v325) = si128.m128i_i16[2];
        v311 = v309;
      }
      else if ( (int)v25 >= v314 )
      {
        v56 = 0;
        v57 = 0;
      }
      else
      {
        v39 = 0LL;
        v329 = 0LL;
        while ( (__int64)v39 < v38 )
        {
          v40 = v319;
          v41 = (int)v321;
          v42 = (unsigned __int8 *)(v29 + v27);
          v43 = v29 - a5;
          v313 = v315 & ((unsigned __int16)randVec[*v42] ^ (unsigned __int16)randVec[v42[1] + 256] ^ (unsigned __int16)randVec[v42[2] + 512]);
          v44 = *(_DWORD *)(v21 + 4LL * (unsigned int)v313);
          v45 = -v328;
          v317 = v44;
          *(_DWORD *)(a7 + 4 * (v29 & (unsigned __int64)(int)v321)) = v44;
          *(_DWORD *)(v40 + 4LL * v313) = v309;
          v46 = 2;
          v47 = v309;
          v311 = v309;
          if ( ((v43 - v44) & v45 & 0x80000000) != 0 )
          {
            do
            {
              v48 = v44;
              if ( v44 >= (int)v25 )
                v33 = v27;
              v49 = v44 + v33;
              v44 = *(_DWORD *)(a7 + 4 * (v41 & v44));
              if ( *(_WORD *)(v46 + v49 - 1) == *(_WORD *)&v42[v46 - 1] )
              {
                v65 = 0;
                v66 = (unsigned __int8 *)(v49 + 1);
                v67 = -v49;
                v68 = &v42[v67];
                v69 = v67 - 1;
                while ( v68[(_QWORD)v66 - 1] == *(v66 - 1) )
                {
                  if ( v68[(_QWORD)v66] != *v66 )
                  {
                    ++v65;
                    break;
                  }
                  if ( v68[(_QWORD)v66 + 1] != v66[1] )
                  {
                    v65 += 2;
                    break;
                  }
                  if ( v68[(_QWORD)v66 + 2] != v66[2] )
                  {
                    v65 += 3;
                    break;
                  }
                  if ( v68[(_QWORD)v66 + 3] != v66[3] )
                  {
                    v65 += 4;
                    break;
                  }
                  if ( v68[(_QWORD)v66 + 4] != v66[4] )
                  {
                    v65 += 5;
                    break;
                  }
                  v66 += 6;
                  v65 += 6;
                  if ( (__int64)&v66[v69] >= 258 )
                    break;
                }
                if ( v46 < v65 )
                {
                  v50 = v48;
                  v46 = v65;
                  v317 = v48;
                  if ( v65 >= 258 )
                    goto LABEL_15;
                }
                LODWORD(v25) = v324;
                v27 = v316;
              }
              v33 = v326;
              ++v45;
            }
            while ( ((v43 - v44) & v45 & 0x80000000) != 0 );
            v50 = v317;
LABEL_15:
            v47 = v311;
            v27 = v316;
            LODWORD(v25) = v324;
            v33 = v326;
            if ( v46 == 3 && v311 - v50 > 4096 )
              v46 = 2;
          }
          v51 = v322;
          if ( v322 <= 1 )
          {
            v39 = v329;
          }
          else if ( v322 < v46 || v322 <= 2 )
          {
            v52 = v329;
            ++v310;
            *(_WORD *)(v320 + 2LL * (_QWORD)v329) = 0;
            v53 = v312;
            v52[v318] = v312;
            v39 = v52 + 1;
            v329 = v39;
            ++*(_WORD *)(v323 + 4 * v53);
          }
          else
          {
            v70 = v47 + 1;
            v309 = v47 + v322 - 2;
            if ( v47 + 1 <= v309 )
            {
              v71 = v319;
              v72 = v315;
              v73 = (unsigned __int8 *)(v70 + v27 + 1);
              do
              {
                v74 = v73 + 1;
                v75 = v72 & ((unsigned __int16)randVec[v73[1] + 512] ^ (unsigned __int16)randVec[*(v73 - 1)] ^ (unsigned __int16)randVec[*v73 + 256]);
                v313 = v75;
                *(_DWORD *)(a7 + 4 * (v70 & v41)) = *(_DWORD *)(v71 + 4 * v75);
                *(_DWORD *)(v71 + 4 * v75) = v70++;
                v73 = v74;
              }
              while ( v70 <= v309 );
              v33 = v326;
            }
            v76 = v329;
            v77 = (unsigned __int16)v325;
            v78 = v318;
            ++v310;
            *(_WORD *)(v320 + 2LL * (_QWORD)v329) = v325;
            v76[v78] = v51 - 3;
            v39 = v76 + 1;
            v329 = v39;
            v46 = 0;
            v79 = (unsigned int)v77 < 0x101 ? &litCodeTable[v77 + 255] : &litCodeTable[((v77 - 1) >> 7) + 512];
            ++*(_WORD *)(v333 + 4LL * *v79);
            ++*(_WORD *)(v323 + 4LL * litCodeTable[v51 - 3] + 1028);
            v47 = v309;
          }
          v54 = v47;
          v322 = v46;
          v55 = v47 - v317;
          v29 = v47 + 1;
          v37 = v46;
          LOWORD(v325) = v55;
          v36 = *(_BYTE *)(v54 + v27);
          v34 = v314;
          v38 = v327;
          v312 = v36;
          v311 = v29;
          v309 = v29;
          if ( v29 >= v314 )
            break;
          v21 = v319;
        }
        v56 = v325;
        v28 = v315;
        v57 = v310;
      }
      v58 = a15;
      if ( a15 < 2 )
        goto LABEL_22;
      v102 = v34 + 258;
      v314 = v102;
      if ( v29 >= v102 )
        goto LABEL_22;
      v103 = v57;
      v330 = v57;
      while ( v103 < v38 )
      {
        v104 = (int)v321;
        v105 = v311 - a5;
        v106 = v319;
        v107 = v311 - a5;
        v108 = v29;
        v109 = *(unsigned __int8 *)(v29 + v27 + 2);
        v110 = (unsigned __int8 *)(v29 + v27);
        v331 = (int)v321;
        v111 = v28 & ((unsigned __int16)randVec[*v110] ^ (unsigned __int16)randVec[v110[1] + 256] ^ (unsigned __int16)randVec[v109 + 512]);
        v112 = 2;
        v313 = v111;
        v113 = *(_DWORD *)(v319 + 4 * v111);
        v317 = v113;
        *(_DWORD *)(a7 + 4 * (v108 & (int)v321)) = v113;
        *(_DWORD *)(v106 + 4LL * v313) = v309;
        v311 = v309;
        v114 = 258;
        if ( v102 - v309 < 258 )
          v114 = v102 - v309;
        v115 = -v328;
        LODWORD(v329) = v114;
        if ( ((v105 - v113) & -v328 & 0x80000000) == 0 )
        {
          v120 = v311;
          goto LABEL_91;
        }
        while ( 1 )
        {
          v116 = v326;
          if ( v113 >= (int)v324 )
            v116 = v27;
          v117 = v113;
          v118 = v113 + v116;
          v113 = *(_DWORD *)(a7 + 4 * (v104 & v113));
          if ( *(_WORD *)(v112 + v118 - 1) != *(_WORD *)&v110[v112 - 1] )
            goto LABEL_88;
          v124 = 0;
          if ( v114 > 0LL )
          {
            v125 = -v118;
            v126 = &v110[-v118];
            do
            {
              if ( v126[v118] != *(unsigned __int8 *)v118 )
                break;
              ++v118;
              ++v124;
            }
            while ( v118 + v125 < v114 );
          }
          if ( v112 < v124 )
            break;
          v104 = v331;
LABEL_88:
          v119 = v317;
LABEL_89:
          v27 = v316;
          if ( ((v107 - v113) & ++v115 & 0x80000000) == 0 )
            goto LABEL_90;
        }
        v119 = v117;
        v112 = v124;
        v317 = v117;
        if ( v124 < (int)v329 )
        {
          v104 = v331;
          goto LABEL_89;
        }
LABEL_90:
        v120 = v311;
        v104 = v331;
        v27 = v316;
        v106 = v319;
        if ( v112 == 3 && v311 - v119 > 4096 )
          v112 = 2;
LABEL_91:
        v121 = v322;
        if ( v322 <= 1 )
        {
          v103 = v330;
          goto LABEL_101;
        }
        if ( v322 < v112 || v322 <= 2 )
        {
          v122 = v330;
          v57 = ++v310;
          *(_WORD *)(v320 + 2 * v330) = 0;
          v123 = v312;
          *(_BYTE *)(v122 + v318) = v312;
          v103 = v122 + 1;
          v330 = v103;
          ++*(_WORD *)(v323 + 4 * v123);
        }
        else
        {
          v128 = v120 + 1;
          v309 = v120 + v322 - 2;
          if ( v120 + 1 <= v309 )
          {
            v129 = v27 + 1;
            v130 = v315;
            v131 = (unsigned __int8 *)(v128 + v129);
            do
            {
              v132 = v131 + 1;
              v133 = v130 & ((unsigned __int16)randVec[v131[1] + 512] ^ (unsigned __int16)randVec[*(v131 - 1)] ^ (unsigned __int16)randVec[*v131 + 256]);
              v313 = v133;
              *(_DWORD *)(a7 + 4 * (v128 & (unsigned __int64)v104)) = *(_DWORD *)(v106 + 4 * v133);
              *(_DWORD *)(v106 + 4 * v133) = v128++;
              v131 = v132;
            }
            while ( v128 <= v309 );
            v27 = v316;
          }
          v134 = v330;
          v135 = (unsigned __int16)v325;
          v136 = v318;
          ++v310;
          *(_WORD *)(v320 + 2 * v330) = v325;
          *(_BYTE *)(v134 + v136) = v121 - 3;
          v103 = v134 + 1;
          v330 = v103;
          v112 = 0;
          if ( (unsigned int)v135 < 0x101 )
            v137 = &litCodeTable[v135 + 255];
          else
            v137 = &litCodeTable[((v135 - 1) >> 7) + 512];
          ++*(_WORD *)(v333 + 4LL * *v137);
          ++*(_WORD *)(v323 + 4LL * litCodeTable[v121 - 3] + 1028);
          v120 = v309;
LABEL_101:
          v57 = v310;
        }
        v127 = v120;
        v56 = v120 - v317;
        v29 = v120 + 1;
        v37 = v112;
        LOWORD(v325) = v56;
        v322 = v112;
        v36 = *(_BYTE *)(v127 + v27);
        v38 = v327;
        v312 = v36;
        v311 = v29;
        v309 = v29;
        if ( v29 < v314 )
        {
          v28 = v315;
          v102 = v314;
          continue;
        }
        break;
      }
      v58 = a15;
LABEL_22:
      if ( v37 <= 1 )
      {
        v59 = v310;
        v60 = v318;
        v61 = v323;
        goto LABEL_24;
      }
      if ( v37 > 2 )
      {
        v90 = v29 + 1;
        v309 = v29 + v37 - 1;
        if ( v29 + 1 < v309 )
        {
          v91 = (int)v321;
          v92 = v27 + 1;
          v93 = v319;
          v94 = v315;
          v95 = (unsigned __int8 *)(v90 + v92);
          do
          {
            v96 = v95 + 1;
            v97 = v94 & ((unsigned __int16)randVec[v95[1] + 512] ^ (unsigned __int16)randVec[*(v95 - 1)] ^ (unsigned __int16)randVec[*v95 + 256]);
            v313 = v97;
            *(_DWORD *)(a7 + 4 * (v90 & v91)) = *(_DWORD *)(v93 + 4 * v97);
            *(_DWORD *)(v93 + 4 * v97) = v90++;
            v95 = v96;
          }
          while ( v90 < v309 );
          v27 = v316;
          v57 = v310;
        }
        v60 = v318;
        v98 = v57;
        v99 = v57 + 1;
        v310 = v99;
        *(_WORD *)(v320 + 2 * v98) = v56;
        *(_BYTE *)(v60 + v98) = v37 - 3;
        if ( v56 < 0x101u )
          v100 = &litCodeTable[v56 + 255];
        else
          v100 = &litCodeTable[((v56 - 1LL) >> 7) + 512];
        v59 = v99;
        ++*(_WORD *)(v333 + 4LL * *v100);
        v61 = v323;
        v101 = litCodeTable[v37 - 3];
        ++*(_WORD *)(v323 + 4 * v101 + 1028);
        v29 = v309;
LABEL_24:
        v62 = v320;
      }
      else
      {
        v88 = v310;
        v62 = v320;
        v60 = v318;
        v89 = v36;
        *(_WORD *)(v320 + 2LL * v310) = 0;
        *(_BYTE *)(v60 + v88) = v36;
        v59 = v88 + 1;
        v61 = v323;
        v310 = v59;
        ++*(_WORD *)(v323 + 4 * v89);
      }
      if ( v58 >= 2 )
      {
        v165 = v314 + 2;
        if ( v29 < v314 + 2 )
        {
          v166 = (int)v321;
          v167 = v59;
          while ( 1 )
          {
            if ( v167 >= v332 )
              goto LABEL_26;
            *(_WORD *)(v62 + 2 * v167) = 0;
            *(_BYTE *)(v167 + v60) = *(_BYTE *)(v29 + v27);
            ++*(_WORD *)(v61 + 4LL * *(unsigned __int8 *)(v29 + v27));
            v168 = v309;
            if ( v309 + 2 < v165 )
              break;
            if ( *(_DWORD *)(a7 + 4 * (v166 & v309)) >= v309 )
            {
              *(_DWORD *)(a7 + 4 * (v166 & v309)) = ~(_DWORD)v166;
              goto LABEL_280;
            }
LABEL_141:
            v62 = v320;
            v29 = v168 + 1;
            ++v59;
            v309 = v29;
            ++v167;
            v310 = v59;
            if ( v29 >= v165 )
              goto LABEL_26;
          }
          v61 = v323;
          v273 = v319;
          v313 = v315 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27 + 2) + 512] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27)]);
          *(_DWORD *)(a7 + 4 * (v309 & v166)) = *(_DWORD *)(v319 + 4LL * (unsigned int)v313);
          *(_DWORD *)(v273 + 4LL * v313) = v309;
          v60 = v318;
LABEL_280:
          v168 = v309;
          goto LABEL_141;
        }
      }
LABEL_26:
      LODWORD(v25) = v324;
      goto LABEL_27;
    }
    v80 = v31 - 260;
    if ( (int)v25 >= v31 - 260 )
      goto LABEL_59;
    v138 = 0LL;
    v327 = 0LL;
    v139 = v311;
    while ( v138 < v332 )
    {
      v140 = (int)v321;
      v141 = v139;
      v142 = (char *)(v139 + v27);
      v143 = (unsigned __int8)v142[2];
      v311 = v139 - a5;
      v144 = v28 & ((unsigned __int16)randVec[(unsigned __int8)*v142] ^ (unsigned __int16)randVec[(unsigned __int8)v142[1]
                                                                                                + 256] ^ (unsigned __int16)randVec[v143 + 512]);
      v145 = -v328;
      v146 = 2;
      v313 = v144;
      v147 = *(_DWORD *)(v21 + 4 * v144);
      v148 = v147;
      *(_DWORD *)(a7 + 4 * (v141 & (int)v321)) = v147;
      *(_DWORD *)(v21 + 4LL * v313) = v309;
      if ( ((v311 - v147) & v145) >= 0 )
        goto LABEL_127;
      do
      {
        v149 = v33;
        if ( v147 >= (int)v324 )
          v149 = v316;
        v150 = v147 + v149;
        LODWORD(v329) = v147;
        v147 = *(_DWORD *)(a7 + 4 * (v140 & v147));
        if ( *(_WORD *)(v146 + v150 - 1) != *(_WORD *)&v142[v146 - 1] )
          goto LABEL_125;
        v169 = (unsigned __int8 *)(v150 + 1);
        v170 = -v150;
        v171 = 0;
        v172 = (unsigned __int8 *)&v142[v170];
        v173 = v170 - 1;
        while ( v172[(_QWORD)v169 - 1] == *(v169 - 1) )
        {
          if ( v172[(_QWORD)v169] != *v169 )
          {
            ++v171;
            break;
          }
          if ( v172[(_QWORD)v169 + 1] != v169[1] )
          {
            v171 += 2;
            break;
          }
          if ( v172[(_QWORD)v169 + 2] != v169[2] )
          {
            v171 += 3;
            break;
          }
          if ( v172[(_QWORD)v169 + 3] != v169[3] )
          {
            v171 += 4;
            break;
          }
          if ( v172[(_QWORD)v169 + 4] != v169[4] )
          {
            v171 += 5;
            break;
          }
          v169 += 6;
          v171 += 6;
          if ( (__int64)&v169[v173] >= 258 )
            break;
        }
        if ( v146 < v171 )
        {
          v148 = (int)v329;
          v146 = v171;
          if ( v171 >= 258 )
            break;
        }
        v33 = v326;
LABEL_125:
        ++v145;
      }
      while ( ((v311 - v147) & v145) < 0 );
      v138 = v327;
LABEL_127:
      v151 = *v142;
      v152 = v309;
      v153 = 0;
      v154 = (unsigned __int8)*v142;
      if ( v146 > 3 || v146 == 3 && v309 - v148 <= 4096 )
      {
        v151 = v146 - 3;
        v153 = v309 - v148;
        v155 = (unsigned __int16)(v309 - v148);
        v154 = (unsigned int)litCodeTable[(unsigned __int8)(v146 - 3)] + 257;
        v156 = (unsigned int)v155 < 0x101
             ? &litCodeTable[(unsigned __int16)(v309 - v148) + 255]
             : &litCodeTable[((v155 - 1) >> 7) + 512];
        v157 = *v156;
        v158 = v309 + 1;
        v309 = v146 + v309 - 1;
        v152 = v309;
        ++*(_WORD *)(v333 + 4 * v157);
        if ( v158 <= v152 )
        {
          v159 = v319;
          v160 = v315;
          v161 = (unsigned __int8 *)(v158 + v316 + 1);
          do
          {
            v162 = v161 + 1;
            v163 = v160 & ((unsigned __int16)randVec[v161[1] + 512] ^ (unsigned __int16)randVec[*(v161 - 1)] ^ (unsigned __int16)randVec[*v161 + 256]);
            v313 = v163;
            *(_DWORD *)(a7 + 4 * (v158 & v140)) = *(_DWORD *)(v159 + 4 * v163);
            *(_DWORD *)(v159 + 4 * v163) = v158++;
            v161 = v162;
            v311 = v309;
          }
          while ( v158 <= v309 );
          v138 = v327;
          v152 = v311;
        }
      }
      v23 = v320;
      v139 = v152 + 1;
      v22 = v318;
      v164 = v323;
      ++v310;
      v80 = v314;
      v27 = v316;
      v28 = v315;
      *(_WORD *)(v320 + 2 * v138) = v153;
      *(_BYTE *)(v138 + v22) = v151;
      ++v138;
      ++*(_WORD *)(v164 + 4 * v154);
      v33 = v326;
      v311 = v139;
      v309 = v139;
      v327 = v138;
      if ( v139 < v80 )
      {
        v21 = v319;
        continue;
      }
      break;
    }
    v31 = v322;
    LODWORD(v25) = v324;
    v29 = v311;
LABEL_59:
    if ( a15 >= 2 )
    {
      v81 = v323;
      v314 = v80 + 258;
      if ( v29 < v80 + 258 )
      {
        v82 = v310;
        v274 = v311;
        v275 = v310;
        v327 = v310;
        do
        {
          if ( v275 >= v332 )
            break;
          v276 = v319;
          v277 = *(unsigned __int8 *)(v274 + v27 + 2);
          v278 = (char *)(v274 + v27);
          v279 = v274 - a5;
          v317 = v274 - a5;
          si128.m128i_i64[0] = (__int64)v278;
          v280 = v28 & ((unsigned __int16)randVec[(unsigned __int8)*v278] ^ (unsigned __int16)randVec[(unsigned __int8)v278[1] + 256] ^ (unsigned __int16)randVec[v277 + 512]);
          v281 = v328;
          v313 = v280;
          v282 = *(_DWORD *)(v319 + 4 * v280);
          v283 = v282;
          v284 = (int)v321;
          v330 = (int)v321;
          *(_DWORD *)(a7 + 4 * (v274 & (unsigned __int64)(int)v321)) = v282;
          *(_DWORD *)(v276 + 4LL * v313) = v309;
          v285 = 258;
          v286 = v309;
          v287 = 2;
          v311 = v309;
          if ( v314 - v309 < 258 )
            v285 = v314 - v309;
          v288 = -v281;
          v289 = v285;
          v331 = v285;
          if ( ((v279 - v282) & v288 & 0x80000000) != 0 )
          {
            do
            {
              v290 = v282;
              v291 = v326;
              if ( v282 >= (int)v324 )
                v291 = v316;
              v292 = v282 + v291;
              LODWORD(v329) = v282;
              v282 = *(_DWORD *)(a7 + 4 * (v284 & v282));
              if ( *(_WORD *)(v287 + v292 - 1) == *(_WORD *)&v278[v287 - 1] )
              {
                v293 = 0;
                if ( v289 > 0 )
                {
                  v294 = -v292;
                  v295 = (unsigned __int8 *)&v278[-v292];
                  do
                  {
                    if ( v295[v292] != *(unsigned __int8 *)v292 )
                      break;
                    ++v292;
                    ++v293;
                  }
                  while ( v294 + v292 < v331 );
                  v278 = (char *)si128.m128i_i64[0];
                  v289 = v331;
                  v290 = (int)v329;
                }
                if ( v287 < v293 )
                {
                  v287 = v293;
                  v283 = v290;
                  if ( v293 >= v285 )
                    break;
                }
              }
              v284 = v330;
              ++v288;
            }
            while ( ((v317 - v282) & v288) < 0 );
            v275 = v327;
            v286 = v311;
          }
          v296 = *v278;
          v297 = 0;
          v298 = (unsigned __int8)*v278;
          if ( v287 > 3 || v287 == 3 && v286 - v283 <= 4096 )
          {
            v296 = v287 - 3;
            v297 = v286 - v283;
            v299 = (unsigned __int16)(v286 - v283);
            v298 = (unsigned int)litCodeTable[(unsigned __int8)(v287 - 3)] + 257;
            v300 = (unsigned int)v299 >= 0x101
                 ? &litCodeTable[((v299 - 1) >> 7) + 512]
                 : &litCodeTable[(unsigned __int16)(v286 - v283) + 255];
            v301 = *v300;
            v302 = v286 + 1;
            v286 = v287 + v286 - 1;
            v309 = v286;
            ++*(_WORD *)(v333 + 4 * v301);
            if ( v302 <= v286 )
            {
              v303 = v330;
              v304 = v319;
              v305 = v315;
              v306 = (unsigned __int8 *)(v302 + v316 + 1);
              do
              {
                v307 = v306 + 1;
                v308 = v305 & ((unsigned __int16)randVec[v306[1] + 512] ^ (unsigned __int16)randVec[*(v306 - 1)] ^ (unsigned __int16)randVec[*v306 + 256]);
                v313 = v308;
                *(_DWORD *)(a7 + 4 * (v302 & v303)) = *(_DWORD *)(v304 + 4 * v308);
                *(_DWORD *)(v304 + 4 * v308) = v302++;
                v306 = v307;
                v311 = v309;
              }
              while ( v302 <= v309 );
              v275 = v327;
              v286 = v311;
            }
          }
          v274 = v286 + 1;
          v23 = v320;
          v82 = v310 + 1;
          v22 = v318;
          v81 = v323;
          v27 = v316;
          *(_WORD *)(v320 + 2 * v275) = v297;
          v28 = v315;
          *(_BYTE *)(v275 + v22) = v296;
          ++v275;
          ++*(_WORD *)(v81 + 4 * v298);
          v311 = v274;
          v309 = v274;
          v310 = v82;
          v327 = v275;
        }
        while ( v274 < v314 );
        v31 = v322;
        LODWORD(v25) = v324;
        v29 = v311;
      }
      else
      {
        v82 = v310;
      }
      if ( v29 < v31 )
      {
        v83 = (int)v321;
        v84 = v332;
        v85 = v82;
        while ( 1 )
        {
          if ( v85 >= v84 )
            goto LABEL_26;
          *(_WORD *)(v23 + 2 * v85) = 0;
          *(_BYTE *)(v85 + v22) = *(_BYTE *)(v29 + v27);
          ++*(_WORD *)(v81 + 4LL * *(unsigned __int8 *)(v29 + v27));
          v86 = v309;
          if ( v309 + 2 < v31 )
            break;
          if ( *(_DWORD *)(a7 + 4 * (v83 & v309)) >= v309 )
          {
            *(_DWORD *)(a7 + 4 * (v83 & v309)) = ~(_DWORD)v83;
            goto LABEL_314;
          }
LABEL_315:
          ++v310;
          v29 = v86 + 1;
          v23 = v320;
          ++v85;
          v309 = v29;
          if ( v29 >= v31 )
            goto LABEL_26;
        }
        v22 = v318;
        v87 = v319;
        v313 = v28 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27 + 2) + 512] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27)]);
        *(_DWORD *)(a7 + 4 * (v309 & v83)) = *(_DWORD *)(v319 + 4LL * (unsigned int)v313);
        *(_DWORD *)(v87 + 4LL * v313) = v309;
        v81 = v323;
LABEL_314:
        v86 = v309;
        goto LABEL_315;
      }
    }
LABEL_27:
    v63 = v310;
    goto LABEL_28;
  }
  if ( (_DWORD)v19 )
  {
    v201 = v15 - (int)v25;
    v326 = v201;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v202 = *((_DWORD *)&v337 + v19 + 1);
    v328 = v202;
    if ( (int)v25 >= v31 - 260 )
    {
      v203 = v310;
    }
    else
    {
      if ( v32 <= 0 || (_DWORD)v19 != 4 )
      {
        v204 = v311;
        v203 = 0;
        v205 = v323;
        v206 = 0LL;
        v207 = v314;
        v330 = 0LL;
        do
        {
          if ( v206 >= v332 )
            break;
          v208 = v316;
          v209 = -v202;
          v210 = 2;
          v211 = (unsigned __int8 *)(v204 + v27);
          v212 = v211[2];
          v213 = (int)v321;
          v311 = v204 - a5;
          v331 = (int)v321;
          v313 = v315 & ((unsigned __int16)randVec[*v211] ^ (unsigned __int16)randVec[v211[1] + 256] ^ (unsigned __int16)randVec[v212 + 512]);
          v214 = *(_DWORD *)(v21 + 4LL * (unsigned int)v313);
          v215 = v214;
          *(_DWORD *)(a7 + 4 * (v204 & (unsigned __int64)(int)v321)) = v214;
          *(_DWORD *)(v21 + 4LL * v313) = v309;
          if ( ((v311 - v214) & v209) < 0 )
          {
            do
            {
              v216 = v326;
              if ( v214 >= (int)v324 )
                v216 = v208;
              v217 = v214 + v216;
              v317 = v214;
              v214 = *(_DWORD *)(a7 + 4 * (v213 & v214));
              if ( *(_WORD *)(v210 + v217 - 1) == *(_WORD *)&v211[v210 - 1] )
              {
                v218 = -v217;
                v219 = 0;
                v220 = &v211[-v217];
                do
                {
                  if ( v220[v217] != *(unsigned __int8 *)v217 )
                    break;
                  ++v217;
                  ++v219;
                }
                while ( v218 + v217 < 258 );
                v213 = v331;
                if ( v210 < v219 )
                {
                  v215 = v317;
                  v210 = v219;
                  if ( v219 >= 258 )
                    break;
                }
              }
              ++v209;
            }
            while ( ((v311 - v214) & v209) < 0 );
            v206 = v330;
            v21 = v319;
          }
          v221 = *v211;
          v222 = v309;
          v223 = 0;
          v224 = *v211;
          if ( v210 > 3 || v210 == 3 && v309 - v215 <= 4096 )
          {
            v221 = v210 - 3;
            v223 = v309 - v215;
            v312 = v210 - 3;
            v225 = (unsigned __int16)(v309 - v215);
            v224 = (unsigned int)litCodeTable[(unsigned __int8)(v210 - 3)] + 257;
            if ( (unsigned int)v225 >= 0x101 )
              v226 = &litCodeTable[((v225 - 1) >> 7) + 512];
            else
              v226 = &litCodeTable[(unsigned __int16)(v309 - v215) + 255];
            v227 = *v226;
            v228 = v309 + 1;
            v309 = v210 + v309 - 1;
            v222 = v309;
            ++*(_WORD *)(v333 + 4 * v227);
            if ( v228 > v222 )
            {
              v21 = v319;
            }
            else
            {
              v229 = v319;
              v230 = v315;
              v231 = (unsigned __int8 *)(v208 + v228 + 1LL);
              do
              {
                v232 = v231 + 1;
                v233 = v230 & ((unsigned __int16)randVec[v231[1] + 512] ^ (unsigned __int16)randVec[*(v231 - 1)] ^ (unsigned __int16)randVec[*v231 + 256]);
                v313 = v233;
                *(_DWORD *)(a7 + 4 * (v228 & (unsigned __int64)v213)) = *(_DWORD *)(v229 + 4 * v233);
                *(_DWORD *)(v229 + 4 * v233) = v228++;
                v231 = v232;
                v311 = v309;
              }
              while ( v228 <= v309 );
              v221 = v312;
              v21 = v229;
              v206 = v330;
              v222 = v311;
            }
          }
          v204 = v222 + 1;
          v23 = v320;
          v203 = v310 + 1;
          v22 = v318;
          v205 = v323;
          v27 = v316;
          *(_WORD *)(v320 + 2 * v206) = v223;
          v202 = v328;
          *(_BYTE *)(v206 + v22) = v221;
          ++v206;
          ++*(_WORD *)(v205 + 4 * v224);
          v207 = v314;
          v311 = v204;
          v309 = v204;
          v310 = v203;
          v330 = v206;
        }
        while ( v204 < v314 );
        v31 = v322;
        LODWORD(v25) = v324;
        v29 = v311;
        goto LABEL_235;
      }
      v203 = u8_ownsDeflateLZ77_8u_Average(
               v27,
               (unsigned int)litCodeTable,
               v323,
               v333,
               v201,
               (__int64)randVec,
               v21,
               a7,
               a5,
               v315,
               v31 - 260,
               v32,
               v25,
               v22,
               v23,
               (__int64)&v309);
      v29 = v309;
      v22 = v318;
      v23 = v320;
      v310 = v203;
      v311 = v309;
    }
    v205 = v323;
    v207 = v31 - 260;
LABEL_235:
    if ( a15 < 2 )
      goto LABEL_27;
    v314 = v207 + 258;
    if ( v29 < v207 + 258 )
    {
      v234 = v311;
      v235 = v203;
      v331 = v203;
      do
      {
        if ( v235 >= v332 )
          break;
        v236 = v319;
        v237 = *(unsigned __int8 *)(v234 + v27 + 2);
        v238 = (unsigned __int8 *)(v234 + v27);
        v239 = v234 - a5;
        v325 = v234 - a5;
        v329 = v238;
        v313 = v315 & ((unsigned __int16)randVec[*v238] ^ (unsigned __int16)randVec[v238[1] + 256] ^ (unsigned __int16)randVec[v237 + 512]);
        v240 = *(_DWORD *)(v319 + 4LL * (unsigned int)v313);
        v241 = v240;
        v242 = (int)v321;
        v330 = (int)v321;
        *(_DWORD *)(a7 + 4 * (v234 & (unsigned __int64)(int)v321)) = v240;
        *(_DWORD *)(v236 + 4LL * v313) = v309;
        v243 = 258;
        v244 = v309;
        v245 = 2;
        v311 = v309;
        if ( v314 - v309 < 258 )
          v243 = v314 - v309;
        v246 = -v202;
        v247 = v243;
        v327 = v243;
        if ( ((v239 - v240) & v246 & 0x80000000) != 0 )
        {
          do
          {
            v248 = v240;
            v249 = v326;
            if ( v240 >= (int)v324 )
              v249 = v316;
            v250 = v240 + v249;
            v317 = v240;
            v240 = *(_DWORD *)(a7 + 4 * (v242 & v240));
            if ( *(_WORD *)(v245 + v250 - 1) == *(_WORD *)&v238[v245 - 1] )
            {
              v251 = 0;
              if ( v247 > 0 )
              {
                v252 = -v250;
                v253 = &v238[-v250];
                do
                {
                  if ( v253[v250] != *(unsigned __int8 *)v250 )
                    break;
                  ++v250;
                  ++v251;
                }
                while ( v252 + v250 < v327 );
                v238 = v329;
                v247 = v327;
                v248 = v317;
              }
              if ( v245 < v251 )
              {
                v245 = v251;
                v241 = v248;
                if ( v251 >= v243 )
                  break;
              }
            }
            v242 = v330;
            ++v246;
          }
          while ( ((v325 - v240) & v246 & 0x80000000) != 0 );
          v235 = v331;
          v244 = v311;
        }
        v254 = *v238;
        v255 = 0;
        v256 = *v238;
        if ( v245 > 3 || v245 == 3 && v244 - v241 <= 4096 )
        {
          v254 = v245 - 3;
          v255 = v244 - v241;
          v257 = (unsigned __int16)(v244 - v241);
          v256 = (unsigned int)litCodeTable[(unsigned __int8)(v245 - 3)] + 257;
          v258 = (unsigned int)v257 >= 0x101
               ? &litCodeTable[((v257 - 1) >> 7) + 512]
               : &litCodeTable[(unsigned __int16)(v244 - v241) + 255];
          v259 = *v258;
          v260 = v244 + 1;
          v244 = v245 + v244 - 1;
          v309 = v244;
          ++*(_WORD *)(v333 + 4 * v259);
          if ( v260 <= v244 )
          {
            v261 = v330;
            v262 = v319;
            v263 = v315;
            v264 = (unsigned __int8 *)(v260 + v316 + 1);
            do
            {
              v265 = v264 + 1;
              v266 = v263 & ((unsigned __int16)randVec[v264[1] + 512] ^ (unsigned __int16)randVec[*(v264 - 1)] ^ (unsigned __int16)randVec[*v264 + 256]);
              v313 = v266;
              *(_DWORD *)(a7 + 4 * (v260 & v261)) = *(_DWORD *)(v262 + 4 * v266);
              *(_DWORD *)(v262 + 4 * v266) = v260++;
              v264 = v265;
              v311 = v309;
            }
            while ( v260 <= v309 );
            v235 = v331;
            v244 = v311;
          }
        }
        v234 = v244 + 1;
        v23 = v320;
        v203 = v310 + 1;
        v22 = v318;
        v205 = v323;
        v27 = v316;
        *(_WORD *)(v320 + 2 * v235) = v255;
        v202 = v328;
        *(_BYTE *)(v235 + v22) = v254;
        ++v235;
        ++*(_WORD *)(v205 + 4 * v256);
        v311 = v234;
        v309 = v234;
        v310 = v203;
        v331 = v235;
      }
      while ( v234 < v314 );
      v31 = v322;
      LODWORD(v25) = v324;
      v29 = v311;
    }
    v63 = v310;
    if ( v29 >= v31 )
      goto LABEL_28;
    v267 = v321;
    v268 = (int)v321;
    v269 = v203;
    while ( 1 )
    {
      if ( v269 >= v332 )
        goto LABEL_28;
      *(_WORD *)(v23 + 2 * v269) = 0;
      *(_BYTE *)(v269 + v22) = *(_BYTE *)(v29 + v27);
      ++*(_WORD *)(v205 + 4LL * *(unsigned __int8 *)(v29 + v27));
      v270 = v309;
      if ( v309 + 2 < v31 )
        break;
      if ( *(_DWORD *)(a7 + 4 * (v268 & v309)) >= v309 )
      {
        *(_DWORD *)(a7 + 4 * (v268 & v309)) = ~v267;
        goto LABEL_273;
      }
LABEL_274:
      v23 = v320;
      v29 = v270 + 1;
      ++v63;
      v309 = v29;
      ++v269;
      if ( v29 >= v31 )
        goto LABEL_28;
    }
    v22 = v318;
    v271 = v319;
    v313 = v315 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27 + 2) + 512] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v309 + v27)]);
    *(_DWORD *)(a7 + 4 * (v309 & v268)) = *(_DWORD *)(v319 + 4LL * (unsigned int)v313);
    *(_DWORD *)(v271 + 4LL * v313) = v309;
    v267 = v321;
LABEL_273:
    v270 = v309;
    goto LABEL_274;
  }
  if ( v26 >= 3 )
  {
    v313 = (32 * *(unsigned __int8 *)((int)v25 + v27)) ^ *(unsigned __int8 *)((int)v25 + v27 + 1);
    v23 = v320;
  }
  v326 = v15 - (int)v25;
  v175 = u8_ownsDeflateLZ77_8u_Fast(
           v27,
           (unsigned int)litCodeTable,
           v323,
           v333,
           v326,
           v21,
           a5,
           v28,
           v31 - 260,
           v32,
           v25,
           v318,
           v23,
           (__int64)&v309,
           (__int64)&v313);
  v29 = v309;
  v310 = v175;
  if ( a15 < 2 )
  {
    v63 = v175;
    goto LABEL_28;
  }
  v176 = v318;
  v177 = v320;
  v178 = v332;
  v314 = v31 - 260 + 258;
  if ( v309 < v314 )
  {
    v179 = v175;
    v180 = v31 - 260 + 258;
    v327 = v175;
    while ( 1 )
    {
      if ( v179 >= v178 )
      {
LABEL_195:
        v31 = v322;
        LODWORD(v25) = v324;
        goto LABEL_196;
      }
      v181 = v326;
      v182 = *(unsigned __int8 *)(v29 + 2 + v27);
      v183 = 0;
      v313 = v315 & ((32 * v313) ^ v182);
      v184 = *(_DWORD *)(v319 + 4LL * v313);
      *(_DWORD *)(v319 + 4LL * v313) = v29;
      v185 = v309 - v184;
      v311 = v309;
      v186 = *(_BYTE *)(v309 + v316);
      if ( v184 >= (int)v324 )
        v181 = v316;
      v187 = *(unsigned __int8 *)(v309 + v316);
      if ( v185 < (int)a5 )
        break;
LABEL_194:
      v177 = v320;
      v175 = v310 + 1;
      v30 = v323;
      ++v310;
      *(_WORD *)(v320 + 2 * v179) = v183;
      v27 = v316;
      *(_BYTE *)(v179 + v176) = v186;
      ++v179;
      ++*(_WORD *)(v30 + 4 * v187);
      v29 = v311 + 1;
      v327 = v179;
      v309 = v311 + 1;
      if ( v311 + 1 >= v180 )
        goto LABEL_195;
    }
    v188 = 0;
    v189 = v314 - v309;
    if ( v314 - v309 >= 258 )
    {
      v189 = 258;
    }
    else if ( v189 <= 0 )
    {
LABEL_193:
      v180 = v314;
      v176 = v318;
      goto LABEL_194;
    }
    v190 = v309;
    v191 = v184 - v309;
    v192 = v316;
    do
    {
      if ( *(unsigned __int8 *)(v190 + v316) != *(unsigned __int8 *)(v191 + v190 + v181) )
        break;
      ++v188;
      ++v190;
    }
    while ( v188 < v189 );
    if ( v188 >= 3 )
    {
      v186 = v188 - 3;
      v183 = v185;
      v187 = (unsigned int)litCodeTable[(unsigned __int8)(v188 - 3)] + 257;
      v193 = (unsigned __int16)v185 >= 0x101u
           ? &litCodeTable[(((unsigned __int16)v185 - 1LL) >> 7) + 512]
           : &litCodeTable[(unsigned __int16)v185 + 255];
      ++*(_WORD *)(v333 + 4LL * *v193);
      v194 = v311 + 1;
      v311 = v188 + v311 - 1;
      v309 = v311;
      if ( v194 <= v311 )
      {
        v195 = v315;
        v196 = v192;
        v197 = v319;
        v198 = (unsigned __int8 *)(v194 + v196 + 2);
        do
        {
          v199 = *v198++;
          v313 = v195 & (v199 ^ (32 * v313));
          *(_DWORD *)(v197 + 4LL * v313) = v194++;
          v311 = v309;
        }
        while ( v194 <= v309 );
        v179 = v327;
      }
    }
    v178 = v332;
    goto LABEL_193;
  }
LABEL_196:
  v63 = v310;
  if ( v29 < v31 )
  {
    v200 = v175;
    do
    {
      if ( v200 >= v178 )
        break;
      ++v63;
      *(_WORD *)(v177 + 2 * v200) = 0;
      *(_BYTE *)(v200 + v176) = *(_BYTE *)(v29 + v27);
      ++v200;
      v177 = v320;
      ++*(_WORD *)(v30 + 4LL * *(unsigned __int8 *)(v29 + v27));
      v29 = v309 + 1;
      v309 = v29;
    }
    while ( v29 < v31 );
  }
LABEL_28:
  *v336 += v29 - (int)v25;
  *v337 += v25 - v29;
  *v334 = v29;
  *v335 -= v63;
  return 0LL;
}
