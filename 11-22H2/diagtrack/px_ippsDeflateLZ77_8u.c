/*
 * XREFs of px_ippsDeflateLZ77_8u @ 0x1802DEED0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     normalize_0 @ 0x1802DE708 (normalize_0.c)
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
  __int64 v46; // r14
  int v47; // edx
  char v48; // r13
  signed int v49; // eax
  __int64 v50; // rcx
  int v51; // esi
  int v52; // ebp
  int v53; // r12d
  IMAGE_DOS_HEADER *v54; // rax
  int v55; // ecx
  __int64 v56; // rdx
  int v57; // eax
  __int64 v58; // rdx
  __int64 v59; // rcx
  char *v60; // r12
  unsigned __int64 v61; // rcx
  int v62; // ebp
  int v63; // esi
  int v64; // r14d
  int v65; // r8d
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
  __int64 v112; // r8
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // rdx
  __int64 v115; // rax
  int v116; // esi
  unsigned __int16 v117; // r12
  unsigned __int8 v118; // bp
  __int64 v119; // r14
  unsigned __int64 v120; // rcx
  int v121; // edx
  int v122; // r8d
  __int64 v123; // r15
  int v124; // r13d
  int v125; // r11d
  __int64 v126; // rbp
  __int64 v127; // rbp
  int v128; // edx
  __int64 v129; // r11
  __int64 v130; // r15
  int v131; // ecx
  int v132; // ebp
  unsigned __int8 *v133; // rcx
  __int64 v134; // r15
  unsigned __int8 *v135; // r8
  unsigned __int64 v136; // rdx
  __int64 v137; // rax
  __int64 v138; // rcx
  unsigned __int64 v139; // rdx
  unsigned __int8 *v140; // rax
  __int64 v141; // rax
  __int64 v142; // r14
  unsigned __int64 v143; // rcx
  int v144; // ebp
  int v145; // edx
  int v146; // r8d
  unsigned __int8 *v147; // r15
  int v148; // r13d
  int v149; // r11d
  int v150; // r9d
  __int64 v151; // rbp
  __int64 v152; // rbp
  int v153; // edx
  unsigned __int8 *v154; // rdi
  __int64 v155; // r15
  int v156; // ecx
  int v157; // ebp
  unsigned __int8 *v158; // rcx
  __int64 v159; // r15
  unsigned __int8 *v160; // r8
  unsigned __int64 v161; // rdx
  __int64 v162; // rax
  __int64 v163; // rcx
  unsigned __int64 v164; // rdx
  unsigned __int8 *v165; // rax
  __int64 v166; // rax
  int v167; // ebp
  unsigned __int64 v168; // r14
  unsigned __int8 *v169; // rcx
  unsigned __int8 *v170; // r8
  unsigned __int64 v171; // rdx
  __int64 v172; // rax
  unsigned __int64 v173; // rcx
  unsigned __int64 v174; // rdx
  __int64 v175; // r8
  __int64 v176; // rcx
  unsigned __int8 *v177; // rax
  __int64 v178; // rcx
  __int64 v179; // rax
  int v180; // r13d
  int v181; // edx
  __int64 v182; // rsi
  unsigned __int64 v183; // rdx
  unsigned __int64 v184; // r8
  __int64 v185; // rcx
  unsigned __int8 *v186; // r12
  __int64 v187; // rax
  unsigned __int64 v188; // rcx
  int v189; // ebp
  int v190; // esi
  int v191; // r14d
  int v192; // r8d
  __int64 v193; // r8
  __int64 v194; // r8
  __int64 v195; // rsi
  int v196; // edx
  unsigned __int8 *v197; // r15
  unsigned __int16 v198; // r12
  char v199; // si
  unsigned int v200; // edx
  unsigned __int8 *v201; // rax
  int v202; // r14d
  __int64 v203; // rbp
  unsigned __int8 *v204; // rcx
  unsigned __int8 *v205; // r8
  unsigned __int64 v206; // rdx
  __int64 v207; // rax
  __int64 v208; // rcx
  unsigned __int64 v209; // rdx
  int v210; // r14d
  __int64 v211; // rcx
  char *v212; // r13
  unsigned __int64 v213; // rcx
  int v214; // ebp
  int v215; // r8d
  int v216; // eax
  int v217; // ecx
  int v218; // r14d
  int v219; // r12d
  int v220; // esi
  __int64 v221; // r8
  __int64 v222; // r8
  int v223; // edx
  __int64 v224; // rsi
  unsigned __int8 *v225; // r15
  char v226; // si
  unsigned __int16 v227; // r12
  __int64 v228; // r13
  IMAGE_DOS_HEADER *v229; // rax
  int v230; // ebp
  __int64 v231; // r14
  unsigned __int8 *v232; // rcx
  unsigned __int8 *v233; // r8
  unsigned __int64 v234; // rdx
  __int64 v235; // rax
  __int64 v236; // rcx
  unsigned __int64 v237; // rdx
  int v238; // r14d
  __int64 v239; // rsi
  unsigned __int64 v240; // rdx
  unsigned __int64 v241; // rcx
  char v243; // [rsp+20h] [rbp-138h]
  unsigned __int8 v244; // [rsp+20h] [rbp-138h]
  char v245; // [rsp+20h] [rbp-138h]
  unsigned int v246; // [rsp+24h] [rbp-134h]
  unsigned int v247; // [rsp+24h] [rbp-134h]
  int v248; // [rsp+24h] [rbp-134h]
  int v249; // [rsp+24h] [rbp-134h]
  int v250; // [rsp+24h] [rbp-134h]
  int v251; // [rsp+24h] [rbp-134h]
  unsigned __int16 v252; // [rsp+28h] [rbp-130h]
  int v253; // [rsp+28h] [rbp-130h]
  int v254; // [rsp+28h] [rbp-130h]
  int v255; // [rsp+28h] [rbp-130h]
  int v256; // [rsp+28h] [rbp-130h]
  int v257; // [rsp+28h] [rbp-130h]
  int v258; // [rsp+28h] [rbp-130h]
  int v259; // [rsp+2Ch] [rbp-12Ch]
  int v260; // [rsp+2Ch] [rbp-12Ch]
  int v261; // [rsp+2Ch] [rbp-12Ch]
  int v262; // [rsp+2Ch] [rbp-12Ch]
  int v263; // [rsp+2Ch] [rbp-12Ch]
  int v264; // [rsp+30h] [rbp-128h]
  unsigned int v265; // [rsp+34h] [rbp-124h]
  int v266; // [rsp+38h] [rbp-120h]
  int v267; // [rsp+38h] [rbp-120h]
  int v268; // [rsp+38h] [rbp-120h]
  int v269; // [rsp+38h] [rbp-120h]
  unsigned __int16 v270; // [rsp+3Ch] [rbp-11Ch]
  __int16 v271; // [rsp+3Ch] [rbp-11Ch]
  int v272; // [rsp+3Ch] [rbp-11Ch]
  unsigned __int16 v273; // [rsp+3Ch] [rbp-11Ch]
  int v274; // [rsp+40h] [rbp-118h]
  int v275; // [rsp+50h] [rbp-108h]
  signed int v276; // [rsp+54h] [rbp-104h]
  int v277; // [rsp+60h] [rbp-F8h]
  __int64 v278; // [rsp+60h] [rbp-F8h]
  __int64 v279; // [rsp+60h] [rbp-F8h]
  __int64 v280; // [rsp+60h] [rbp-F8h]
  int v281; // [rsp+60h] [rbp-F8h]
  int v282; // [rsp+60h] [rbp-F8h]
  int v283; // [rsp+60h] [rbp-F8h]
  int v284; // [rsp+68h] [rbp-F0h]
  int v285; // [rsp+68h] [rbp-F0h]
  char *v286; // [rsp+88h] [rbp-D0h]
  __int64 v287; // [rsp+88h] [rbp-D0h]
  unsigned __int64 v288; // [rsp+88h] [rbp-D0h]
  int v289; // [rsp+90h] [rbp-C8h]
  unsigned __int64 v290; // [rsp+98h] [rbp-C0h]
  __int64 v291; // [rsp+98h] [rbp-C0h]
  __int64 v293; // [rsp+A0h] [rbp-B8h]
  __int64 v294; // [rsp+A0h] [rbp-B8h]
  __int64 v295; // [rsp+A0h] [rbp-B8h]
  __int64 v296; // [rsp+A8h] [rbp-B0h]
  __int64 v297; // [rsp+A8h] [rbp-B0h]
  __int64 v298; // [rsp+B0h] [rbp-A8h]
  __int64 v299; // [rsp+C0h] [rbp-98h]
  unsigned __int8 *v300; // [rsp+D0h] [rbp-88h]
  int *v302; // [rsp+E0h] [rbp-78h]
  _DWORD *v303; // [rsp+E8h] [rbp-70h]
  signed int *v304; // [rsp+F0h] [rbp-68h]
  __m128i si128; // [rsp+F8h] [rbp-60h]
  int v306; // [rsp+108h] [rbp-50h]

  v16 = a4;
  v17 = a6;
  v19 = a7;
  v20 = *a3;
  v21 = a9;
  v302 = a13;
  v22 = v20 + *a2;
  v304 = a3;
  v23 = a12;
  v303 = a2;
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
  v289 = *a3;
  v276 = *a3;
  v29 = *a2 + v25 - 260;
  v30 = *a1 - v25;
  v284 = v26 + v25;
  v31 = a5 - 1;
  v299 = v30;
  v275 = v26 + v25 - 260;
  v264 = 0;
  v32 = *v302;
  v298 = *v302;
  v265 = a8 - 1;
  v274 = a5 - 1;
  if ( a14 < 5 )
  {
    v33 = 0LL;
    if ( !a14 )
    {
      if ( v26 < 3 )
        v34 = v277;
      else
        v34 = *(unsigned __int8 *)((int)v25 + v30 + 1) ^ (32 * *(unsigned __int8 *)((int)v25 + v30));
      v293 = v16 - (int)v25;
      if ( (int)v25 < v29 )
      {
        v35 = 0LL;
        do
        {
          if ( v35 >= v298 )
            break;
          v34 = (a8 - 1) & (*(unsigned __int8 *)(v28 + v30 + 2) ^ (32 * v34));
          v36 = a6[v34];
          a6[v34] = v28;
          v37 = 0;
          v38 = *(_BYTE *)(v28 + v30);
          v39 = v293;
          if ( v36 >= (int)v25 )
            v39 = v30;
          v270 = 0;
          v246 = *(unsigned __int8 *)(v28 + v30);
          v252 = v28 - v36;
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
            v29 = v275;
            if ( v37 >= 3 )
            {
              v38 = v37 - 3;
              v270 = v252;
              v246 = litCodeTable[(unsigned __int8)(v37 - 3)] + 257;
              v42 = v252 >= 0x101u
                  ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v252 - 1LL) >> 7) + 3769696)
                  : (IMAGE_DOS_HEADER *)((char *)&unk_18039845F + v252);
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
                  v34 = v265 & (v45 ^ (32 * v34));
                  a6[v34] = v43++;
                }
                while ( v43 <= v28 );
                v29 = v275;
              }
            }
            LODWORD(v25) = v289;
          }
          ++v28;
          ++v27;
          *(_WORD *)(a12 + 2 * v35) = v270;
          *(_BYTE *)(v35 + a11) = v38;
          ++v35;
          ++*(_WORD *)(v21 + 4LL * v246);
        }
        while ( v28 < v29 );
      }
      if ( a15 < 2 )
        goto LABEL_295;
      v266 = v29 + 258;
      if ( v28 >= v29 + 258 )
      {
LABEL_52:
        if ( v28 < v284 )
        {
          v58 = v27;
          do
          {
            if ( v58 >= v298 )
              break;
            ++v27;
            v59 = v28++;
            *(_WORD *)(a12 + 2 * v58) = 0;
            *(_BYTE *)(v58 + a11) = *(_BYTE *)(v59 + v30);
            ++v58;
            ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v59 + v30));
          }
          while ( v28 < v284 );
        }
        goto LABEL_295;
      }
      v46 = v27;
      while ( 1 )
      {
        if ( v46 >= v298 )
          goto LABEL_52;
        v271 = 0;
        v34 = v265 & (*(unsigned __int8 *)(v28 + v30 + 2) ^ (32 * v34));
        v47 = a6[v34];
        a6[v34] = v28;
        v48 = *(_BYTE *)(v28 + v30);
        v49 = v28 - v47;
        v50 = v293;
        if ( v47 >= v289 )
          v50 = v30;
        v247 = *(unsigned __int8 *)(v28 + v30);
        if ( v49 < a5 )
        {
          v51 = 0;
          v52 = v266 - v28;
          if ( v266 - v28 >= 258 )
          {
            v52 = 258;
LABEL_40:
            v53 = v28;
            do
            {
              if ( *(unsigned __int8 *)(v53 + v30) != *(unsigned __int8 *)(v53 + v47 - v28 + v50) )
                break;
              ++v51;
              ++v53;
            }
            while ( v51 < v52 );
            v21 = a9;
            if ( v51 >= 3 )
            {
              v48 = v51 - 3;
              v271 = v28 - v47;
              v247 = litCodeTable[(unsigned __int8)(v51 - 3)] + 257;
              v54 = (unsigned __int16)v49 >= 0x101u
                  ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + (((unsigned __int16)v49 - 1LL) >> 7) + 3769696)
                  : (IMAGE_DOS_HEADER *)((char *)&unk_18039845F + (unsigned __int16)v49);
              ++*(_WORD *)(a10 + 4LL * LOBYTE(v54->e_magic));
              v55 = v28 + 1;
              v28 = v51 + v28 - 1;
              if ( v55 <= v28 )
              {
                v56 = v55;
                do
                {
                  v57 = *(unsigned __int8 *)(v56 + v30 + 2);
                  ++v56;
                  v34 = v265 & (v57 ^ (32 * v34));
                  a6[v34] = v55++;
                }
                while ( v55 <= v28 );
                v21 = a9;
              }
            }
            goto LABEL_51;
          }
          if ( v52 > 0 )
            goto LABEL_40;
        }
LABEL_51:
        ++v28;
        ++v27;
        *(_WORD *)(a12 + 2 * v46) = v271;
        *(_BYTE *)(v46 + a11) = v48;
        ++v46;
        ++*(_WORD *)(v21 + 4LL * v247);
        if ( v28 >= v266 )
          goto LABEL_52;
      }
    }
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v272 = *((_DWORD *)&v304 + a14 + 1);
    v294 = v16 - (int)v25;
    if ( (int)v25 < v29 )
    {
      v278 = 0LL;
      while ( v33 < v298 )
      {
        v60 = (char *)(v28 + v30);
        v286 = v60;
        v61 = v265 & ((unsigned __int16)randVec[(unsigned __int8)*v60] ^ (unsigned __int16)word_180395CB0[(unsigned __int8)v60[1]] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[(unsigned __int8)v60[2]]);
        v290 = v31;
        v62 = 2;
        v63 = -v272;
        v64 = v17[v61];
        v65 = v64;
        v267 = v64;
        v259 = -v272;
        a7[v28 & v290] = v64;
        a6[v61] = v28;
        if ( ((v28 - a5 - v64) & -v272) < 0 )
        {
          while ( 1 )
          {
            v66 = v294;
            if ( v64 >= v289 )
              v66 = v30;
            v67 = v64 + v66;
            v253 = v64;
            v64 = a7[v290 & v64];
            if ( *(_WORD *)(v62 + v67 - 1) == *(_WORD *)&v60[v62 - 1] )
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
              while ( v67 + v68 < 258 );
              if ( v62 < v69 )
              {
                v65 = v253;
                v62 = v69;
                v267 = v253;
                if ( v69 >= 258 )
                  goto LABEL_74;
                v63 = v259;
                goto LABEL_73;
              }
              v63 = v259;
            }
            v65 = v267;
LABEL_73:
            v259 = ++v63;
            if ( ((v28 - a5 - v64) & v63) >= 0 )
            {
LABEL_74:
              v28 = v276;
              v27 = v264;
              v21 = a9;
              v29 = v275;
              break;
            }
          }
        }
        v71 = 0;
        v72 = *v286;
        v73 = (unsigned __int8)*v286;
        if ( v62 > 3 || v62 == 3 && v28 - v65 <= 4096 )
        {
          v72 = v62 - 3;
          v71 = v28 - v65;
          v248 = litCodeTable[(unsigned __int8)(v62 - 3)] + 257;
          if ( (unsigned __int16)(v28 - v65) >= 0x101u )
            v74 = (unsigned __int8 *)&_ImageBase + ((v71 - 1LL) >> 7) + 3769696;
          else
            v74 = (unsigned __int8 *)&unk_18039845F + v71;
          v75 = v28 + 1;
          v28 = v62 + v28 - 1;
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
              v81 = v290 & v76++;
              v82 = v265 & ((unsigned __int16)word_180395EB0[*v78] ^ (unsigned __int16)word_180395CB0[v80] ^ v79);
              a7[v81] = a6[v82];
              v77 = v78;
              a6[v82] = v75++;
            }
            while ( v75 <= v28 );
            v27 = v264;
            v30 = v299;
            v21 = a9;
            v29 = v275;
          }
          v73 = v248;
        }
        ++v28;
        ++v27;
        v31 = a5 - 1;
        v276 = v28;
        v264 = v27;
        *(_WORD *)(a12 + 2 * v278) = v71;
        *(_BYTE *)(v278 + a11) = v72;
        v33 = ++v278;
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
      v260 = v29 + 258;
      if ( v28 < v29 + 258 )
      {
        v84 = v27;
        v279 = v27;
        while ( v84 < v298 )
        {
          v85 = (char *)(v28 + v30);
          v86 = v265 & ((unsigned __int16)randVec[(unsigned __int8)*v85] ^ (unsigned __int16)word_180395CB0[(unsigned __int8)v85[1]] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[(unsigned __int8)v85[2]]);
          v87 = a6[v86];
          v88 = v87;
          v268 = v87;
          v19[v28 & (unsigned __int64)v274] = v87;
          a6[v86] = v28;
          v89 = v83 - v28;
          v90 = 258;
          v91 = 2;
          if ( v89 < 258 )
            v90 = v89;
          v92 = -v272;
          if ( ((v28 - a5 - v87) & -v272) < 0 )
          {
            do
            {
              v93 = v87;
              v94 = v294;
              if ( v87 >= v289 )
                v94 = v30;
              v95 = v87 + v94;
              v254 = v87;
              v87 = a7[v274 & (unsigned __int64)v87];
              if ( *(_WORD *)(v91 + v95 - 1) != *(_WORD *)&v85[v91 - 1] )
                goto LABEL_107;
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
                v93 = v254;
              }
              if ( v91 >= v96 )
              {
LABEL_107:
                v88 = v268;
              }
              else
              {
                v268 = v93;
                v91 = v96;
                v88 = v93;
                if ( v96 >= v90 )
                  break;
              }
              ++v92;
            }
            while ( ((v28 - a5 - v87) & v92) < 0 );
            v28 = v276;
            v27 = v264;
            v21 = a9;
          }
          v99 = *v85;
          v100 = 0;
          v101 = (unsigned __int8)*v85;
          if ( v91 > 3 || v91 == 3 && v28 - v88 <= 4096 )
          {
            v99 = v91 - 3;
            v100 = v28 - v88;
            v243 = v91 - 3;
            v101 = (unsigned int)litCodeTable[(unsigned __int8)(v91 - 3)] + 257;
            v102 = (unsigned __int16)(v28 - v88) >= 0x101u
                 ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v100 - 1LL) >> 7) + 3769696)
                 : (IMAGE_DOS_HEADER *)((char *)&unk_18039845F + v100);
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
                v109 = v274 & v104++;
                v110 = v265 & ((unsigned __int16)word_180395EB0[*v106] ^ (unsigned __int16)word_180395CB0[v108] ^ v107);
                a7[v109] = a6[v110];
                v105 = v106;
                a6[v110] = v103++;
              }
              while ( v103 <= v28 );
              v27 = v264;
              v30 = v299;
              v21 = a9;
              v99 = v243;
            }
          }
          ++v28;
          ++v27;
          v83 = v260;
          v276 = v28;
          v264 = v27;
          *(_WORD *)(a12 + 2 * v279) = v100;
          *(_BYTE *)(v279 + a11) = v99;
          v84 = v279 + 1;
          ++*(_WORD *)(v21 + 4 * v101);
          ++v279;
          if ( v28 >= v260 )
            break;
          v19 = a7;
        }
      }
      if ( v28 < v284 )
      {
        v111 = a5 - 1;
        v112 = v27;
        do
        {
          if ( v112 >= v298 )
            break;
          *(_WORD *)(a12 + 2 * v112) = 0;
          *(_BYTE *)(v112 + a11) = *(_BYTE *)(v28 + v30);
          ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v28 + v30));
          if ( v28 + 2 >= v284 )
          {
            v114 = v274 & (unsigned __int64)v28;
            if ( a7[v114] >= v28 )
              a7[v114] = ~v111;
          }
          else
          {
            v113 = v265 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180395CB0[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[*(unsigned __int8 *)(v28 + v30 + 2)]);
            a7[v274 & (unsigned __int64)v28] = a6[v113];
            v111 = a5 - 1;
            a6[v113] = v28;
          }
          ++v28;
          ++v27;
          ++v112;
        }
        while ( v28 < v284 );
      }
    }
    goto LABEL_295;
  }
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v306 = 512;
  v269 = *((_DWORD *)&v302 + a14 + 1);
  v295 = v16 - (int)v25;
  if ( v32 <= 1 )
  {
    if ( (int)v25 < v29 )
    {
      v185 = 0LL;
      v296 = 0LL;
      while ( v185 < v298 )
      {
        v186 = (unsigned __int8 *)(v28 + v30);
        v187 = v186[2];
        si128.m128i_i64[0] = (__int64)v186;
        v188 = v265 & ((unsigned __int16)randVec[*v186] ^ (unsigned __int16)word_180395CB0[v186[1]] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[v187]);
        v288 = v31;
        v189 = 2;
        v190 = -v269;
        v191 = v17[v188];
        v192 = v191;
        v250 = v191;
        v263 = -v269;
        a7[v28 & v288] = v191;
        a6[v188] = v28;
        if ( ((v28 - a5 - v191) & -v269) < 0 )
        {
          while ( 1 )
          {
            v193 = v295;
            if ( v191 >= v289 )
              v193 = v30;
            v194 = v191 + v193;
            v282 = v191;
            v191 = a7[v288 & v191];
            if ( *(_WORD *)(v189 + v194 - 1) == *(_WORD *)&v186[v189 - 1] )
            {
              v195 = -v194;
              v196 = 0;
              v197 = &v186[-v194];
              do
              {
                if ( v197[v194] != *(unsigned __int8 *)v194 )
                  break;
                ++v194;
                ++v196;
              }
              while ( v194 + v195 < 258 );
              if ( v189 < v196 )
              {
                v192 = v282;
                v189 = v196;
                v250 = v282;
                if ( v196 >= 258 )
                  goto LABEL_240;
                v190 = v263;
                goto LABEL_239;
              }
              v190 = v263;
            }
            v192 = v250;
LABEL_239:
            v263 = ++v190;
            if ( ((v28 - a5 - v191) & v190) >= 0 )
            {
LABEL_240:
              v28 = v276;
              v27 = v264;
              v21 = a9;
              v29 = v275;
              break;
            }
          }
        }
        v198 = 0;
        v199 = *(_BYTE *)si128.m128i_i64[0];
        v200 = *(unsigned __int8 *)si128.m128i_i64[0];
        if ( v189 > 3 || v189 == 3 && v28 - v192 <= 4096 )
        {
          v199 = v189 - 3;
          v198 = v28 - v192;
          v257 = litCodeTable[(unsigned __int8)(v189 - 3)] + 257;
          if ( (unsigned __int16)(v28 - v192) >= 0x101u )
            v201 = (unsigned __int8 *)&_ImageBase + ((v198 - 1LL) >> 7) + 3769696;
          else
            v201 = (unsigned __int8 *)&unk_18039845F + v198;
          v202 = v28 + 1;
          v28 = v189 + v28 - 1;
          ++*(_WORD *)(a10 + 4LL * *v201);
          if ( v202 <= v28 )
          {
            v203 = v202;
            v204 = (unsigned __int8 *)(v202 + v30 + 1);
            do
            {
              v205 = v204 + 1;
              v206 = (unsigned __int16)randVec[*(v204 - 1)];
              v207 = *v204;
              v208 = v288 & v203++;
              v209 = v265 & ((unsigned __int16)word_180395EB0[*v205] ^ (unsigned __int16)word_180395CB0[v207] ^ v206);
              a7[v208] = a6[v209];
              v204 = v205;
              a6[v209] = v202++;
            }
            while ( v202 <= v28 );
            v27 = v264;
            v30 = v299;
            v21 = a9;
            v29 = v275;
          }
          v200 = v257;
        }
        ++v28;
        ++v27;
        v23 = a12;
        v31 = a5 - 1;
        v276 = v28;
        v264 = v27;
        *(_WORD *)(a12 + 2 * v296) = v198;
        *(_BYTE *)(v296 + a11) = v199;
        v185 = ++v296;
        ++*(_WORD *)(v21 + 4LL * v200);
        if ( v28 >= v29 )
          break;
        v17 = a6;
      }
      v19 = a7;
    }
    if ( a15 < 2 )
      goto LABEL_295;
    v210 = v29 + 258;
    v258 = v29 + 258;
    if ( v28 < v29 + 258 )
    {
      v211 = v27;
      v297 = v27;
      while ( v211 < v298 )
      {
        v212 = (char *)(v28 + v30);
        v213 = v265 & ((unsigned __int16)randVec[(unsigned __int8)*v212] ^ (unsigned __int16)word_180395CB0[(unsigned __int8)v212[1]] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[(unsigned __int8)v212[2]]);
        v214 = a6[v213];
        v215 = v214;
        v251 = v214;
        v19[v28 & (unsigned __int64)v274] = v214;
        a6[v213] = v28;
        v216 = v210 - v28;
        v217 = 258;
        v218 = 2;
        if ( v216 < 258 )
          v217 = v216;
        v219 = -v269;
        si128.m128i_i64[0] = v217;
        if ( ((v28 - a5 - v214) & -v269) < 0 )
        {
          do
          {
            v220 = v214;
            v221 = v295;
            if ( v214 >= v289 )
              v221 = v30;
            v222 = v214 + v221;
            v283 = v214;
            v214 = a7[v274 & (unsigned __int64)v214];
            if ( *(_WORD *)(v218 + v222 - 1) != *(_WORD *)&v212[v218 - 1] )
              goto LABEL_273;
            v223 = 0;
            if ( si128.m128i_i64[0] > 0 )
            {
              v224 = -v222;
              v225 = (unsigned __int8 *)&v212[-v222];
              do
              {
                if ( v225[v222] != *(unsigned __int8 *)v222 )
                  break;
                ++v222;
                ++v223;
              }
              while ( v224 + v222 < si128.m128i_i64[0] );
              v220 = v283;
            }
            if ( v218 >= v223 )
            {
LABEL_273:
              v215 = v251;
            }
            else
            {
              v251 = v220;
              v218 = v223;
              v215 = v220;
              if ( v223 >= v217 )
                break;
            }
            ++v219;
          }
          while ( ((v28 - a5 - v214) & v219) < 0 );
          v28 = v276;
          v27 = v264;
          v21 = a9;
        }
        v226 = *v212;
        v227 = 0;
        v228 = (unsigned __int8)*v212;
        if ( v218 > 3 || v218 == 3 && v28 - v215 <= 4096 )
        {
          v226 = v218 - 3;
          v227 = v28 - v215;
          v245 = v218 - 3;
          v228 = (unsigned int)litCodeTable[(unsigned __int8)(v218 - 3)] + 257;
          v229 = (unsigned __int16)(v28 - v215) >= 0x101u
               ? (IMAGE_DOS_HEADER *)((char *)&_ImageBase + ((v227 - 1LL) >> 7) + 3769696)
               : (IMAGE_DOS_HEADER *)((char *)&unk_18039845F + v227);
          v230 = v28 + 1;
          v28 = v218 + v28 - 1;
          ++*(_WORD *)(a10 + 4LL * LOBYTE(v229->e_magic));
          if ( v230 <= v28 )
          {
            v231 = v230;
            v232 = (unsigned __int8 *)(v230 + v30 + 1);
            do
            {
              v233 = v232 + 1;
              v234 = (unsigned __int16)randVec[*(v232 - 1)];
              v235 = *v232;
              v236 = v231++ & v274;
              v237 = v265 & ((unsigned __int16)word_180395EB0[*v233] ^ (unsigned __int16)word_180395CB0[v235] ^ v234);
              a7[v236] = a6[v237];
              v232 = v233;
              a6[v237] = v230++;
            }
            while ( v230 <= v28 );
            v27 = v264;
            v30 = v299;
            v21 = a9;
            v226 = v245;
          }
        }
        ++v28;
        v23 = a12;
        ++v27;
        v210 = v258;
        v276 = v28;
        *(_WORD *)(a12 + 2 * v297) = v227;
        *(_BYTE *)(v297 + a11) = v226;
        v211 = v297 + 1;
        ++*(_WORD *)(v21 + 4 * v228);
        v264 = v27;
        ++v297;
        if ( v28 >= v258 )
          break;
        v19 = a7;
      }
    }
    if ( v28 < v284 )
    {
      v238 = a5 - 1;
      v239 = v27;
      do
      {
        if ( v239 >= v298 )
          break;
        *(_WORD *)(v23 + 2 * v239) = 0;
        *(_BYTE *)(v239 + a11) = *(_BYTE *)(v28 + v30);
        ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v28 + v30));
        if ( v28 + 2 >= v284 )
        {
          v241 = v28 & (unsigned __int64)v274;
          if ( a7[v241] >= v28 )
            a7[v241] = ~v238;
        }
        else
        {
          v240 = v265 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180395CB0[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[*(unsigned __int8 *)(v28 + v30 + 2)]);
          a7[v28 & (unsigned __int64)v274] = a6[v240];
          a6[v240] = v28;
          v238 = a5 - 1;
        }
        v23 = a12;
        ++v28;
        ++v27;
        ++v239;
      }
      while ( v28 < v284 );
    }
    goto LABEL_295;
  }
  v115 = v32 - 1;
  v116 = 0;
  v287 = v115;
  v117 = 0;
  v285 = 0;
  v118 = 0;
  v273 = 0;
  v244 = 0;
  if ( v289 >= v29 )
    goto LABEL_164;
  v119 = 0LL;
  v280 = 0LL;
  do
  {
    if ( v119 >= v115 )
      break;
    v120 = v265 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180395CB0[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[*(unsigned __int8 *)(v28 + v30 + 2)]);
    v261 = a6[v120];
    v121 = v261;
    a7[v28 & (unsigned __int64)v274] = v261;
    v122 = 2;
    a6[v120] = v28;
    if ( ((v28 - a5 - v261) & -v269) >= 0 )
      goto LABEL_151;
    v123 = v28 + v30;
    v124 = -v269;
    v125 = v289;
    do
    {
      v126 = v295;
      v255 = v121;
      if ( v121 >= v125 )
        v126 = v30;
      v127 = v121 + v126;
      v249 = a7[v274 & (unsigned __int64)v121];
      if ( *(_WORD *)(v122 + v127 - 1) != *(_WORD *)(v122 + v123 - 1) )
        goto LABEL_146;
      v128 = 0;
      v129 = v123 - v127;
      v130 = -v127;
      do
      {
        if ( *(unsigned __int8 *)(v129 + v127) != *(unsigned __int8 *)v127 )
          break;
        ++v127;
        ++v128;
      }
      while ( v130 + v127 < 258 );
      if ( v122 >= v128 )
      {
        v123 = v28 + v30;
        v125 = v289;
LABEL_146:
        v131 = v261;
        goto LABEL_147;
      }
      v131 = v255;
      v122 = v128;
      v261 = v255;
      if ( v128 >= 258 )
        break;
      v123 = v28 + v30;
      v125 = v289;
LABEL_147:
      v121 = v249;
      ++v124;
    }
    while ( ((v28 - a5 - v249) & v124) < 0 );
    v28 = v276;
    v27 = v264;
    v116 = v285;
    v119 = v280;
    v21 = a9;
    v117 = v273;
    v29 = v275;
    v118 = v244;
    if ( v122 == 3 && v276 - v131 > 4096 )
      v122 = 2;
LABEL_151:
    if ( v116 > 1 )
    {
      if ( v116 < v122 || v116 <= 2 )
      {
        v264 = ++v27;
        *(_WORD *)(a12 + 2 * v119) = 0;
        *(_BYTE *)(v119 + a11) = v118;
        v280 = ++v119;
        ++*(_WORD *)(v21 + 4LL * v118);
      }
      else
      {
        v132 = v28 + 1;
        v28 = v116 + v28 - 2;
        if ( v132 <= v28 )
        {
          v133 = (unsigned __int8 *)(v132 + v30 + 1);
          v134 = v132;
          do
          {
            v135 = v133 + 1;
            v136 = (unsigned __int16)randVec[*(v133 - 1)];
            v137 = *v133;
            v138 = v134++ & v274;
            v139 = v265 & ((unsigned __int16)word_180395EB0[*v135] ^ (unsigned __int16)word_180395CB0[v137] ^ v136);
            a7[v138] = a6[v139];
            v133 = v135;
            a6[v139] = v132++;
          }
          while ( v132 <= v28 );
          v27 = v264;
          v30 = v299;
          v116 = v285;
          v21 = a9;
          v29 = v275;
        }
        v264 = ++v27;
        *(_WORD *)(a12 + 2 * v119) = v117;
        *(_BYTE *)(v119 + a11) = v116 - 3;
        ++v119;
        v122 = 0;
        v280 = v119;
        if ( v117 >= 0x101u )
          v140 = (unsigned __int8 *)&_ImageBase + ((v117 - 1LL) >> 7) + 3769696;
        else
          v140 = (unsigned __int8 *)&unk_18039845F + v117;
        ++*(_WORD *)(a10 + 4LL * *v140);
        ++*(_WORD *)(v21 + 4LL * byte_18039835D[v116] + 1028);
      }
    }
    v141 = v28;
    v117 = v28++ - v261;
    v273 = v117;
    v116 = v122;
    v285 = v122;
    v118 = *(_BYTE *)(v141 + v30);
    v115 = v287;
    v244 = v118;
    v276 = v28;
  }
  while ( v28 < v29 );
LABEL_164:
  if ( a15 >= 2 )
  {
    v29 += 258;
    v275 = v29;
    if ( v28 < v29 )
    {
      v142 = v27;
      v291 = v27;
      do
      {
        if ( v142 >= v115 )
          break;
        v256 = v28 - a5;
        v300 = (unsigned __int8 *)(v28 + v30);
        v143 = v265 & ((unsigned __int16)randVec[*v300] ^ (unsigned __int16)word_180395CB0[v300[1]] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[v300[2]]);
        v144 = a6[v143];
        v262 = v144;
        a7[v28 & (unsigned __int64)v274] = v144;
        a6[v143] = v28;
        v145 = 258;
        v146 = 2;
        if ( v29 - v28 < 258 )
          v145 = v29 - v28;
        si128.m128i_i64[0] = v145;
        if ( ((v256 - v144) & -v269) < 0 )
        {
          v147 = (unsigned __int8 *)(v28 + v30);
          v148 = v144;
          v149 = -v269;
          v150 = v145;
          do
          {
            v151 = v295;
            if ( v148 >= v289 )
              v151 = v30;
            v152 = v148 + v151;
            v281 = v148;
            v148 = a7[v274 & (unsigned __int64)v148];
            if ( *(_WORD *)(v146 + v152 - 1) != *(_WORD *)&v147[v146 - 1] )
              goto LABEL_183;
            v153 = 0;
            if ( si128.m128i_i64[0] > 0 )
            {
              v154 = &v147[-v152];
              v155 = -v152;
              do
              {
                if ( v154[v152] != *(unsigned __int8 *)v152 )
                  break;
                ++v152;
                ++v153;
              }
              while ( v155 + v152 < si128.m128i_i64[0] );
              v30 = v299;
              v147 = v300;
            }
            if ( v146 >= v153 )
            {
LABEL_183:
              v156 = v262;
            }
            else
            {
              v156 = v281;
              v146 = v153;
              v262 = v281;
              if ( v153 >= v150 )
                break;
            }
            ++v149;
          }
          while ( ((v256 - v148) & v149) < 0 );
          v28 = v276;
          v27 = v264;
          v116 = v285;
          v142 = v291;
          v21 = a9;
          v117 = v273;
          v29 = v275;
          if ( v146 == 3 && v276 - v156 > 4096 )
            v146 = 2;
        }
        if ( v116 > 1 )
        {
          if ( v116 < v146 || v116 <= 2 )
          {
            v264 = ++v27;
            *(_WORD *)(a12 + 2 * v142) = 0;
            *(_BYTE *)(v142 + a11) = v244;
            ++v142;
            ++*(_WORD *)(v21 + 4LL * v244);
            v291 = v142;
          }
          else
          {
            v157 = v28 + 1;
            v28 = v116 + v28 - 2;
            if ( v157 <= v28 )
            {
              v158 = (unsigned __int8 *)(v157 + v30 + 1);
              v159 = v157;
              do
              {
                v160 = v158 + 1;
                v161 = (unsigned __int16)randVec[*(v158 - 1)];
                v162 = *v158;
                v163 = v159++ & v274;
                v164 = v265 & ((unsigned __int16)word_180395EB0[*v160] ^ (unsigned __int16)word_180395CB0[v162] ^ v161);
                a7[v163] = a6[v164];
                v158 = v160;
                a6[v164] = v157++;
              }
              while ( v157 <= v28 );
              v27 = v264;
              v30 = v299;
              v142 = v291;
              v21 = a9;
              v29 = v275;
            }
            v264 = ++v27;
            *(_WORD *)(a12 + 2 * v142) = v117;
            *(_BYTE *)(v142 + a11) = v116 - 3;
            ++v142;
            v146 = 0;
            v291 = v142;
            if ( v117 >= 0x101u )
              v165 = (unsigned __int8 *)&_ImageBase + ((v117 - 1LL) >> 7) + 3769696;
            else
              v165 = (unsigned __int8 *)&unk_18039845F + v117;
            ++*(_WORD *)(a10 + 4LL * *v165);
            ++*(_WORD *)(v21 + 4LL * byte_18039835D[v116] + 1028);
          }
        }
        v166 = v28;
        v117 = v28++ - v262;
        v273 = v117;
        v116 = v146;
        v285 = v146;
        v118 = *(_BYTE *)(v166 + v30);
        v115 = v287;
        v244 = v118;
        v276 = v28;
      }
      while ( v28 < v29 );
    }
  }
  if ( v116 <= 1 )
  {
    v178 = a11;
    v175 = a12;
  }
  else if ( v116 <= 2 )
  {
    v175 = a12;
    v178 = a11;
    v179 = v27++;
    *(_WORD *)(a12 + 2 * v179) = 0;
    *(_BYTE *)(v179 + a11) = v118;
    ++*(_WORD *)(v21 + 4LL * v118);
  }
  else
  {
    v167 = v28 + 1;
    v28 = v116 + v28 - 1;
    if ( v167 < v28 )
    {
      v168 = v167;
      v169 = (unsigned __int8 *)(v167 + v30 + 1);
      do
      {
        v170 = v169 + 1;
        v171 = (unsigned __int16)randVec[*(v169 - 1)];
        v172 = *v169;
        v173 = v274 & v168++;
        v174 = v265 & ((unsigned __int16)word_180395EB0[*v170] ^ (unsigned __int16)word_180395CB0[v172] ^ v171);
        a7[v173] = a6[v174];
        v169 = v170;
        a6[v174] = v167++;
      }
      while ( v167 < v28 );
      v30 = v299;
      v21 = a9;
      v117 = v273;
      v29 = v275;
    }
    v175 = a12;
    v176 = v27++;
    *(_WORD *)(a12 + 2 * v176) = v117;
    *(_BYTE *)(v176 + a11) = v116 - 3;
    if ( v117 >= 0x101u )
      v177 = (unsigned __int8 *)&_ImageBase + ((v117 - 1LL) >> 7) + 3769696;
    else
      v177 = (unsigned __int8 *)&unk_18039845F + v117;
    ++*(_WORD *)(a10 + 4LL * *v177);
    v178 = a11;
    ++*(_WORD *)(v21 + 4LL * byte_18039835D[v116] + 1028);
  }
  if ( a15 >= 2 )
  {
    v180 = v29 + 2;
    if ( v28 < v180 )
    {
      v181 = a5 - 1;
      v182 = v27;
      do
      {
        if ( v182 >= v298 )
          break;
        *(_WORD *)(v175 + 2 * v182) = 0;
        *(_BYTE *)(v182 + v178) = *(_BYTE *)(v28 + v30);
        ++*(_WORD *)(v21 + 4LL * *(unsigned __int8 *)(v28 + v30));
        if ( v28 + 2 >= v180 )
        {
          v184 = v274 & (unsigned __int64)v28;
          if ( a7[v184] >= v28 )
            a7[v184] = ~v181;
        }
        else
        {
          v183 = v265 & ((unsigned __int16)randVec[*(unsigned __int8 *)(v28 + v30)] ^ (unsigned __int16)word_180395CB0[*(unsigned __int8 *)(v28 + v30 + 1)] ^ (unsigned __int64)(unsigned __int16)word_180395EB0[*(unsigned __int8 *)(v28 + v30 + 2)]);
          a7[v28 & (unsigned __int64)v274] = a6[v183];
          a6[v183] = v28;
          v181 = a5 - 1;
        }
        v178 = a11;
        ++v28;
        v175 = a12;
        ++v27;
        ++v182;
      }
      while ( v28 < v180 );
    }
  }
LABEL_295:
  *a1 += v28 - v289;
  *v303 += v289 - v28;
  *v304 = v28;
  *v302 -= v27;
  return 0LL;
}
