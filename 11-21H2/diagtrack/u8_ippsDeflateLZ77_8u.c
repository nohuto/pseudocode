/*
 * XREFs of u8_ippsDeflateLZ77_8u @ 0x180017150
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     u8_ownsDeflateLZ77_8u_Best @ 0x18017F610 (u8_ownsDeflateLZ77_8u_Best.c)
 *     u8_ownsDeflateLZ77_8u_Average @ 0x18017F940 (u8_ownsDeflateLZ77_8u_Average.c)
 *     u8_ownsDeflateLZ77_8u_Fast @ 0x18017FC00 (u8_ownsDeflateLZ77_8u_Fast.c)
 *     normalize_0 @ 0x1802A1C28 (normalize_0.c)
 */

__int64 __fastcall u8_ippsDeflateLZ77_8u(
        _QWORD *a1,
        _DWORD *a2,
        unsigned int *a3,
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
  __int64 v16; // r10
  __int64 v18; // r11
  int v20; // ebx
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r14
  unsigned int v25; // eax
  unsigned int v26; // r15d
  __int64 v27; // rsi
  int v28; // r13d
  __int64 v29; // rsi
  int v30; // ebx
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // r10
  int v34; // edx
  unsigned __int8 v35; // r8
  int v36; // edi
  unsigned __int16 v37; // r15
  __int64 v38; // rax
  int v39; // ebx
  int v40; // edx
  __int64 v41; // rdx
  unsigned __int64 v42; // r15
  unsigned __int8 *v43; // r11
  unsigned int v44; // edi
  int v45; // eax
  int v46; // r9d
  int v47; // r13d
  bool v48; // cc
  int v49; // r14d
  __int64 v50; // r10
  int v51; // ecx
  __int64 v52; // rdi
  __int64 v53; // rdx
  __int64 v54; // rax
  __int64 v55; // rax
  int v56; // r14d
  unsigned int v57; // ebx
  int v58; // r10d
  __int64 v59; // r8
  __int64 v60; // r11
  __int64 v61; // rbx
  int v62; // r11d
  unsigned __int8 *v64; // r8
  __int64 v65; // r10
  int v66; // esi
  unsigned __int8 *v67; // r13
  __int64 v68; // r10
  int v69; // r9d
  __int64 v70; // r10
  unsigned int v71; // r14d
  unsigned __int8 *v72; // rdx
  unsigned __int8 *v73; // r8
  __int64 v74; // rcx
  _DWORD *v75; // rdx
  __int64 v76; // rdx
  __int64 v77; // rcx
  __int64 v78; // r8
  unsigned __int8 *v79; // rax
  int v80; // eax
  __int64 v81; // r11
  int v82; // eax
  unsigned __int64 v83; // r10
  __int64 v84; // r14
  unsigned __int64 v85; // rdx
  __int64 v86; // r9
  int v87; // r13d
  __int64 v88; // rax
  __int64 v89; // rcx
  __int64 v90; // rax
  int v91; // r9d
  unsigned __int64 v92; // r11
  __int64 v93; // rdx
  __int64 v94; // rsi
  unsigned int v95; // r10d
  unsigned __int8 *v96; // rdx
  unsigned __int8 *v97; // r8
  __int64 v98; // rcx
  _DWORD *v99; // rdx
  __int64 v100; // rcx
  unsigned __int8 *v101; // rax
  __int64 v102; // rax
  __int64 v103; // rdx
  unsigned __int64 v104; // r15
  __int64 v105; // r10
  __int64 v106; // r8
  __int64 v107; // rax
  unsigned __int8 *v108; // r14
  int v109; // r13d
  __int64 v110; // rdx
  int v111; // ebx
  int v112; // r11d
  int v113; // ecx
  int v114; // ebx
  int v115; // r9d
  __int64 v116; // r8
  __int64 v117; // r8
  int v118; // edx
  int v119; // r13d
  int v120; // r11d
  __int64 v121; // rdx
  __int64 v122; // rax
  __int64 v123; // rax
  int v124; // r15d
  __int64 v125; // r9
  unsigned __int8 *v126; // rdx
  int v127; // r9d
  unsigned int v128; // r11d
  __int64 v129; // rdx
  __int64 v130; // rsi
  unsigned __int8 *v131; // rdx
  unsigned __int8 *v132; // r8
  __int64 v133; // rcx
  _DWORD *v134; // rdx
  __int64 v135; // rdx
  __int64 v136; // rcx
  __int64 v137; // r8
  unsigned __int8 *v138; // rax
  __int64 v139; // rax
  __int64 v140; // r15
  __int64 v141; // r8
  __int64 v142; // rax
  char *v143; // r14
  int v144; // r13d
  int v145; // edi
  int v146; // r11d
  int v147; // ebx
  __int64 v148; // r9
  __int64 v149; // r9
  unsigned __int8 v150; // r10
  int v151; // r13d
  __int16 v152; // r11
  __int64 v153; // r14
  __int64 v154; // rax
  unsigned __int8 *v155; // rax
  __int64 v156; // rax
  int v157; // r9d
  unsigned __int64 v158; // rbx
  unsigned int v159; // r10d
  unsigned __int8 *v160; // rdx
  __int64 v161; // rsi
  unsigned __int8 *v162; // r8
  __int64 v163; // rcx
  _DWORD *v164; // rdx
  __int64 v165; // rdx
  int v166; // edi
  unsigned __int64 v167; // r15
  unsigned __int64 v168; // rdx
  __int64 v169; // r9
  int v170; // r13d
  unsigned __int8 *v171; // r8
  __int64 v172; // r9
  int v173; // edx
  unsigned __int8 *v174; // r10
  __int64 v175; // r9
  __int64 v176; // rcx
  int v177; // eax
  __int64 v178; // r8
  int v179; // r12d
  __int64 v180; // rcx
  __int64 v181; // r9
  int v182; // ebx
  int v183; // edi
  __int64 v184; // r11
  __int64 v185; // r10
  int v186; // r14d
  __int64 v187; // r13
  int v188; // r12d
  char v189; // r10
  __int64 v190; // r15
  int v191; // r8d
  int v192; // r13d
  int v193; // edi
  int v194; // r14d
  int i; // r9d
  unsigned __int8 *v196; // rax
  int v197; // edx
  __int64 v198; // r13
  unsigned int v199; // r9d
  unsigned __int8 *v200; // r8
  int v201; // eax
  int v202; // eax
  __int64 v203; // rdx
  __int64 v204; // r10
  int v205; // edi
  int v206; // eax
  int v207; // r11d
  __int64 v208; // r15
  int v209; // edi
  __int64 v210; // r13
  int v211; // r10d
  unsigned __int64 v212; // rbx
  unsigned __int64 v213; // r8
  __int64 v214; // rax
  char *v215; // r14
  unsigned int v216; // edi
  int v217; // r11d
  int v218; // r9d
  int v219; // r13d
  __int64 v220; // r8
  __int64 v221; // r8
  __int64 v222; // r9
  int v223; // edx
  unsigned __int8 *v224; // rsi
  unsigned __int8 v225; // r11
  int v226; // r13d
  __int16 v227; // di
  __int64 v228; // r14
  __int64 v229; // rax
  unsigned __int8 *v230; // rax
  __int64 v231; // rax
  int v232; // r9d
  unsigned int v233; // r11d
  unsigned __int8 *v234; // rdx
  __int64 v235; // rsi
  unsigned __int8 *v236; // r8
  __int64 v237; // rcx
  _DWORD *v238; // rdx
  __int64 v239; // rdx
  int v240; // eax
  int v241; // r11d
  __int64 v242; // rbx
  __int64 v243; // r15
  __int64 v244; // r8
  __int64 v245; // rax
  char *v246; // r14
  unsigned int v247; // r9d
  int v248; // r10d
  int v249; // r13d
  __int64 v250; // rdx
  int v251; // r8d
  int v252; // ecx
  int v253; // eax
  int v254; // r11d
  int v255; // edi
  int v256; // r9d
  __int64 v257; // r8
  __int64 v258; // r8
  int v259; // edx
  __int64 v260; // r9
  unsigned __int8 *v261; // r13
  char v262; // r10
  __int16 v263; // di
  __int64 v264; // r14
  __int64 v265; // rax
  unsigned __int8 *v266; // rax
  int v267; // r9d
  int v268; // r13d
  __int64 v269; // r11
  unsigned __int8 *v270; // rdx
  unsigned int v271; // esi
  unsigned __int8 *v272; // r8
  __int64 v273; // rcx
  _DWORD *v274; // rdx
  __int64 v275; // rdx
  __int64 v276; // rcx
  unsigned __int64 v277; // rdi
  unsigned __int64 v278; // rdx
  __int64 v279; // r9
  int v280; // r13d
  __int64 v281; // rdx
  int v282; // eax
  __int64 v283; // rdx
  __int64 v284; // rbx
  __int64 v285; // r15
  __int64 v286; // r8
  int v287; // r11d
  __int64 v288; // rax
  char *v289; // r14
  unsigned int v290; // r9d
  int v291; // edi
  int v292; // r10d
  int v293; // r13d
  __int64 v294; // rdx
  int v295; // ecx
  int v296; // r8d
  int v297; // edi
  int v298; // r9d
  __int64 v299; // r8
  __int64 v300; // r8
  int v301; // edx
  __int64 v302; // r9
  unsigned __int8 *v303; // r13
  char v304; // r10
  __int16 v305; // di
  __int64 v306; // r14
  __int64 v307; // rax
  unsigned __int8 *v308; // rax
  int v309; // r9d
  int v310; // r13d
  unsigned __int64 v311; // r11
  unsigned __int8 *v312; // rdx
  unsigned int v313; // esi
  unsigned __int8 *v314; // r8
  __int64 v315; // rcx
  _DWORD *v316; // rdx
  int v317; // [rsp+90h] [rbp-80h] BYREF
  int v318; // [rsp+94h] [rbp-7Ch]
  unsigned __int8 v319; // [rsp+98h] [rbp-78h]
  int v320; // [rsp+9Ch] [rbp-74h]
  int v321; // [rsp+A0h] [rbp-70h] BYREF
  int v322; // [rsp+A4h] [rbp-6Ch]
  unsigned int v323; // [rsp+A8h] [rbp-68h]
  int v324; // [rsp+ACh] [rbp-64h]
  __int64 v325; // [rsp+B0h] [rbp-60h]
  int v326; // [rsp+B8h] [rbp-58h]
  int v327; // [rsp+BCh] [rbp-54h]
  __int64 v328; // [rsp+C0h] [rbp-50h]
  unsigned int v329; // [rsp+C8h] [rbp-48h]
  __int64 v330; // [rsp+D0h] [rbp-40h]
  __int64 v331; // [rsp+D8h] [rbp-38h]
  __int64 v332; // [rsp+E0h] [rbp-30h]
  int v333; // [rsp+E8h] [rbp-28h]
  __int64 v334; // [rsp+F0h] [rbp-20h]
  __int64 v335; // [rsp+F8h] [rbp-18h]
  __int64 v336; // [rsp+100h] [rbp-10h]
  __int64 v337; // [rsp+108h] [rbp-8h]
  __int64 v338; // [rsp+110h] [rbp+0h]
  __int64 v339; // [rsp+118h] [rbp+8h]
  int v340; // [rsp+120h] [rbp+10h]
  int *v341; // [rsp+128h] [rbp+18h]
  _QWORD *v342; // [rsp+130h] [rbp+20h]
  _DWORD *v343; // [rsp+138h] [rbp+28h]
  int *v344; // [rsp+140h] [rbp+30h]
  __int64 v345; // [rsp+148h] [rbp+38h] BYREF
  unsigned __int8 v346; // [rsp+150h] [rbp+40h]
  int v347; // [rsp+154h] [rbp+44h]
  __m128i si128; // [rsp+158h] [rbp+48h]
  int v349; // [rsp+168h] [rbp+58h]

  v16 = a4;
  v18 = a14;
  v20 = *a3;
  v330 = a9;
  v337 = a10;
  v341 = a13;
  v21 = v20 + *a2;
  v334 = a4;
  v344 = (int *)a3;
  v22 = a11;
  v342 = a1;
  v23 = a12;
  v343 = a2;
  v332 = a6;
  v325 = a11;
  v328 = a12;
  if ( a5 + v21 >= 0x7FFFFFFF )
  {
    *a3 = a5;
    normalize_0(v20 - a5, a6, a8);
    if ( (int)v18 > 0 )
      normalize_0(v176, a7, a5);
    v23 = v328;
    v22 = v325;
    v16 = v334;
  }
  v24 = *a3;
  v25 = *a2;
  v26 = a8 - 1;
  v27 = *a1;
  v28 = v24;
  v29 = v27 - v24;
  v30 = v25 + v24;
  v331 = v24;
  v338 = v29;
  v322 = v25 + v24 - 260;
  v31 = *v341;
  v318 = 0;
  v329 = a5 - 1;
  v32 = v332;
  v327 = v25 + v24;
  v317 = v24;
  v323 = a8 - 1;
  v336 = v31;
  if ( (int)v18 >= 5 )
  {
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v349 = 512;
    v333 = *((_DWORD *)&v344 + v18 + 1);
    v33 = v16 - (int)v24;
    v334 = v33;
    if ( (int)v31 <= 1 )
    {
      v80 = v30 - 260;
      if ( (int)v24 >= v30 - 260 )
        goto LABEL_59;
      v140 = 0LL;
      si128.m128i_i64[0] = 0LL;
LABEL_120:
      if ( v140 >= v336 )
        goto LABEL_135;
      v141 = v28;
      v142 = *(unsigned __int8 *)(v28 + v29 + 2);
      v143 = (char *)(v28 + v29);
      v320 = v28 - a5;
      v144 = -v333;
      v145 = 2;
      v321 = v323 & ((unsigned __int16)randVec[(unsigned __int8)*v143] ^ (unsigned __int16)randVec[(unsigned __int8)v143[1]
                                                                                                 + 256] ^ (unsigned __int16)randVec[v142 + 512]);
      v146 = *(_DWORD *)(v32 + 4LL * (unsigned int)v321);
      v147 = v146;
      v345 = (int)v329;
      *(_DWORD *)(a7 + 4 * (v141 & (int)v329)) = v146;
      *(_DWORD *)(v32 + 4LL * v321) = v317;
      if ( ((v320 - v146) & v144) >= 0 )
        goto LABEL_127;
      while ( 1 )
      {
        v148 = v33;
        if ( v146 >= (int)v331 )
          v148 = v29;
        LODWORD(v335) = v146;
        v149 = v146 + v148;
        v146 = *(_DWORD *)(a7 + 4 * (v345 & v146));
        if ( *(_WORD *)(v145 + v149 - 1) == *(_WORD *)&v143[v145 - 1] )
        {
          v171 = (unsigned __int8 *)(v149 + 1);
          v172 = -v149;
          v173 = 0;
          v174 = (unsigned __int8 *)&v143[v172];
          v175 = v172 - 1;
          while ( v174[(_QWORD)v171 - 1] == *(v171 - 1) )
          {
            if ( v174[(_QWORD)v171] != *v171 )
            {
              ++v173;
              break;
            }
            if ( v174[(_QWORD)v171 + 1] != v171[1] )
            {
              v173 += 2;
              break;
            }
            if ( v174[(_QWORD)v171 + 2] != v171[2] )
            {
              v173 += 3;
              break;
            }
            if ( v174[(_QWORD)v171 + 3] != v171[3] )
            {
              v173 += 4;
              break;
            }
            if ( v174[(_QWORD)v171 + 4] != v171[4] )
            {
              v173 += 5;
              break;
            }
            v171 += 6;
            v173 += 6;
            if ( (__int64)&v171[v175] >= 258 )
              break;
          }
          if ( v145 < v173 )
          {
            v147 = v335;
            v145 = v173;
            if ( v173 >= 258 )
            {
LABEL_126:
              v140 = si128.m128i_i64[0];
LABEL_127:
              v150 = *v143;
              v151 = v317;
              v152 = 0;
              v153 = (unsigned __int8)*v143;
              if ( v145 > 3 || v145 == 3 && v317 - v147 <= 4096 )
              {
                v150 = v145 - 3;
                v152 = v317 - v147;
                v319 = v145 - 3;
                v154 = (unsigned __int16)(v317 - v147);
                v153 = (unsigned int)litCodeTable[(unsigned __int8)(v145 - 3)] + 257;
                v155 = (unsigned int)v154 < 0x101
                     ? (unsigned __int8 *)&unk_18035BE5F + (unsigned __int16)(v317 - v147)
                     : &litCodeTable[((v154 - 1) >> 7) + 512];
                v156 = *v155;
                v157 = v317 + 1;
                v317 = v145 + v317 - 1;
                v151 = v317;
                ++*(_WORD *)(v337 + 4 * v156);
                if ( v157 <= v151 )
                {
                  v158 = v345;
                  v159 = v323;
                  v160 = (unsigned __int8 *)(v29 + v157 + 1LL);
                  v161 = v332;
                  do
                  {
                    v162 = v160 + 1;
                    v163 = v159 & ((unsigned __int16)randVec[v160[1] + 512] ^ (unsigned __int16)randVec[*v160 + 256] ^ (unsigned __int16)randVec[*(v160 - 1)]);
                    v164 = (_DWORD *)(v161 + 4 * v163);
                    v321 = v163;
                    *(_DWORD *)(a7 + 4 * (v157 & v158)) = *v164;
                    *v164 = v157++;
                    v160 = v162;
                    v320 = v317;
                  }
                  while ( v157 <= v317 );
                  v29 = v338;
                  v150 = v319;
                  v140 = si128.m128i_i64[0];
                  v151 = v320;
                }
              }
              v23 = v328;
              v28 = v151 + 1;
              v22 = v325;
              v165 = v330;
              ++v318;
              v80 = v322;
              *(_WORD *)(v328 + 2 * v140) = v152;
              *(_BYTE *)(v140 + v22) = v150;
              ++v140;
              ++*(_WORD *)(v165 + 4 * v153);
              v33 = v334;
              v317 = v28;
              si128.m128i_i64[0] = v140;
              if ( v28 < v80 )
              {
                v32 = v332;
                goto LABEL_120;
              }
LABEL_135:
              v30 = v327;
              LODWORD(v24) = v331;
              v26 = v323;
LABEL_59:
              if ( a15 < 2 )
                goto LABEL_27;
              v81 = v330;
              v322 = v80 + 258;
              if ( v28 >= v80 + 258 )
              {
                v82 = v318;
                goto LABEL_62;
              }
              v82 = v318;
              v284 = v332;
              v285 = v318;
              si128.m128i_i64[0] = v318;
              while ( 2 )
              {
                if ( v285 < v336 )
                {
                  v286 = v28;
                  v287 = 2;
                  v288 = *(unsigned __int8 *)(v28 + v29 + 2);
                  v289 = (char *)(v28 + v29);
                  v290 = v28 - a5;
                  v340 = v28 - a5;
                  v291 = v333;
                  v321 = v323 & ((unsigned __int16)randVec[(unsigned __int8)*v289] ^ (unsigned __int16)randVec[(unsigned __int8)v289[1] + 256] ^ (unsigned __int16)randVec[v288 + 512]);
                  v292 = *(_DWORD *)(v284 + 4LL * (unsigned int)v321);
                  v293 = v292;
                  v294 = (int)v329;
                  v324 = v292;
                  v345 = (int)v329;
                  *(_DWORD *)(a7 + 4 * (v286 & (int)v329)) = v292;
                  *(_DWORD *)(v284 + 4LL * v321) = v317;
                  v295 = 258;
                  v296 = v317;
                  v320 = v317;
                  if ( v322 - v317 < 258 )
                    v295 = v322 - v317;
                  v297 = -v291;
                  if ( ((v290 - v292) & v297 & 0x80000000) != 0 )
                  {
                    do
                    {
                      v298 = v292;
                      v299 = v334;
                      if ( v292 >= (int)v331 )
                        v299 = v29;
                      v300 = v292 + v299;
                      LODWORD(v335) = v292;
                      v292 = *(_DWORD *)(a7 + 4 * (v294 & v292));
                      if ( *(_WORD *)(v287 + v300 - 1) == *(_WORD *)&v289[v287 - 1] )
                      {
                        v301 = 0;
                        if ( v295 > 0LL )
                        {
                          v302 = -v300;
                          v303 = (unsigned __int8 *)&v289[-v300];
                          do
                          {
                            if ( v303[v300] != *(unsigned __int8 *)v300 )
                              break;
                            ++v300;
                            ++v301;
                          }
                          while ( v302 + v300 < v295 );
                          v293 = v324;
                          v298 = v335;
                        }
                        if ( v287 < v301 )
                        {
                          v324 = v298;
                          v287 = v301;
                          v293 = v298;
                          if ( v301 >= v295 )
                            break;
                        }
                      }
                      ++v297;
                      v294 = v345;
                    }
                    while ( ((v340 - v292) & v297) < 0 );
                    v285 = si128.m128i_i64[0];
                    v296 = v320;
                    v284 = v332;
                  }
                  v304 = *v289;
                  v305 = 0;
                  v306 = (unsigned __int8)*v289;
                  if ( v287 > 3 || v287 == 3 && v296 - v293 <= 4096 )
                  {
                    v304 = v287 - 3;
                    v305 = v296 - v293;
                    v307 = (unsigned __int16)(v296 - v293);
                    v306 = (unsigned int)litCodeTable[(unsigned __int8)(v287 - 3)] + 257;
                    if ( (unsigned int)v307 >= 0x101 )
                      v308 = &litCodeTable[((v307 - 1) >> 7) + 512];
                    else
                      v308 = &litCodeTable[(unsigned __int16)(v296 - v293) + 255];
                    v309 = v320 + 1;
                    v310 = v287 + v320 - 1;
                    ++*(_WORD *)(v337 + 4LL * *v308);
                    v317 = v310;
                    if ( v309 <= v310 )
                    {
                      v311 = v345;
                      v312 = (unsigned __int8 *)(v29 + v309 + 1LL);
                      v313 = v323;
                      do
                      {
                        v314 = v312 + 1;
                        v315 = v313 & ((unsigned __int16)randVec[v312[1] + 512] ^ (unsigned __int16)randVec[*v312 + 256] ^ (unsigned __int16)randVec[*(v312 - 1)]);
                        v316 = (_DWORD *)(v284 + 4 * v315);
                        v321 = v315;
                        *(_DWORD *)(a7 + 4 * (v309 & v311)) = *v316;
                        *v316 = v309++;
                        v312 = v314;
                        v320 = v317;
                      }
                      while ( v309 <= v317 );
                      v29 = v338;
                      v285 = si128.m128i_i64[0];
                      goto LABEL_319;
                    }
                  }
                  else
                  {
LABEL_319:
                    v310 = v320;
                  }
                  v28 = v310 + 1;
                  v23 = v328;
                  v82 = v318 + 1;
                  v22 = v325;
                  v81 = v330;
                  v317 = v28;
                  *(_WORD *)(v328 + 2 * v285) = v305;
                  *(_BYTE *)(v285 + v22) = v304;
                  ++v285;
                  ++*(_WORD *)(v81 + 4 * v306);
                  v318 = v82;
                  si128.m128i_i64[0] = v285;
                  if ( v28 >= v322 )
                    break;
                  continue;
                }
                break;
              }
              v30 = v327;
              LODWORD(v24) = v331;
              v26 = v323;
LABEL_62:
              if ( v28 >= v30 )
                goto LABEL_27;
              v83 = (int)v329;
              v84 = v332;
              v85 = (int)v329;
              v86 = v82;
              while ( 2 )
              {
                if ( v86 >= v336 )
                  goto LABEL_26;
                *(_WORD *)(v23 + 2 * v86) = 0;
                *(_BYTE *)(v86 + v22) = *(_BYTE *)(v28 + v29);
                ++*(_WORD *)(v81 + 4LL * *(unsigned __int8 *)(v28 + v29));
                v87 = v317;
                if ( v317 + 2 < v30 )
                {
                  v22 = v325;
                  v321 = v26 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29)] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29 + 2) + 512]);
                  v85 = v83;
                  *(_DWORD *)(a7 + 4 * (v317 & v83)) = *(_DWORD *)(v84 + 4LL * (unsigned int)v321);
                  *(_DWORD *)(v84 + 4LL * v321) = v317;
                  goto LABEL_324;
                }
                if ( *(_DWORD *)(a7 + 4 * (v85 & v317)) >= v317 )
                {
                  *(_DWORD *)(a7 + 4 * (v85 & v317)) = ~v329;
LABEL_324:
                  v87 = v317;
                }
                ++v318;
                v28 = v87 + 1;
                v23 = v328;
                ++v86;
                v317 = v28;
                if ( v28 >= v30 )
                  goto LABEL_26;
                continue;
              }
            }
          }
          v33 = v334;
        }
        if ( ((v320 - v146) & ++v144) >= 0 )
          goto LABEL_126;
      }
    }
    v34 = v31 - 1;
    v327 = 0;
    v35 = 0;
    LOWORD(v326) = 0;
    v319 = 0;
    v36 = 0;
    v37 = 0;
    v38 = v34;
    si128.m128i_i64[0] = v34;
    v39 = 2;
    if ( (_DWORD)v18 == 9 )
    {
      v57 = v323;
      v282 = u8_ownsDeflateLZ77_8u_Best(
               v29,
               (unsigned int)litCodeTable,
               v330,
               v337,
               v33,
               (__int64)randVec,
               v332,
               a7,
               a5,
               v323,
               v322,
               v34,
               v24,
               (__int64)&v345,
               v325,
               v328,
               (__int64)&v317);
      v35 = v346;
      v37 = WORD2(v345);
      v56 = v282;
      v36 = v345;
      v28 = v317;
      v40 = v322;
      v318 = v282;
      v38 = si128.m128i_i64[0];
      v319 = v346;
      v327 = v345;
      LOWORD(v326) = WORD2(v345);
    }
    else
    {
      v40 = v322;
      if ( (int)v24 >= v322 )
      {
        v56 = 0;
      }
      else
      {
        v41 = 0LL;
        v335 = 0LL;
        while ( v41 < v38 )
        {
          v42 = (int)v329;
          v43 = (unsigned __int8 *)(v28 + v29);
          v44 = v28 - a5;
          v321 = v323 & ((unsigned __int16)randVec[*v43] ^ (unsigned __int16)randVec[v43[1] + 256] ^ (unsigned __int16)randVec[v43[2] + 512]);
          v45 = *(_DWORD *)(v32 + 4LL * (unsigned int)v321);
          *(_DWORD *)(a7 + 4 * (v28 & (unsigned __int64)(int)v329)) = v45;
          v324 = v45;
          *(_DWORD *)(v32 + 4LL * v321) = v317;
          v46 = -v333;
          v47 = v317;
          v320 = v317;
          if ( ((v44 - v45) & -v333 & 0x80000000) != 0 )
          {
            do
            {
              v48 = v45 < (int)v24;
              v49 = v45;
              if ( !v48 )
                v33 = v29;
              v50 = v45 + v33;
              v45 = *(_DWORD *)(a7 + 4 * (v42 & v45));
              if ( *(_WORD *)(v39 + v50 - 1) == *(_WORD *)&v43[v39 - 1] )
              {
                v64 = (unsigned __int8 *)(v50 + 1);
                v65 = -v50;
                v66 = 0;
                v67 = &v43[v65];
                v68 = v65 - 1;
                while ( v67[(_QWORD)v64 - 1] == *(v64 - 1) )
                {
                  if ( v67[(_QWORD)v64] != *v64 )
                  {
                    ++v66;
                    break;
                  }
                  if ( v67[(_QWORD)v64 + 1] != v64[1] )
                  {
                    v66 += 2;
                    break;
                  }
                  if ( v67[(_QWORD)v64 + 2] != v64[2] )
                  {
                    v66 += 3;
                    break;
                  }
                  if ( v67[(_QWORD)v64 + 3] != v64[3] )
                  {
                    v66 += 4;
                    break;
                  }
                  if ( v67[(_QWORD)v64 + 4] != v64[4] )
                  {
                    v66 += 5;
                    break;
                  }
                  v64 += 6;
                  v66 += 6;
                  if ( (__int64)&v64[v68] >= 258 )
                    break;
                }
                if ( v39 < v66 )
                {
                  v51 = v49;
                  v39 = v66;
                  v324 = v49;
                  if ( v66 >= 258 )
                    goto LABEL_15;
                }
                v29 = v338;
              }
              LODWORD(v24) = v331;
              v33 = v334;
              ++v46;
            }
            while ( ((v44 - v45) & v46 & 0x80000000) != 0 );
            v51 = v324;
LABEL_15:
            v47 = v320;
            v29 = v338;
            LODWORD(v24) = v331;
            v33 = v334;
            if ( v39 == 3 && v320 - v51 > 4096 )
              v39 = 2;
          }
          v52 = v327;
          if ( v327 <= 1 )
          {
            v41 = v335;
          }
          else if ( v327 < v39 || v327 <= 2 )
          {
            v53 = v335;
            ++v318;
            *(_WORD *)(v328 + 2 * v335) = 0;
            v54 = v319;
            *(_BYTE *)(v53 + v325) = v319;
            v41 = v53 + 1;
            v335 = v41;
            ++*(_WORD *)(v330 + 4 * v54);
          }
          else
          {
            v69 = v47 + 1;
            v317 = v47 + v327 - 2;
            if ( v47 + 1 <= v317 )
            {
              v70 = v332;
              v71 = v323;
              v72 = (unsigned __int8 *)(v69 + v29 + 1);
              do
              {
                v73 = v72 + 1;
                v74 = v71 & ((unsigned __int16)randVec[v72[1] + 512] ^ (unsigned __int16)randVec[*v72 + 256] ^ (unsigned __int16)randVec[*(v72 - 1)]);
                v75 = (_DWORD *)(v70 + 4 * v74);
                v321 = v74;
                *(_DWORD *)(a7 + 4 * (v69 & v42)) = *v75;
                *v75 = v69++;
                v72 = v73;
              }
              while ( v69 <= v317 );
              LODWORD(v24) = v331;
              v33 = v334;
            }
            v76 = v335;
            v77 = (unsigned __int16)v326;
            v78 = v325;
            ++v318;
            *(_WORD *)(v328 + 2 * v335) = v326;
            *(_BYTE *)(v76 + v78) = v52 - 3;
            v41 = v76 + 1;
            v335 = v41;
            v39 = 0;
            v79 = (unsigned int)v77 < 0x101 ? &litCodeTable[v77 + 255] : &litCodeTable[((v77 - 1) >> 7) + 512];
            ++*(_WORD *)(v337 + 4LL * *v79);
            ++*(_WORD *)(v330 + 4LL * litCodeTable[v52 - 3] + 1028);
            v47 = v317;
          }
          v55 = v47;
          v327 = v39;
          v37 = v47 - v324;
          v28 = v47 + 1;
          v36 = v39;
          LOWORD(v326) = v37;
          v35 = *(_BYTE *)(v55 + v29);
          v38 = si128.m128i_i64[0];
          v319 = v35;
          v317 = v28;
          if ( v28 >= v322 )
            break;
          v32 = v332;
          v39 = 2;
        }
        v56 = v318;
        v40 = v322;
      }
      v57 = v323;
    }
    v58 = a15;
    if ( a15 < 2 )
      goto LABEL_23;
    v322 = v40 + 258;
    if ( v28 >= v40 + 258 )
      goto LABEL_23;
    v103 = v56;
    v339 = v56;
    while ( v103 < v38 )
    {
      v104 = (int)v329;
      v36 = 2;
      v105 = v332;
      v106 = v28;
      v107 = *(unsigned __int8 *)(v28 + v29 + 2);
      v108 = (unsigned __int8 *)(v28 + v29);
      v109 = v28 - a5;
      v320 = v109;
      v345 = (int)v329;
      v110 = v57 & ((unsigned __int16)randVec[*v108] ^ (unsigned __int16)randVec[v108[1] + 256] ^ (unsigned __int16)randVec[v107 + 512]);
      v111 = v333;
      v321 = v110;
      v112 = *(_DWORD *)(v332 + 4 * v110);
      v324 = v112;
      *(_DWORD *)(a7 + 4 * (v106 & (int)v329)) = v112;
      *(_DWORD *)(v105 + 4LL * v321) = v317;
      v320 = v317;
      v113 = 258;
      if ( v322 - v317 < 258 )
        v113 = v322 - v317;
      v114 = -v111;
      LODWORD(v335) = v113;
      if ( ((v109 - v112) & v114) >= 0 )
      {
        v119 = v320;
        goto LABEL_91;
      }
      while ( 1 )
      {
        v115 = v112;
        v116 = v334;
        if ( v112 >= (int)v331 )
          v116 = v29;
        v117 = v112 + v116;
        v340 = v112;
        v112 = *(_DWORD *)(a7 + 4 * (v104 & v112));
        if ( *(_WORD *)(v36 + v117 - 1) != *(_WORD *)&v108[v36 - 1] )
          goto LABEL_88;
        v124 = 0;
        if ( v113 > 0LL )
        {
          v125 = -v117;
          v126 = &v108[-v117];
          do
          {
            if ( v126[v117] != *(unsigned __int8 *)v117 )
              break;
            ++v117;
            ++v124;
          }
          while ( v125 + v117 < v113 );
          v115 = v340;
        }
        if ( v36 < v124 )
          break;
        v104 = v345;
LABEL_88:
        v118 = v324;
LABEL_89:
        if ( ((v109 - v112) & ++v114) >= 0 )
          goto LABEL_90;
      }
      v118 = v115;
      v36 = v124;
      v324 = v115;
      if ( v124 < (int)v335 )
      {
        v104 = v345;
        goto LABEL_89;
      }
LABEL_90:
      v119 = v320;
      v104 = v345;
      if ( v36 == 3 && v320 - v118 > 4096 )
        v36 = 2;
LABEL_91:
      v120 = v327;
      if ( v327 <= 1 )
      {
        v103 = v339;
        v56 = v318;
      }
      else if ( v327 < v36 || v327 <= 2 )
      {
        v121 = v339;
        v56 = ++v318;
        *(_WORD *)(v328 + 2 * v339) = 0;
        v122 = v319;
        *(_BYTE *)(v121 + v325) = v319;
        v103 = v121 + 1;
        v339 = v103;
        ++*(_WORD *)(v330 + 4 * v122);
      }
      else
      {
        v127 = v119 + 1;
        v317 = v119 + v327 - 2;
        if ( v119 + 1 <= v317 )
        {
          v128 = v323;
          v129 = v29 + 1;
          v130 = v332;
          v131 = (unsigned __int8 *)(v127 + v129);
          do
          {
            v132 = v131 + 1;
            v133 = v128 & ((unsigned __int16)randVec[*v131 + 256] ^ (unsigned __int16)randVec[v131[1] + 512] ^ (unsigned __int16)randVec[*(v131 - 1)]);
            v134 = (_DWORD *)(v130 + 4 * v133);
            v321 = v133;
            *(_DWORD *)(a7 + 4 * (v127 & v104)) = *v134;
            *v134 = v127++;
            v131 = v132;
          }
          while ( v127 <= v317 );
          v29 = v338;
          v120 = v327;
        }
        v135 = v339;
        v136 = (unsigned __int16)v326;
        v137 = v325;
        v56 = v318 + 1;
        *(_WORD *)(v328 + 2 * v339) = v326;
        v318 = v56;
        *(_BYTE *)(v135 + v137) = v120 - 3;
        v103 = v135 + 1;
        v339 = v103;
        v36 = 0;
        if ( (unsigned int)v136 < 0x101 )
          v138 = &litCodeTable[v136 + 255];
        else
          v138 = &litCodeTable[((v136 - 1) >> 7) + 512];
        ++*(_WORD *)(v337 + 4LL * *v138);
        v139 = litCodeTable[v120 - 3];
        ++*(_WORD *)(v330 + 4 * v139 + 1028);
        v119 = v317;
      }
      v123 = v119;
      v37 = v119 - v324;
      v28 = v119 + 1;
      LOWORD(v326) = v37;
      v327 = v36;
      v35 = *(_BYTE *)(v123 + v29);
      v38 = si128.m128i_i64[0];
      v319 = v35;
      v317 = v28;
      if ( v28 < v322 )
      {
        v57 = v323;
        continue;
      }
      break;
    }
    v58 = a15;
