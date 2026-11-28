/*
 * XREFs of px_ippsDeflateLZ77_8u @ 0x1802A23F0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     normalize_0 @ 0x1802A1C28 (normalize_0.c)
 */

__int64 __fastcall px_ippsDeflateLZ77_8u(
        _QWORD *a1,
        _DWORD *a2,
        signed int *a3,
        __int64 a4,
        signed int a5,
        int *a6,
        int *a7,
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
  int *v17; // r14
  int *v19; // r12
  signed int v20; // r11d
  __int64 v21; // r15
  int v22; // eax
  __int64 v23; // r8
  int v24; // ecx
  __int64 v25; // rdx
  unsigned int v26; // eax
  int v27; // ebx
  int v28; // r9d
  int v29; // r13d
  __int64 v30; // rdi
  int v31; // ebp
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // r8d
  __int64 v35; // r14
  int v36; // r12d
  int v37; // esi
  char v38; // bp
  __int64 v39; // rcx
  int v40; // r15d
  int v41; // r12d
  IMAGE_DOS_HEADER *v42; // rax
  int v43; // ecx
  __int64 v44; // rdx
  int v45; // eax
  __int64 v46; // r12
  int v47; // ebp
  int v48; // edx
  char v49; // r14
  signed int v50; // eax
  __int64 v51; // rcx
  int v52; // esi
  int v53; // r13d
  IMAGE_DOS_HEADER *v54; // rax
  int v55; // ecx
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  char *v60; // r12
  unsigned __int64 v61; // rcx
  int v62; // r14d
  int v63; // r8d
  int v64; // ebp
  int v65; // esi
  __int64 v66; // r8
  __int64 v67; // r8
  __int64 v68; // rsi
  int v69; // edx
  unsigned __int8 *v70; // r15
  unsigned __int16 v71; // r12
  char v72; // si
  unsigned int v73; // edx
  unsigned __int8 *v74; // rax
  int v75; // r14d
  __int64 v76; // rbp
  unsigned __int8 *v77; // rcx
  unsigned __int8 *v78; // r8
  unsigned __int64 v79; // rdx
  __int64 v80; // rax
  __int64 v81; // rcx
  unsigned __int64 v82; // rdx
  int v83; // r14d
  __int64 v84; // rcx
  char *v85; // r13
  unsigned __int64 v86; // rcx
  int v87; // ebp
  int v88; // r8d
  int v89; // eax
  int v90; // ecx
  int v91; // r14d
  int v92; // r12d
  int v93; // esi
  __int64 v94; // r8
  __int64 v95; // r8
  int v96; // edx
  __int64 v97; // rsi
  unsigned __int8 *v98; // r15
  char v99; // si
  unsigned __int16 v100; // r12
  __int64 v101; // r13
  IMAGE_DOS_HEADER *v102; // rax
  int v103; // ebp
  unsigned __int64 v104; // r14
  unsigned __int8 *v105; // rcx
  unsigned __int8 *v106; // r8
  unsigned __int64 v107; // rdx
  __int64 v108; // rax
  unsigned __int64 v109; // rcx
  unsigned __int64 v110; // rdx
  int v111; // r14d
  unsigned __int64 v112; // rcx
  __int64 v113; // rsi
  unsigned __int64 v114; // rdx
  unsigned __int64 v115; // rdx
  __int64 v116; // rax
  int v117; // esi
  unsigned __int16 v118; // r12
  unsigned __int8 v119; // bp
  __int64 v120; // r14
  unsigned __int64 v121; // rcx
  int v122; // edx
  int v123; // r8d
  __int64 v124; // r15
  int v125; // r13d
  int v126; // r11d
  __int64 v127; // rbp
  __int64 v128; // rbp
  int v129; // edx
  __int64 v130; // r11
  __int64 v131; // r15
  int v132; // ecx
  int v133; // ebp
  unsigned __int8 *v134; // rcx
  __int64 v135; // r15
  unsigned __int8 *v136; // r8
  unsigned __int64 v137; // rdx
  __int64 v138; // rax
  __int64 v139; // rcx
  unsigned __int64 v140; // rdx
  unsigned __int8 *v141; // rax
  __int64 v142; // rax
  __int64 v143; // r14
  unsigned __int64 v144; // rcx
  int v145; // ebp
  int v146; // edx
  int v147; // r8d
  unsigned __int8 *v148; // r15
  int v149; // r13d
  int v150; // r11d
  int v151; // r14d
  __int64 v152; // rbp
  __int64 v153; // rbp
  int v154; // edx
  unsigned __int8 *v155; // rdi
  __int64 v156; // r15
  int v157; // ecx
  int v158; // ebp
  unsigned __int8 *v159; // rcx
  __int64 v160; // r15
  unsigned __int8 *v161; // r8
  unsigned __int64 v162; // rdx
  __int64 v163; // rax
  __int64 v164; // rcx
  unsigned __int64 v165; // rdx
  unsigned __int8 *v166; // rax
  __int64 v167; // rax
  int v168; // ebp
  unsigned __int64 v169; // r14
  unsigned __int8 *v170; // rcx
  unsigned __int8 *v171; // r8
  unsigned __int64 v172; // rdx
  __int64 v173; // rax
  unsigned __int64 v174; // rcx
  unsigned __int64 v175; // rdx
  __int64 v176; // r8
  __int64 v177; // r14
  __int64 v178; // rcx
  unsigned __int8 *v179; // rax
  __int64 v180; // rax
  int v181; // r13d
  unsigned __int64 v182; // rcx
  __int64 v183; // rsi
  unsigned __int64 v184; // rdx
  unsigned __int64 v185; // rdx
  __int64 v186; // rcx
  unsigned __int8 *v187; // r12
  __int64 v188; // rax
  unsigned __int64 v189; // rcx
  int v190; // ebp
  int v191; // esi
  int v192; // r14d
  int v193; // r8d
  __int64 v194; // r8
  __int64 v195; // r8
  __int64 v196; // rsi
  int v197; // edx
  unsigned __int8 *v198; // r15
  unsigned __int16 v199; // r12
  char v200; // si
  unsigned int v201; // edx
  unsigned __int8 *v202; // rax
  int v203; // r14d
  __int64 v204; // rbp
  unsigned __int8 *v205; // rcx
  unsigned __int8 *v206; // r8
  unsigned __int64 v207; // rdx
  __int64 v208; // rax
  __int64 v209; // rcx
  unsigned __int64 v210; // rdx
  int v211; // r14d
  __int64 v212; // rcx
  char *v213; // r13
  unsigned __int64 v214; // rcx
  int v215; // ebp
  int v216; // r8d
  int v217; // eax
  int v218; // ecx
  int v219; // r14d
  int v220; // r12d
  int v221; // esi
  __int64 v222; // r8
  __int64 v223; // r8
  int v224; // edx
  __int64 v225; // rsi
  unsigned __int8 *v226; // r15
  char v227; // si
  unsigned __int16 v228; // r12
  __int64 v229; // r13
  IMAGE_DOS_HEADER *v230; // rax
  int v231; // ebp
  __int64 v232; // r14
  unsigned __int8 *v233; // rcx
  unsigned __int8 *v234; // r8
  unsigned __int64 v235; // rdx
  __int64 v236; // rax
  __int64 v237; // rcx
  unsigned __int64 v238; // rdx
  int v239; // r14d
  unsigned __int64 v240; // rcx
  __int64 v241; // rsi
  unsigned __int64 v242; // rdx
  unsigned __int64 v243; // rdx
  char v245; // [rsp+20h] [rbp-138h]
  unsigned __int8 v246; // [rsp+20h] [rbp-138h]
  char v247; // [rsp+20h] [rbp-138h]
  unsigned int v248; // [rsp+24h] [rbp-134h]
  unsigned int v249; // [rsp+24h] [rbp-134h]
  int v250; // [rsp+24h] [rbp-134h]
  int v251; // [rsp+24h] [rbp-134h]
  int v252; // [rsp+24h] [rbp-134h]
  int v253; // [rsp+24h] [rbp-134h]
  unsigned __int16 v254; // [rsp+28h] [rbp-130h]
  int v255; // [rsp+28h] [rbp-130h]
  int v256; // [rsp+28h] [rbp-130h]
  int v257; // [rsp+28h] [rbp-130h]
  int v258; // [rsp+28h] [rbp-130h]
  int v259; // [rsp+28h] [rbp-130h]
  int v260; // [rsp+28h] [rbp-130h]
  int v261; // [rsp+2Ch] [rbp-12Ch]
  int v262; // [rsp+2Ch] [rbp-12Ch]
  int v263; // [rsp+2Ch] [rbp-12Ch]
  int v264; // [rsp+2Ch] [rbp-12Ch]
  int v265; // [rsp+2Ch] [rbp-12Ch]
  int v266; // [rsp+30h] [rbp-128h]
  unsigned int v267; // [rsp+34h] [rbp-124h]
  int v268; // [rsp+38h] [rbp-120h]
  int v269; // [rsp+38h] [rbp-120h]
  int v270; // [rsp+38h] [rbp-120h]
  int v271; // [rsp+38h] [rbp-120h]
  unsigned __int16 v272; // [rsp+3Ch] [rbp-11Ch]
  __int16 v273; // [rsp+3Ch] [rbp-11Ch]
  int v274; // [rsp+3Ch] [rbp-11Ch]
  unsigned __int16 v275; // [rsp+3Ch] [rbp-11Ch]
  int v276; // [rsp+50h] [rbp-108h]
  signed int v277; // [rsp+54h] [rbp-104h]
  int v278; // [rsp+58h] [rbp-100h]
  int v279; // [rsp+60h] [rbp-F8h]
  __int64 v280; // [rsp+60h] [rbp-F8h]
  __int64 v281; // [rsp+60h] [rbp-F8h]
  __int64 v282; // [rsp+60h] [rbp-F8h]
  int v283; // [rsp+60h] [rbp-F8h]
  int v284; // [rsp+60h] [rbp-F8h]
  int v285; // [rsp+60h] [rbp-F8h]
  int v286; // [rsp+68h] [rbp-F0h]
  int v287; // [rsp+68h] [rbp-F0h]
  char *v288; // [rsp+88h] [rbp-D0h]
  __int64 v289; // [rsp+88h] [rbp-D0h]
  unsigned __int64 v290; // [rsp+88h] [rbp-D0h]
  int v291; // [rsp+90h] [rbp-C8h]
  __int64 v292; // [rsp+98h] [rbp-C0h]
  __int64 v293; // [rsp+98h] [rbp-C0h]
  __int64 v295; // [rsp+A0h] [rbp-B8h]
  __int64 v296; // [rsp+A0h] [rbp-B8h]
  __int64 v297; // [rsp+A0h] [rbp-B8h]
  __int64 v298; // [rsp+A8h] [rbp-B0h]
  __int64 v299; // [rsp+A8h] [rbp-B0h]
  __int64 v300; // [rsp+B0h] [rbp-A8h]
  __int64 v301; // [rsp+C0h] [rbp-98h]
  unsigned __int8 *v302; // [rsp+D0h] [rbp-88h]
  int *v304; // [rsp+E0h] [rbp-78h]
  _DWORD *v305; // [rsp+E8h] [rbp-70h]
  signed int *v306; // [rsp+F0h] [rbp-68h]
  __m128i si128; // [rsp+F8h] [rbp-60h]
  int v308; // [rsp+108h] [rbp-50h]

  v16 = a4;
  v17 = a6;
  v19 = a7;
  v20 = *a3;
  v21 = a9;
  v304 = a13;
  v22 = v20 + *a2;
  v306 = a3;
  v23 = a12;
  v305 = a2;
  if ( (unsigned int)(a5 + v22) >= 0x7FFFFFFF )
  {
    *a3 = a5;
    normalize_0(v20 - a5, a6, a8);
    if ( a14 > 0 )
      normalize_0(v24, a7, a5);
    v16 = a4;
    v23 = a12;
  }
  v25 = (unsigned int)*a3;
  v26 = *a2;
  v27 = 0;
  v28 = v25;
  v291 = *a3;
  v277 = *a3;
  v29 = *a2 + v25 - 260;
  v30 = *a1 - v25;
  v286 = v26 + v25;
  v31 = a5 - 1;
  v301 = v30;
  v276 = v26 + v25 - 260;
  v266 = 0;
  v32 = *v304;
  v300 = *v304;
  v267 = a8 - 1;
  v278 = a5 - 1;
  if ( a14 < 5 )
  {
    v33 = 0LL;
    if ( !a14 )
    {
      if ( v26 < 3 )
        v34 = v279;
      else
        v34 = *(unsigned __int8 *)((int)v25 + v30 + 1) ^ (32 * *(unsigned __int8 *)((int)v25 + v30));
      v295 = v16 - (int)v25;
      if ( (int)v25 < v29 )
      {
        v35 = 0LL;
        do
        {
          if ( v35 >= v300 )
            break;
          v34 = (a8 - 1) & (*(unsigned __int8 *)(v30 + v28 + 2) ^ (32 * v34));
          v36 = a6[v34];
          a6[v34] = v28;
          v37 = 0;
          v38 = *(_BYTE *)(v28 + v30);
          v39 = v295;
          if ( v36 >= (int)v25 )
            v39 = v30;
          v272 = 0;
          v248 = *(unsigned __int8 *)(v28 + v30);
          v254 = v28 - v36;
          if ( v28 - v36 < a5 )
          {
            v40 = v28;
            v41 = v36 - v28;
            do
            {
              if ( *(unsigned __int8 *)(v40 + v30) != *(unsigned __int8 *)(v41 + v40 + v39) )
                break;
              ++v37;
              ++v40;
            }
            while ( v37 < 258 );
            v21 = a9;
            v29 = v276;
            if ( (unsigned int)v37 >= 3 )
            {
              v38 = v37 - 3;
              v272 = v254;
              v248 = litCodeTable[(unsigned __int8)(v37 - 3)] + 257;
              v42 = v254 >= 0x101u
                  ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v254 - 1LL) >> 7) + 3522400)
                  : (IMAGE_DOS_HEADER *)((char *)&unk_18035BE5F + v254);
              ++*(_WORD *)(a10 + 4LL * LOBYTE(v42->e_magic));
              v43 = v28 + 1;
              v28 = v37 + v28 - 1;
              if ( v43 <= v28 )
              {
                v44 = v43;
                do
                {
                  v45 = *(unsigned __int8 *)(v44 + v30 + 2);
                  ++v44;
                  v34 = v267 & (v45 ^ (32 * v34));
                  a6[v34] = v43++;
                }
                while ( v43 <= v28 );
                v29 = v276;
              }
            }
            LODWORD(v25) = v291;
          }
          ++v28;
          ++v27;
          *(_WORD *)(a12 + 2 * v35) = v272;
          *(_BYTE *)(v35 + a11) = v38;
          ++v35;
          ++*(_WORD *)(v21 + 4LL * v248);
        }
        while ( v28 < v29 );
        v17 = a6;
      }
      if ( a15 < 2 )
        goto LABEL_296;
      v268 = v29 + 258;
      if ( v28 >= v29 + 258 )
      {
LABEL_53:
        if ( v28 < v286 )
        {
          v58 = v27;
          do
          {
            if ( v58 >= v300 )
              break;
            ++v27;
            v59 = v28++;
            *(_WORD *)(a12 + 2 * v58) = 0;
            *(_BYTE *)(v58 + a11) = *(_BYTE *)(v59 + v30);
            ++v58;
            ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v59 + v30));
          }
          while ( v28 < v286 );
        }
        goto LABEL_296;
      }
      v46 = v27;
      while ( 1 )
      {
        if ( v46 >= v300 )
          goto LABEL_53;
        v47 = 0;
        v273 = 0;
        v34 = v267 & (*(unsigned __int8 *)(v30 + v28 + 2) ^ (32 * v34));
        v48 = v17[v34];
        v17[v34] = v28;
        v49 = *(_BYTE *)(v28 + v30);
        v50 = v28 - v48;
        v51 = v295;
        if ( v48 >= v291 )
          v51 = v30;
        v249 = *(unsigned __int8 *)(v28 + v30);
        if ( v50 < a5 )
        {
          v52 = v268 - v28;
          if ( v268 - v28 >= 258 )
          {
            v52 = 258;
LABEL_41:
            v53 = v28;
            do
            {
              if ( *(unsigned __int8 *)(v53 + v30) != *(unsigned __int8 *)(v48 - v28 + v53 + v51) )
                break;
              ++v47;
              ++v53;
            }
            while ( v47 < v52 );
            v21 = a9;
            if ( v47 >= 3 )
            {
              v49 = v47 - 3;
              v273 = v28 - v48;
              v249 = litCodeTable[(unsigned __int8)(v47 - 3)] + 257;
              v54 = (unsigned __int16)v50 >= 0x101u
                  ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + (((unsigned __int16)v50 - 1LL) >> 7) + 3522400)
                  : (IMAGE_DOS_HEADER *)((char *)&unk_18035BE5F + (unsigned __int16)v50);
              ++*(_WORD *)(a10 + 4LL * LOBYTE(v54->e_magic));
              v55 = v28 + 1;
              v28 = v47 + v28 - 1;
              if ( v55 <= v28 )
              {
                v56 = v55;
                do
                {
                  v57 = *(unsigned __int8 *)(v56 + v30 + 2);
                  ++v56;
                  v34 = v267 & (v57 ^ (32 * v34));
                  a6[v34] = v55++;
                }
                while ( v55 <= v28 );
                v21 = a9;
              }
            }
            goto LABEL_52;
          }
          if ( v52 > 0 )
            goto LABEL_41;
        }