LABEL_23:
    if ( v36 > 1 )
    {
      if ( v36 > 2 )
      {
        v91 = v28 + 1;
        v317 = v28 + v36 - 1;
        if ( v28 + 1 < v317 )
        {
          v92 = (int)v329;
          v93 = v29 + 1;
          v94 = v332;
          v95 = v323;
          v96 = (unsigned __int8 *)(v91 + v93);
          do
          {
            v97 = v96 + 1;
            v98 = v95 & ((unsigned __int16)randVec[*v96 + 256] ^ (unsigned __int16)randVec[v96[1] + 512] ^ (unsigned __int16)randVec[*(v96 - 1)]);
            v99 = (_DWORD *)(v94 + 4 * v98);
            v321 = v98;
            *(_DWORD *)(a7 + 4 * (v91 & v92)) = *v99;
            *v99 = v91++;
            v96 = v97;
          }
          while ( v91 < v317 );
          v29 = v338;
          v58 = a15;
        }
        v60 = v328;
        v59 = v325;
        v100 = v56++;
        v318 = v56;
        *(_WORD *)(v328 + 2 * v100) = v37;
        *(_BYTE *)(v59 + v100) = v36 - 3;
        if ( v37 < 0x101u )
          v101 = &litCodeTable[v37 + 255];
        else
          v101 = &litCodeTable[((v37 - 1LL) >> 7) + 512];
        v61 = v330;
        ++*(_WORD *)(v337 + 4LL * *v101);
        v102 = litCodeTable[v36 - 3];
        ++*(_WORD *)(v61 + 4 * v102 + 1028);
        v28 = v317;
      }
      else
      {
        v60 = v328;
        v61 = v330;
        v88 = v56++;
        v318 = v56;
        *(_WORD *)(v328 + 2 * v88) = 0;
        v89 = v325;
        *(_BYTE *)(v325 + v88) = v35;
        v90 = v35;
        v59 = v89;
        ++*(_WORD *)(v61 + 4 * v90);
      }
    }
    else
    {
      v59 = v325;
      v60 = v328;
      v61 = v330;
    }
    if ( v58 >= 2 )
    {
      v166 = v322 + 2;
      if ( v28 < v322 + 2 )
      {
        v167 = (int)v329;
        v168 = (int)v329;
        v169 = v56;
        while ( 1 )
        {
          if ( v169 >= v336 )
            goto LABEL_26;
          *(_WORD *)(v60 + 2 * v169) = 0;
          *(_BYTE *)(v169 + v59) = *(_BYTE *)(v28 + v29);
          ++*(_WORD *)(v61 + 4LL * *(unsigned __int8 *)(v28 + v29));
          v170 = v317;
          if ( v317 + 2 < v166 )
            break;
          if ( *(_DWORD *)(a7 + 4 * (v168 & v317)) >= v317 )
          {
            *(_DWORD *)(a7 + 4 * (v168 & v317)) = ~(_DWORD)v167;
            goto LABEL_289;
          }
LABEL_141:
          v28 = v170 + 1;
          ++v56;
          ++v169;
          v317 = v28;
          v318 = v56;
          if ( v28 >= v166 )
            goto LABEL_26;
        }
        v59 = v325;
        v283 = v332;
        v321 = v323 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29 + 2) + 512] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29)]);
        *(_DWORD *)(a7 + 4 * (v317 & v167)) = *(_DWORD *)(v332 + 4LL * (unsigned int)v321);
        *(_DWORD *)(v283 + 4LL * v321) = v317;
        v168 = v167;
LABEL_289:
        v170 = v317;
        goto LABEL_141;
      }
    }
LABEL_26:
    LODWORD(v24) = v331;
LABEL_27:
    v62 = v318;
    goto LABEL_28;
  }
  if ( (_DWORD)v18 )
  {
    v204 = v16 - (int)v24;
    v334 = v204;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v205 = *(&v347 + v18);
    v333 = v205;
    if ( (int)v24 >= v30 - 260 )
    {
      v206 = v318;
    }
    else
    {
      if ( (int)v31 <= 0 || (_DWORD)v18 != 4 )
      {
        v207 = v322;
        v206 = 0;
        v208 = 0LL;
        v345 = 0LL;
        v209 = v24;
        while ( 1 )
        {
          v31 = v336;
          if ( v208 >= v336 )
            goto LABEL_238;
          v210 = v332;
          v211 = 2;
          v212 = (int)v329;
          v213 = v209;
          v214 = *(unsigned __int8 *)(v209 + v29 + 2);
          v215 = (char *)(v209 + v29);
          v216 = v209 - a5;
          v321 = v323 & ((unsigned __int16)randVec[(unsigned __int8)*v215] ^ (unsigned __int16)randVec[(unsigned __int8)v215[1] + 256] ^ (unsigned __int16)randVec[v214 + 512]);
          v217 = *(_DWORD *)(v32 + 4LL * (unsigned int)v321);
          v218 = v217;
          *(_DWORD *)(a7 + 4 * ((int)v329 & v213)) = v217;
          v324 = v217;
          *(_DWORD *)(v210 + 4LL * v321) = v317;
          v219 = -v333;
          if ( ((v216 - v217) & -v333 & 0x80000000) != 0 )
          {
            do
            {
              v220 = v334;
              if ( v217 >= (int)v331 )
                v220 = v29;
              v320 = v217;
              v221 = v217 + v220;
              v217 = *(_DWORD *)(a7 + 4 * (v212 & v217));
              if ( *(_WORD *)(v211 + v221 - 1) == *(_WORD *)&v215[v211 - 1] )
              {
                v222 = -v221;
                v223 = 0;
                v224 = (unsigned __int8 *)&v215[-v221];
                do
                {
                  if ( v224[v221] != *(unsigned __int8 *)v221 )
                    break;
                  ++v221;
                  ++v223;
                }
                while ( v221 + v222 < 258 );
                v29 = v338;
                if ( v211 >= v223 )
                {
                  v218 = v324;
                }
                else
                {
                  v218 = v320;
                  v211 = v223;
                  v324 = v320;
                  if ( v223 >= 258 )
                    break;
                }
              }
              ++v219;
            }
            while ( ((v216 - v217) & v219 & 0x80000000) != 0 );
            v208 = v345;
          }
          v225 = *v215;
          v226 = v317;
          v227 = 0;
          v228 = (unsigned __int8)*v215;
          if ( v211 > 3 || v211 == 3 && v317 - v218 <= 4096 )
          {
            v225 = v211 - 3;
            v227 = v317 - v218;
            v319 = v211 - 3;
            v229 = (unsigned __int16)(v317 - v218);
            v228 = (unsigned int)litCodeTable[(unsigned __int8)(v211 - 3)] + 257;
            v230 = (unsigned int)v229 >= 0x101
                 ? &litCodeTable[((v229 - 1) >> 7) + 512]
                 : &litCodeTable[(unsigned __int16)(v317 - v218) + 255];
            v231 = *v230;
            v232 = v317 + 1;
            v317 = v211 + v317 - 1;
            v226 = v317;
            ++*(_WORD *)(v337 + 4 * v231);
            if ( v232 <= v226 )
            {
              v233 = v323;
              v234 = (unsigned __int8 *)(v29 + v232 + 1LL);
              v235 = v332;
              do
              {
                v236 = v234 + 1;
                v237 = v233 & ((unsigned __int16)randVec[v234[1] + 512] ^ (unsigned __int16)randVec[*v234 + 256] ^ (unsigned __int16)randVec[*(v234 - 1)]);
                v238 = (_DWORD *)(v235 + 4 * v237);
                v321 = v237;
                *(_DWORD *)(a7 + 4 * (v232 & v212)) = *v238;
                *v238 = v232++;
                v234 = v236;
                v320 = v317;
              }
              while ( v232 <= v317 );
              v29 = v338;
              v225 = v319;
              v208 = v345;
              v226 = v320;
            }
          }
          v22 = v325;
          v28 = v226 + 1;
          v239 = v330;
          v317 = v28;
          *(_WORD *)(v328 + 2 * v208) = v227;
          v209 = v28;
          v240 = v318;
          *(_BYTE *)(v208 + v22) = v225;
          v206 = v240 + 1;
          ++*(_WORD *)(v239 + 4 * v228);
          ++v208;
          v207 = v322;
          v318 = v206;
          v345 = v208;
          if ( v28 >= v322 )
            break;
          v32 = v332;
        }
        v31 = v336;
LABEL_238:
        v30 = v327;
        v205 = v333;
        LODWORD(v24) = v331;
        v26 = v323;
        goto LABEL_241;
      }
      v206 = u8_ownsDeflateLZ77_8u_Average(
               v29,
               (unsigned int)litCodeTable,
               v330,
               v337,
               v204,
               (__int64)randVec,
               v332,
               a7,
               a5,
               v26,
               v30 - 260,
               v31,
               v24,
               v22,
               v328,
               (__int64)&v317);
      v22 = v325;
      v31 = v336;
      v28 = v317;
      v318 = v206;
    }
    v207 = v30 - 260;
LABEL_241:
    if ( a15 < 2 )
      goto LABEL_27;
    v241 = v207 + 258;
    v322 = v241;
    if ( v28 >= v241 )
    {
      v276 = v328;
      goto LABEL_276;
    }
    v242 = v332;
    v243 = v206;
    v345 = v206;
    while ( 1 )
    {
      if ( v243 >= v31 )
      {
        v276 = v328;
LABEL_274:
        v30 = v327;
        LODWORD(v24) = v331;
        v26 = v323;
LABEL_276:
        v62 = v318;
        if ( v28 >= v30 )
          goto LABEL_28;
        v277 = (int)v329;
        v278 = (int)v329;
        v279 = v206;
        while ( 2 )
        {
          if ( v279 >= v336 )
            goto LABEL_28;
          *(_WORD *)(v276 + 2 * v279) = 0;
          *(_BYTE *)(v279 + v22) = *(_BYTE *)(v28 + v29);
          ++*(_WORD *)(v330 + 4LL * *(unsigned __int8 *)(v28 + v29));
          v280 = v317;
          if ( v317 + 2 < v30 )
          {
            v22 = v325;
            v281 = v332;
            v321 = v26 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29 + 1) + 256] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29 + 2) + 512] ^ (unsigned __int16)randVec[*(unsigned __int8 *)(v317 + v29)]);
            *(_DWORD *)(a7 + 4 * (v317 & v277)) = *(_DWORD *)(v332 + 4LL * (unsigned int)v321);
            *(_DWORD *)(v281 + 4LL * v321) = v317;
            v278 = v277;
            goto LABEL_283;
          }
          if ( *(_DWORD *)(a7 + 4 * (v278 & v317)) >= v317 )
          {
            *(_DWORD *)(a7 + 4 * (v278 & v317)) = ~(_DWORD)v277;
LABEL_283:
            v280 = v317;
          }
          v276 = v328;
          v28 = v280 + 1;
          ++v62;
          v317 = v28;
          ++v279;
          if ( v28 >= v30 )
            goto LABEL_28;
          continue;
        }
      }
      v244 = v28;
      v245 = *(unsigned __int8 *)(v28 + v29 + 2);
      v246 = (char *)(v28 + v29);
      v247 = v28 - a5;
      v340 = v28 - a5;
      v321 = v323 & ((unsigned __int16)randVec[(unsigned __int8)*v246] ^ (unsigned __int16)randVec[(unsigned __int8)v246[1]
                                                                                                 + 256] ^ (unsigned __int16)randVec[v245 + 512]);
      v248 = *(_DWORD *)(v242 + 4LL * (unsigned int)v321);
      v249 = v248;
      v250 = (int)v329;
      v324 = v248;
      si128.m128i_i64[0] = (int)v329;
      *(_DWORD *)(a7 + 4 * (v244 & (int)v329)) = v248;
      *(_DWORD *)(v242 + 4LL * v321) = v317;
      v251 = v317;
      v252 = 258;
      v253 = v241 - v317;
      v320 = v317;
      v254 = 2;
      if ( v253 < 258 )
        v252 = v253;
      v255 = -v205;
      if ( ((v247 - v248) & v255 & 0x80000000) != 0 )
      {
        do
        {
          v256 = v248;
          v257 = v334;
          if ( v248 >= (int)v331 )
            v257 = v29;
          v258 = v248 + v257;
          v326 = v248;
          v248 = *(_DWORD *)(a7 + 4 * (v250 & v248));
          if ( *(_WORD *)(v254 + v258 - 1) == *(_WORD *)&v246[v254 - 1] )
          {
            v259 = 0;
            if ( v252 > 0LL )
            {
              v260 = -v258;
              v261 = (unsigned __int8 *)&v246[-v258];
              do
              {
                if ( v261[v258] != *(unsigned __int8 *)v258 )
                  break;
                ++v258;
                ++v259;
              }
              while ( v260 + v258 < v252 );
              v249 = v324;
              v256 = v326;
            }
            if ( v254 < v259 )
            {
              v324 = v256;
              v254 = v259;
              v249 = v256;
              if ( v259 >= v252 )
                break;
            }
          }
          ++v255;
          v250 = si128.m128i_i64[0];
        }
        while ( ((v340 - v248) & v255) < 0 );
        v243 = v345;
        v251 = v320;
        v242 = v332;
      }
      v262 = *v246;
      v263 = 0;
      v264 = (unsigned __int8)*v246;
      if ( v254 > 3 || v254 == 3 && v251 - v249 <= 4096 )
      {
        v262 = v254 - 3;
        v263 = v251 - v249;
        v265 = (unsigned __int16)(v251 - v249);
        v264 = (unsigned int)litCodeTable[(unsigned __int8)(v254 - 3)] + 257;
        if ( (unsigned int)v265 >= 0x101 )
          v266 = &litCodeTable[((v265 - 1) >> 7) + 512];
        else
          v266 = &litCodeTable[(unsigned __int16)(v251 - v249) + 255];
        v267 = v320 + 1;
        v268 = v254 + v320 - 1;
        ++*(_WORD *)(v337 + 4LL * *v266);
        v317 = v268;
        if ( v267 > v268 )
          goto LABEL_271;
        v269 = si128.m128i_i64[0];
        v270 = (unsigned __int8 *)(v29 + v267 + 1LL);
        v271 = v323;
        do
        {
          v272 = v270 + 1;
          v273 = v271 & ((unsigned __int16)randVec[*v270 + 256] ^ (unsigned __int16)randVec[v270[1] + 512] ^ (unsigned __int16)randVec[*(v270 - 1)]);
          v274 = (_DWORD *)(v242 + 4 * v273);
          v321 = v273;
          *(_DWORD *)(a7 + 4 * (v267 & (unsigned __int64)v269)) = *v274;
          *v274 = v267++;
          v270 = v272;
          v320 = v317;
        }
        while ( v267 <= v317 );
        v29 = v338;
        v243 = v345;
      }
      v268 = v320;