LABEL_52:
        ++v28;
        ++v27;
        *(_WORD *)(a12 + 2 * v46) = v273;
        *(_BYTE *)(v46 + a11) = v49;
        ++v46;
        v17 = a6;
        ++*(_WORD *)(v21 + 4LL * v249);
        if ( v28 >= v268 )
          goto LABEL_53;
      }
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v274 = *((_DWORD *)&v306 + a14 + 1);
    v296 = v16 - (int)v25;
    if ( (int)v25 < v29 )
    {
      v280 = 0LL;
      while ( v33 < v300 )
      {
        v60 = (char *)(v28 + v30);
        v288 = v60;
        v61 = v267 & ((unsigned __int16)randVec[(unsigned __int8)*v60] ^ (unsigned __int16)word_180357820[(unsigned __int8)v60[1]] ^ (unsigned __int64)(unsigned __int16)word_180357A20[(unsigned __int8)v60[2]]);
        v292 = v31;
        v62 = v17[v61];
        v63 = v62;
        v269 = v62;
        a7[v28 & (unsigned __int64)v31] = v62;
        a6[v61] = v28;
        v64 = 2;
        v65 = -v274;
        v261 = -v274;
        if ( ((v28 - a5 - v62) & -v274) < 0 )
        {
          while ( 1 )
          {
            v66 = v296;
            if ( v62 >= v291 )
              v66 = v30;
            v255 = v62;
            v67 = v62 + v66;
            v62 = a7[v292 & v62];
            if ( *(_WORD *)(v64 + v67 - 1) == *(_WORD *)&v60[v64 - 1] )
            {
              v68 = -v67;
              v69 = 0;
              v70 = (unsigned __int8 *)&v60[-v67];
              do
              {
                if ( v70[v67] != *(unsigned __int8 *)v67 )
                  break;
                ++v67;
                ++v69;
              }
              while ( v68 + v67 < 258 );
              if ( v64 < v69 )
              {
                v63 = v255;
                v64 = v69;
                v269 = v255;
                if ( v69 >= 258 )
                  goto LABEL_75;
                v65 = v261;
                goto LABEL_74;
              }
              v65 = v261;
            }
            v63 = v269;
LABEL_74:
            v261 = ++v65;
            if ( ((v28 - a5 - v62) & v65) >= 0 )
            {
LABEL_75:
              v28 = v277;
              v27 = v266;
              v21 = a9;
              v29 = v276;
              break;
            }
          }
        }
        v71 = 0;
        v72 = *v288;
        v73 = (unsigned __int8)*v288;
        if ( v64 > 3 || v64 == 3 && v28 - v63 <= 4096 )
        {
          v72 = v64 - 3;
          v71 = v28 - v63;
          v250 = litCodeTable[(unsigned __int8)(v64 - 3)] + 257;
          if ( (unsigned __int16)(v28 - v63) >= 0x101u )
            v74 = (unsigned __int8 *)&_ImageBase + ((v71 - 1LL) >> 7) + 3522400;
          else
            v74 = (unsigned __int8 *)&unk_18035BE5F + v71;
          v75 = v28 + 1;
          v28 = v64 + v28 - 1;
          ++*(_WORD *)(a10 + 4LL * *v74);
          if ( v75 <= v28 )
          {
            v76 = v75;
            v77 = (unsigned __int8 *)(v75 + v30 + 1);
            do
            {
              v78 = v77 + 1;
              v79 = (unsigned __int16)randVec[*(v77 - 1)];
              v80 = *v77;
              v81 = v292 & v76++;
              v82 = v267 & ((unsigned __int16)word_180357A20[*v78] ^ (unsigned __int16)word_180357820[v80] ^ v79);
              a7[v81] = a6[v82];
              v77 = v78;
              a6[v82] = v75++;
            }
            while ( v75 <= v28 );
            v27 = v266;
            v30 = v301;
            v21 = a9;
            v29 = v276;
          }
          v73 = v250;
        }
        ++v28;
        ++v27;
        v23 = a12;
        v31 = a5 - 1;
        v277 = v28;
        v266 = v27;
        *(_WORD *)(a12 + 2 * v280) = v71;
        *(_BYTE *)(v280 + a11) = v72;
        v33 = ++v280;
        ++*(_WORD *)(v21 + 4LL * v73);
        if ( v28 >= v29 )
          break;
        v17 = a6;
      }
      v19 = a7;
    }
    if ( a15 >= 2 )
    {
      v83 = v29 + 258;
      v262 = v29 + 258;
      if ( v28 < v29 + 258 )
      {
        v84 = v27;
        v281 = v27;
        while ( v84 < v300 )
        {
          v85 = (char *)(v28 + v30);
          v86 = v267 & ((unsigned __int16)randVec[(unsigned __int8)*v85] ^ (unsigned __int16)word_180357820[(unsigned __int8)v85[1]] ^ (unsigned __int64)(unsigned __int16)word_180357A20[(unsigned __int8)v85[2]]);
          v87 = a6[v86];
          v88 = v87;
          v270 = v87;
          v19[v28 & (unsigned __int64)v278] = v87;
          a6[v86] = v28;
          v89 = v83 - v28;
          v90 = 258;
          v91 = 2;
          if ( v89 < 258 )
            v90 = v89;
          v92 = -v274;
          if ( ((v28 - a5 - v87) & -v274) < 0 )
          {
            do
            {
              v93 = v87;
              v94 = v296;
              if ( v87 >= v291 )
                v94 = v30;
              v95 = v87 + v94;
              v256 = v87;
              v87 = a7[v278 & (unsigned __int64)v87];
              if ( *(_WORD *)(v91 + v95 - 1) != *(_WORD *)&v85[v91 - 1] )
                goto LABEL_108;
              v96 = 0;
              if ( v90 > 0LL )
              {
                v97 = -v95;
                v98 = (unsigned __int8 *)&v85[-v95];
                do
                {
                  if ( v98[v95] != *(unsigned __int8 *)v95 )
                    break;
                  ++v95;
                  ++v96;
                }
                while ( v95 + v97 < v90 );
                v93 = v256;
              }
              if ( v91 < v96 )
              {
                v270 = v93;
                v91 = v96;
                v88 = v93;
                if ( v96 >= v90 )
                  break;
              }
              else
              {
LABEL_108:
                v88 = v270;
              }
              ++v92;
            }
            while ( ((v28 - a5 - v87) & v92) < 0 );
            v28 = v277;
            v27 = v266;
            v21 = a9;
          }
          v99 = *v85;
          v100 = 0;
          v101 = (unsigned __int8)*v85;
          if ( v91 > 3 || v91 == 3 && v28 - v88 <= 4096 )
          {
            v99 = v91 - 3;
            v100 = v28 - v88;
            v245 = v91 - 3;
            v101 = (unsigned int)litCodeTable[(unsigned __int8)(v91 - 3)] + 257;
            v102 = (unsigned __int16)(v28 - v88) >= 0x101u
                 ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v100 - 1LL) >> 7) + 3522400)
                 : (IMAGE_DOS_HEADER *)((char *)&unk_18035BE5F + v100);
            v103 = v28 + 1;
            v28 = v91 + v28 - 1;
            ++*(_WORD *)(a10 + 4LL * LOBYTE(v102->e_magic));
            if ( v103 <= v28 )
            {
              v104 = v103;
              v105 = (unsigned __int8 *)(v103 + v30 + 1);
              do
              {
                v106 = v105 + 1;
                v107 = (unsigned __int16)randVec[*(v105 - 1)];
                v108 = *v105;
                v109 = v278 & v104++;
                v110 = v267 & ((unsigned __int16)word_180357A20[*v106] ^ (unsigned __int16)word_180357820[v108] ^ v107);
                a7[v109] = a6[v110];
                v105 = v106;
                a6[v110] = v103++;
              }
              while ( v103 <= v28 );
              v27 = v266;
              v30 = v301;
              v21 = a9;
              v99 = v245;
            }
          }
          ++v28;
          v23 = a12;
          ++v27;
          v83 = v262;
          v277 = v28;
          *(_WORD *)(a12 + 2 * v281) = v100;
          *(_BYTE *)(v281 + a11) = v99;
          v84 = v281 + 1;
          ++*(_WORD *)(v21 + 4 * v101);
          v266 = v27;
          ++v281;
          if ( v28 >= v262 )
            break;
          v19 = a7;
        }
      }
      if ( v28 < v286 )
      {
        v111 = a5 - 1;
        v112 = v278;
        v113 = v27;
        do
        {
          if ( v113 >= v300 )
            break;
          *(_WORD *)(v23 + 2 * v113) = 0;
          *(_BYTE *)(v113 + a11) = *(_BYTE *)(v28 + v30);
          ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v28 + v30));
          if ( v28 + 2 >= v286 )
          {
            v115 = v28 & v112;
            if ( a7[v115] >= v28 )
              a7[v115] = ~v111;
          }
          else
          {
            v114 = v267 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180357820[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180357A20[*(unsigned __int8 *)(v28 + v30 + 2)]);
            a7[v28 & (unsigned __int64)v278] = a6[v114];
            v112 = v278;
            a6[v114] = v28;
            v111 = a5 - 1;
          }
          v23 = a12;
          ++v28;
          ++v27;
          ++v113;
        }
        while ( v28 < v286 );
      }
    }
    goto LABEL_296;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v308 = 512;
  v271 = *((_DWORD *)&v304 + a14 + 1);
  v297 = v16 - (int)v25;
  if ( v32 <= 1 )
  {
    if ( (int)v25 < v29 )
    {
      v186 = 0LL;
      v298 = 0LL;
      while ( v186 < v300 )
      {
        v187 = (unsigned __int8 *)(v28 + v30);
        v188 = v187[2];
        si128.m128i_i64[0] = (__int64)v187;
        v189 = v267 & ((unsigned __int16)randVec[*v187] ^ (unsigned __int16)word_180357820[v187[1]] ^ (unsigned __int64)(unsigned __int16)word_180357A20[v188]);
        v290 = v31;
        v190 = 2;
        v191 = -v271;
        v192 = v17[v189];
        v193 = v192;
        v252 = v192;
        v265 = -v271;
        a7[v28 & v290] = v192;
        a6[v189] = v28;
        if ( ((v28 - a5 - v192) & -v271) < 0 )
        {
          while ( 1 )
          {
            v194 = v297;
            if ( v192 >= v291 )
              v194 = v30;
            v284 = v192;
            v195 = v192 + v194;
            v192 = a7[v290 & v192];
            if ( *(_WORD *)(v190 + v195 - 1) == *(_WORD *)&v187[v190 - 1] )
            {
              v196 = -v195;
              v197 = 0;
              v198 = &v187[-v195];
              do
              {
                if ( v198[v195] != *(unsigned __int8 *)v195 )
                  break;
                ++v195;
                ++v197;
              }
              while ( v195 + v196 < 258 );
              if ( v190 < v197 )
              {
                v193 = v284;
                v190 = v197;
                v252 = v284;
                if ( v197 >= 258 )
                  goto LABEL_241;
                v191 = v265;
                goto LABEL_240;
              }
              v191 = v265;
            }
            v193 = v252;
LABEL_240:
            v265 = ++v191;
            if ( ((v28 - a5 - v192) & v191) >= 0 )
            {
LABEL_241:
              v28 = v277;
              v27 = v266;
              v21 = a9;
              v29 = v276;
              break;
            }
          }
        }
        v199 = 0;
        v200 = *(_BYTE *)si128.m128i_i64[0];
        v201 = *(unsigned __int8 *)si128.m128i_i64[0];
        if ( v190 > 3 || v190 == 3 && v28 - v193 <= 4096 )
        {
          v200 = v190 - 3;
          v199 = v28 - v193;
          v259 = litCodeTable[(unsigned __int8)(v190 - 3)] + 257;
          if ( (unsigned __int16)(v28 - v193) >= 0x101u )
            v202 = (unsigned __int8 *)&_ImageBase + ((v199 - 1LL) >> 7) + 3522400;
          else
            v202 = (unsigned __int8 *)&unk_18035BE5F + v199;
          v203 = v28 + 1;
          v28 = v190 + v28 - 1;
          ++*(_WORD *)(a10 + 4LL * *v202);
          if ( v203 <= v28 )
          {
            v204 = v203;
            v205 = (unsigned __int8 *)(v203 + v30 + 1);
            do
            {
              v206 = v205 + 1;
              v207 = (unsigned __int16)randVec[*(v205 - 1)];
              v208 = *v205;
              v209 = v290 & v204++;
              v210 = v267 & ((unsigned __int16)word_180357A20[*v206] ^ (unsigned __int16)word_180357820[v208] ^ v207);
              a7[v209] = a6[v210];
              v205 = v206;
              a6[v210] = v203++;
            }
            while ( v203 <= v28 );
            v27 = v266;
            v30 = v301;
            v21 = a9;
            v29 = v276;
          }
          v201 = v259;
        }
        ++v28;
        ++v27;
        v23 = a12;
        v31 = a5 - 1;
        v277 = v28;
        v266 = v27;
        *(_WORD *)(a12 + 2 * v298) = v199;
        *(_BYTE *)(v298 + a11) = v200;
        v186 = ++v298;
        ++*(_WORD *)(v21 + 4LL * v201);
        if ( v28 >= v29 )
          break;
        v17 = a6;
      }
      v19 = a7;
    }
    if ( a15 < 2 )
      goto LABEL_296;
    v211 = v29 + 258;
    v260 = v29 + 258;
    if ( v28 < v29 + 258 )
    {
      v212 = v27;
      v299 = v27;
      while ( v212 < v300 )
      {
        v213 = (char *)(v28 + v30);
        v214 = v267 & ((unsigned __int16)randVec[(unsigned __int8)*v213] ^ (unsigned __int16)word_180357820[(unsigned __int8)v213[1]] ^ (unsigned __int64)(unsigned __int16)word_180357A20[(unsigned __int8)v213[2]]);
        v215 = a6[v214];
        v216 = v215;
        v253 = v215;
        v19[v28 & (unsigned __int64)v278] = v215;
        a6[v214] = v28;
        v217 = v211 - v28;
        v218 = 258;
        v219 = 2;
        if ( v217 < 258 )
          v218 = v217;
        v220 = -v271;
        si128.m128i_i64[0] = v218;
        if ( ((v28 - a5 - v215) & -v271) < 0 )
        {
          do
          {
            v221 = v215;
            v222 = v297;
            if ( v215 >= v291 )
              v222 = v30;
            v223 = v215 + v222;
            v285 = v215;
            v215 = a7[v278 & (unsigned __int64)v215];
            if ( *(_WORD *)(v219 + v223 - 1) != *(_WORD *)&v213[v219 - 1] )
              goto LABEL_274;
            v224 = 0;
            if ( si128.m128i_i64[0] > 0 )
            {
              v225 = -v223;
              v226 = (unsigned __int8 *)&v213[-v223];
              do
              {
                if ( v226[v223] != *(unsigned __int8 *)v223 )
                  break;
                ++v223;
                ++v224;
              }
              while ( v225 + v223 < si128.m128i_i64[0] );
              v221 = v285;
            }
            if ( v219 < v224 )
            {
              v253 = v221;
              v219 = v224;
              v216 = v221;
              if ( v224 >= v218 )
                break;
            }
            else
            {
LABEL_274:
              v216 = v253;
            }
            ++v220;
          }
          while ( ((v28 - a5 - v215) & v220) < 0 );
          v28 = v277;
          v27 = v266;
          v21 = a9;
        }
        v227 = *v213;
        v228 = 0;
        v229 = (unsigned __int8)*v213;
        if ( v219 > 3 || v219 == 3 && v28 - v216 <= 4096 )
        {
          v227 = v219 - 3;
          v228 = v28 - v216;
          v247 = v219 - 3;
          v229 = (unsigned int)litCodeTable[(unsigned __int8)(v219 - 3)] + 257;
          v230 = (unsigned __int16)(v28 - v216) >= 0x101u
               ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v228 - 1LL) >> 7) + 3522400)
               : (IMAGE_DOS_HEADER *)((char *)&unk_18035BE5F + v228);
          v231 = v28 + 1;
          v28 = v219 + v28 - 1;
          ++*(_WORD *)(a10 + 4LL * LOBYTE(v230->e_magic));
          if ( v231 <= v28 )
          {
            v232 = v231;
            v233 = (unsigned __int8 *)(v231 + v30 + 1);
            do
            {
              v234 = v233 + 1;
              v235 = (unsigned __int16)randVec[*(v233 - 1)];
              v236 = *v233;
              v237 = v232++ & v278;
              v238 = v267 & ((unsigned __int16)word_180357A20[*v234] ^ (unsigned __int16)word_180357820[v236] ^ v235);
              a7[v237] = a6[v238];
              v233 = v234;
              a6[v238] = v231++;
            }
            while ( v231 <= v28 );
            v27 = v266;
            v30 = v301;
            v21 = a9;
            v227 = v247;
          }
        }
        ++v28;
        v23 = a12;
        ++v27;
        v211 = v260;
        v277 = v28;
        *(_WORD *)(a12 + 2 * v299) = v228;
        *(_BYTE *)(v299 + a11) = v227;
        v212 = v299 + 1;
        ++*(_WORD *)(v21 + 4 * v229);
        v266 = v27;
        ++v299;
        if ( v28 >= v260 )
          break;
        v19 = a7;
      }
    }
    if ( v28 < v286 )
    {
      v239 = a5 - 1;
      v240 = v278;
      v241 = v27;
      do
      {
        if ( v241 >= v300 )
          break;
        *(_WORD *)(v23 + 2 * v241) = 0;
        *(_BYTE *)(v241 + a11) = *(_BYTE *)(v28 + v30);
        ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v28 + v30));
        if ( v28 + 2 >= v286 )
        {
          v243 = v28 & v240;
          if ( a7[v243] >= v28 )
            a7[v243] = ~v239;
        }
        else
        {
          v242 = v267 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180357820[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180357A20[*(unsigned __int8 *)(v28 + v30 + 2)]);
          a7[v28 & (unsigned __int64)v278] = a6[v242];
          v240 = v278;
          a6[v242] = v28;
          v239 = a5 - 1;
        }
        v23 = a12;
        ++v28;
        ++v27;
        ++v241;
      }
      while ( v28 < v286 );
    }
    goto LABEL_296;
  }
  v116 = v32 - 1;
  v117 = 0;
  v289 = v116;
  v118 = 0;
  v287 = 0;
  v119 = 0;
  v275 = 0;
  v246 = 0;
  if ( v291 >= v29 )
    goto LABEL_165;
  v120 = 0LL;
  v282 = 0LL;
  do
  {
    if ( v120 >= v116 )
      break;
    v121 = v267 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180357820[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180357A20[*(unsigned __int8 *)(v28 + v30 + 2)]);
    v263 = a6[v121];
    v122 = v263;
    a7[v28 & (unsigned __int64)v278] = v263;
    v123 = 2;
    a6[v121] = v28;
    if ( ((v28 - a5 - v263) & -v271) >= 0 )
      goto LABEL_152;
    v124 = v28 + v30;
    v125 = -v271;
    v126 = v291;
    do
    {
      v257 = v122;
      v127 = v297;
      if ( v122 >= v126 )
        v127 = v30;
      v128 = v122 + v127;
      v251 = a7[v278 & (unsigned __int64)v122];
      if ( *(_WORD *)(v123 + v128 - 1) != *(_WORD *)(v123 + v124 - 1) )
        goto LABEL_147;
      v129 = 0;
      v130 = v124 - v128;
      v131 = -v128;
      do
      {
        if ( *(unsigned __int8 *)(v130 + v128) != *(unsigned __int8 *)v128 )
          break;
        ++v128;
        ++v129;
      }
      while ( v131 + v128 < 258 );
      if ( v123 >= v129 )
      {
        v124 = v28 + v30;
        v126 = v291;
LABEL_147:
        v132 = v263;
        goto LABEL_148;
      }
      v132 = v257;
      v123 = v129;
      v263 = v257;
      if ( v129 >= 258 )
        break;
      v124 = v28 + v30;
      v126 = v291;
LABEL_148:
      v122 = v251;
      ++v125;
    }
    while ( ((v28 - a5 - v251) & v125) < 0 );
    v28 = v277;
    v27 = v266;
    v117 = v287;
    v120 = v282;
    v21 = a9;
    v118 = v275;
    v29 = v276;
    v119 = v246;
    if ( v123 == 3 && v277 - v132 > 4096 )
      v123 = 2;
LABEL_152:
    if ( v117 > 1 )
    {
      if ( v117 < v123 || v117 <= 2 )
      {
        v266 = ++v27;
        *(_WORD *)(a12 + 2 * v120) = 0;
        *(_BYTE *)(v120 + a11) = v119;
        v282 = ++v120;
        ++*(_WORD *)(v21 + 4LL * v119);
      }
      else
      {
        v133 = v28 + 1;
        v28 = v117 + v28 - 2;
        if ( v133 <= v28 )
        {
          v134 = (unsigned __int8 *)(v133 + v30 + 1);
          v135 = v133;
          do
          {
            v136 = v134 + 1;
            v137 = (unsigned __int16)randVec[*(v134 - 1)];
            v138 = *v134;
            v139 = v135++ & v278;
            v140 = v267 & ((unsigned __int16)word_180357A20[*v136] ^ (unsigned __int16)word_180357820[v138] ^ v137);
            a7[v139] = a6[v140];
            v134 = v136;
            a6[v140] = v133++;
          }
          while ( v133 <= v28 );
          v27 = v266;
          v30 = v301;
          v117 = v287;
          v21 = a9;
          v29 = v276;
        }
        v266 = ++v27;
        *(_WORD *)(a12 + 2 * v120) = v118;
        *(_BYTE *)(v120 + a11) = v117 - 3;
        ++v120;
        v123 = 0;
        v282 = v120;
        if ( v118 >= 0x101u )
          v141 = (unsigned __int8 *)&_ImageBase + ((v118 - 1LL) >> 7) + 3522400;
        else
          v141 = (unsigned __int8 *)&unk_18035BE5F + v118;
        ++*(_WORD *)(a10 + 4LL * *v141);
        ++*(_WORD *)(v21 + 4LL * byte_18035BD5D[v117] + 1028);
      }
    }
    v142 = v28;
    v118 = v28++ - v263;
    v275 = v118;
    v117 = v123;
    v287 = v123;
    v119 = *(_BYTE *)(v142 + v30);
    v116 = v289;
    v246 = v119;
    v277 = v28;
  }
  while ( v28 < v29 );
LABEL_165:
  if ( a15 >= 2 )
  {
    v29 += 258;
    v276 = v29;
    if ( v28 < v29 )
    {
      v143 = v27;
      v293 = v27;
      do
      {
        if ( v143 >= v116 )
          break;
        v258 = v28 - a5;
        v302 = (unsigned __int8 *)(v28 + v30);
        v144 = v267 & ((unsigned __int16)randVec[*v302] ^ (unsigned __int16)word_180357820[v302[1]] ^ (unsigned __int64)(unsigned __int16)word_180357A20[v302[2]]);
        v145 = a6[v144];
        v264 = v145;
        a7[v28 & (unsigned __int64)v278] = v145;
        a6[v144] = v28;
        v146 = 258;
        v147 = 2;
        if ( v29 - v28 < 258 )
          v146 = v29 - v28;
        si128.m128i_i64[0] = v146;
        if ( ((v258 - v145) & -v271) < 0 )
        {
          v148 = (unsigned __int8 *)(v28 + v30);
          v149 = v145;
          v150 = -v271;
          v151 = v146;
          do
          {
            v152 = v297;
            if ( v149 >= v291 )
              v152 = v30;
            v153 = v149 + v152;
            v283 = v149;
            v149 = a7[v278 & (unsigned __int64)v149];
            if ( *(_WORD *)(v147 + v153 - 1) != *(_WORD *)&v148[v147 - 1] )
              goto LABEL_184;
            v154 = 0;
            if ( si128.m128i_i64[0] > 0 )
            {
              v155 = &v148[-v153];
              v156 = -v153;
              do
              {
                if ( v155[v153] != *(unsigned __int8 *)v153 )
                  break;
                ++v153;
                ++v154;
              }
              while ( v156 + v153 < si128.m128i_i64[0] );
              v30 = v301;
              v148 = v302;
            }
            if ( v147 < v154 )
            {
              v157 = v283;
              v147 = v154;
              v264 = v283;
              if ( v154 >= v151 )
                break;
            }
            else
            {
LABEL_184:
              v157 = v264;
            }
            ++v150;
          }
          while ( ((v258 - v149) & v150) < 0 );
          v28 = v277;
          v27 = v266;
          v117 = v287;
          v143 = v293;
          v21 = a9;
          v118 = v275;
          v29 = v276;
          if ( v147 == 3 && v277 - v157 > 4096 )
            v147 = 2;
        }
        if ( v117 > 1 )
        {
          if ( v117 < v147 || v117 <= 2 )
          {
            v266 = ++v27;
            *(_WORD *)(a12 + 2 * v143) = 0;
            *(_BYTE *)(v143 + a11) = v246;
            ++v143;
            ++*(_WORD *)(v21 + 4LL * v246);
            v293 = v143;
          }
          else
          {
            v158 = v28 + 1;
            v28 = v117 + v28 - 2;
            if ( v158 <= v28 )
            {
              v159 = (unsigned __int8 *)(v158 + v30 + 1);
              v160 = v158;
              do
              {
                v161 = v159 + 1;
                v162 = (unsigned __int16)randVec[*(v159 - 1)];
                v163 = *v159;
                v164 = v160++ & v278;
                v165 = v267 & ((unsigned __int16)word_180357A20[*v161] ^ (unsigned __int16)word_180357820[v163] ^ v162);
                a7[v164] = a6[v165];
                v159 = v161;
                a6[v165] = v158++;
              }
              while ( v158 <= v28 );
              v27 = v266;
              v30 = v301;
              v143 = v293;
              v21 = a9;
              v29 = v276;
            }
            v266 = ++v27;
            *(_WORD *)(a12 + 2 * v143) = v118;
            *(_BYTE *)(v143 + a11) = v117 - 3;
            ++v143;
            v147 = 0;
            v293 = v143;
            if ( v118 >= 0x101u )
              v166 = (unsigned __int8 *)&_ImageBase + ((v118 - 1LL) >> 7) + 3522400;
            else
              v166 = (unsigned __int8 *)&unk_18035BE5F + v118;
            ++*(_WORD *)(a10 + 4LL * *v166);
            ++*(_WORD *)(v21 + 4LL * byte_18035BD5D[v117] + 1028);
          }
        }
        v167 = v28;
        v118 = v28++ - v264;
        v275 = v118;
        v117 = v147;
        v287 = v147;
        v119 = *(_BYTE *)(v167 + v30);
        v116 = v289;
        v246 = v119;
        v277 = v28;
      }
      while ( v28 < v29 );
    }
  }
  if ( v117 <= 1 )
  {
    v177 = a11;
    v176 = a12;
  }
  else if ( v117 <= 2 )
  {
    v176 = a12;
    v177 = a11;
    v180 = v27++;
    *(_WORD *)(a12 + 2 * v180) = 0;
    *(_BYTE *)(v180 + a11) = v119;
    ++*(_WORD *)(v21 + 4LL * v119);
  }
  else
  {
    v168 = v28 + 1;
    v28 = v117 + v28 - 1;
    if ( v168 < v28 )
    {
      v169 = v168;
      v170 = (unsigned __int8 *)(v168 + v30 + 1);
      do
      {
        v171 = v170 + 1;
        v172 = (unsigned __int16)randVec[*(v170 - 1)];
        v173 = *v170;
        v174 = v278 & v169++;
        v175 = v267 & ((unsigned __int16)word_180357A20[*v171] ^ (unsigned __int16)word_180357820[v173] ^ v172);
        a7[v174] = a6[v175];
        v170 = v171;
        a6[v175] = v168++;
      }
      while ( v168 < v28 );
      v30 = v301;
      v21 = a9;
      v118 = v275;
      v29 = v276;
    }
    v176 = a12;
    v177 = a11;
    v178 = v27++;
    *(_WORD *)(a12 + 2 * v178) = v118;
    *(_BYTE *)(v178 + a11) = v117 - 3;
    if ( v118 >= 0x101u )
      v179 = (unsigned __int8 *)&_ImageBase + ((v118 - 1LL) >> 7) + 3522400;
    else
      v179 = (unsigned __int8 *)&unk_18035BE5F + v118;
    ++*(_WORD *)(a10 + 4LL * *v179);
    ++*(_WORD *)(v21 + 4LL * byte_18035BD5D[v117] + 1028);
  }
  if ( a15 >= 2 )
  {
    v181 = v29 + 2;
    if ( v28 < v181 )
    {
      v182 = v278;
      v183 = v27;
      do
      {
        if ( v183 >= v300 )
          break;
        *(_WORD *)(v176 + 2 * v183) = 0;
        *(_BYTE *)(v183 + v177) = *(_BYTE *)(v28 + v30);
        ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v28 + v30));
        if ( v28 + 2 >= v181 )
        {
          v185 = v28 & v182;
          if ( a7[v185] >= v28 )
            a7[v185] = ~v278;
        }
        else
        {
          v184 = v267 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180357820[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180357A20[*(unsigned __int8 *)(v28 + v30 + 2)]);
          a7[v28 & (unsigned __int64)v278] = a6[v184];
          v182 = v278;
          a6[v184] = v28;
          v177 = a11;
        }
        v176 = a12;
        ++v28;
        ++v27;
        ++v183;
      }
      while ( v28 < v181 );
    }
  }
LABEL_296:
  *a1 += v28 - v291;
  *v305 += v291 - v28;
  *v306 = v28;
  *v304 -= v27;
  return 0LL;
}