LABEL_271:
      v275 = v330;
      v28 = v268 + 1;
      v276 = v328;
      v206 = v318 + 1;
      v22 = v325;
      v241 = v322;
      v317 = v28;
      *(_WORD *)(v328 + 2 * v243) = v263;
      v205 = v333;
      *(_BYTE *)(v243 + v22) = v262;
      ++v243;
      ++*(_WORD *)(v275 + 4 * v264);
      v31 = v336;
      v318 = v206;
      v345 = v243;
      if ( v28 >= v241 )
        goto LABEL_274;
    }
  }
  if ( v25 >= 3 )
  {
    v321 = (32 * *(unsigned __int8 *)((int)v24 + v29)) ^ *(unsigned __int8 *)((int)v24 + v29 + 1);
    v23 = v328;
  }
  v334 = v16 - (int)v24;
  v177 = u8_ownsDeflateLZ77_8u_Fast(
           v29,
           (unsigned int)litCodeTable,
           v330,
           v337,
           v334,
           v332,
           a5,
           v26,
           v30 - 260,
           v31,
           v24,
           v325,
           v23,
           (__int64)&v317,
           (__int64)&v321);
  v28 = v317;
  v318 = v177;
  if ( a15 < 2 )
  {
    v62 = v177;
    goto LABEL_28;
  }
  v178 = v325;
  v179 = v30 - 260 + 258;
  v180 = v328;
  v181 = v330;
  v322 = v179;
  if ( v317 >= v179 )
  {
    v185 = v336;
    goto LABEL_200;
  }
  v182 = v331;
  v183 = v179;
  v184 = v177;
  while ( 1 )
  {
    v185 = v336;
    if ( v184 >= v336 )
      break;
    v321 = v26 & ((32 * v321) ^ *(unsigned __int8 *)(v28 + 2 + v29));
    LOWORD(v326) = 0;
    v186 = *(_DWORD *)(v332 + 4LL * v321);
    *(_DWORD *)(v332 + 4LL * v321) = v28;
    v187 = v334;
    v188 = v317 - v186;
    v320 = v317;
    v189 = *(_BYTE *)(v317 + v29);
    if ( v186 >= v182 )
      v187 = v29;
    v190 = *(unsigned __int8 *)(v317 + v29);
    if ( v188 >= (int)a5 )
    {
      v192 = v320;
      goto LABEL_195;
    }
    v191 = v322 - v317;
    if ( v322 - v317 >= 258 )
    {
      v191 = 258;
LABEL_181:
      v193 = v317;
      v194 = v186 - v317;
      for ( i = 0; i < v191; ++i )
      {
        if ( *(unsigned __int8 *)(v193 + v29) != *(unsigned __int8 *)(v194 + v193 + v187) )
          break;
        ++v193;
      }
      if ( i < 3 )
      {
LABEL_192:
        v192 = v320;
      }
      else
      {
        v189 = i - 3;
        LOWORD(v326) = v188;
        v190 = (unsigned int)litCodeTable[(unsigned __int8)(i - 3)] + 257;
        if ( (unsigned __int16)v188 >= 0x101u )
          v196 = &litCodeTable[(((unsigned __int16)v188 - 1LL) >> 7) + 512];
        else
          v196 = &litCodeTable[(unsigned __int16)v188 + 255];
        v197 = v320 + 1;
        v192 = i + v320 - 1;
        ++*(_WORD *)(v337 + 4LL * *v196);
        v317 = v192;
        if ( v197 <= v192 )
        {
          v198 = v332;
          v199 = v323;
          v200 = (unsigned __int8 *)(v29 + v197 + 2LL);
          do
          {
            v201 = *v200++;
            v321 = v199 & (v201 ^ (32 * v321));
            *(_DWORD *)(v198 + 4LL * v321) = v197++;
            v320 = v317;
          }
          while ( v197 <= v317 );
          v182 = v331;
          goto LABEL_192;
        }
      }
      v181 = v330;
      goto LABEL_194;
    }
    if ( v191 > 0 )
      goto LABEL_181;
    v192 = v317;
LABEL_194:
    v183 = v322;
    v178 = v325;
LABEL_195:
    v28 = v192 + 1;
    v180 = v328;
    v317 = v28;
    *(_WORD *)(v328 + 2 * v184) = v326;
    v202 = v318;
    *(_BYTE *)(v184 + v178) = v189;
    v177 = v202 + 1;
    ++*(_WORD *)(v181 + 4 * v190);
    ++v184;
    v26 = v323;
    v318 = v177;
    if ( v28 >= v183 )
    {
      v185 = v336;
      break;
    }
  }
  v30 = v327;
  LODWORD(v24) = v331;
LABEL_200:
  v62 = v318;
  if ( v28 < v30 )
  {
    v203 = v177;
    do
    {
      if ( v203 >= v185 )
        break;
      ++v62;
      *(_WORD *)(v180 + 2 * v203) = 0;
      *(_BYTE *)(v203 + v178) = *(_BYTE *)(v28 + v29);
      ++v203;
      v180 = v328;
      ++*(_WORD *)(v181 + 4LL * *(unsigned __int8 *)(v28 + v29));
      v28 = v317 + 1;
      v317 = v28;
    }
    while ( v28 < v30 );
  }
LABEL_28:
  *v342 += v28 - (int)v24;
  *v343 += v24 - v28;
  *v344 = v28;
  *v341 -= v62;
  return 0LL;
}
