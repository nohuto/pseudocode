/*
 * XREFs of sub_140B0F7A8
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_140B0F7A8
 *     sub_140B1B730
 * Callees:
 *     $$ba
 *     KeBugCheckEx
 *     KeGuardDispatchICall
 *     sub_1403F4CBC
 *     sub_140B0F7A8
 *     sub_140B11838
 *     sub_140B13020
 *     sub_140B140E0
 *     sub_140B1A070
 */

__int64 __fastcall sub_140B0F7A8(_QWORD *a1, ULONG_PTR a2, unsigned int a3)
{
  ULONG_PTR v3; // r13
  _QWORD *v4; // rdi
  __int64 v5; // r15
  int *v6; // r8
  __int64 result; // rax
  int v8; // ecx
  int *v9; // rax
  __int64 v10; // rbx
  __int64 v11; // r9
  unsigned int v12; // esi
  _BYTE *v13; // r14
  int v14; // r12d
  int v15; // ecx
  unsigned int v16; // edx
  int v17; // edi
  unsigned int v18; // r11d
  _BYTE *v19; // r10
  __int64 v20; // rdi
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  bool v26; // zf
  __int64 v27; // rax
  int v28; // eax
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  unsigned __int64 v32; // r10
  __int64 v33; // r11
  unsigned int v34; // r14d
  __int64 (__fastcall *v35)(ULONG_PTR, char *, int *, __int64); // rax
  unsigned int *v36; // rax
  unsigned int **v37; // r8
  ULONG_PTR v38; // r12
  int v39; // r15d
  int v40; // ecx
  unsigned int v41; // edi
  unsigned int *v42; // rax
  int v43; // ecx
  __int64 v44; // rdx
  unsigned int v45; // esi
  __int64 v46; // r9
  __int64 v47; // r14
  unsigned int v48; // ecx
  int v49; // r11d
  __int64 v50; // r10
  __int64 v51; // r11
  int v52; // ecx
  int v53; // ecx
  int v54; // ecx
  int v55; // ecx
  int v56; // ecx
  bool v57; // zf
  __int64 v58; // rax
  int v59; // eax
  int v60; // ecx
  int v61; // ecx
  int v62; // ecx
  unsigned __int64 v63; // r10
  __int64 v64; // rdi
  int v65; // r15d
  _BYTE *v66; // rbx
  char **v67; // rsi
  _BYTE *v68; // rbx
  __int64 v69; // rcx
  __int64 v70; // rdx
  char *v71; // rdx
  __int64 v72; // r9
  ULONG_PTR v73; // rax
  __int64 v74; // rdx
  __int64 (__fastcall *v75)(ULONG_PTR, __int64, _QWORD, __int64 *); // rax
  __int64 v76; // rdx
  __int64 (__fastcall *v77)(ULONG_PTR, __int64, __int64, __int64 *); // rax
  __int64 v78; // rax
  __int64 v79; // rdx
  __int64 (__fastcall *v80)(ULONG_PTR, __int64, __int64, __int64 *); // rax
  __int64 (__fastcall *v81)(ULONG_PTR); // rax
  __int64 v82; // rdi
  __int64 v83; // rax
  __int64 v84; // rsi
  int v85; // r8d
  unsigned int v86; // eax
  int v87; // r9d
  __int64 v88; // rdi
  int v89; // ecx
  unsigned int v90; // eax
  __int64 v91; // r8
  int v92; // edx
  unsigned __int64 v93; // rcx
  int v94; // ebx
  ULONG_PTR *v95; // r13
  __int64 v96; // r15
  unsigned int *v97; // r14
  __int64 v98; // r12
  __int64 v99; // rdx
  _QWORD *v100; // rbx
  int v101; // ecx
  _QWORD *v102; // rax
  _QWORD *v103; // r9
  const char *v104; // rax
  int v105; // r11d
  __int64 v106; // rsi
  unsigned __int64 v107; // r8
  unsigned int v108; // r10d
  __int64 v109; // rax
  __int64 v110; // r8
  unsigned __int128 v111; // rax
  unsigned int v112; // edx
  unsigned __int64 v113; // rax
  unsigned __int64 i; // rax
  unsigned __int64 v115; // r14
  ULONG_PTR v116; // r13
  int v117; // ebx
  _QWORD *v118; // rsi
  __int64 v119; // rdx
  _BYTE *v120; // rdi
  int v121; // ecx
  _BYTE *v122; // r14
  unsigned int v123; // r9d
  _QWORD *v124; // rbx
  _DWORD *v125; // r12
  _QWORD *v126; // rax
  _QWORD *v127; // r10
  const char *v128; // rax
  int v129; // r11d
  __int64 v130; // r15
  unsigned __int64 v131; // rcx
  ULONG_PTR v132; // r8
  unsigned int v133; // esi
  __int64 v134; // rax
  __int64 v135; // r8
  unsigned __int128 v136; // rax
  unsigned __int64 v137; // r9
  unsigned __int64 v138; // rax
  __int64 v139; // rax
  ULONG_PTR j; // rax
  __int64 v141; // rdx
  _BYTE *v142; // rsi
  int v143; // r15d
  __int64 v144; // rsi
  unsigned int v145; // eax
  int v146; // ecx
  unsigned int v147; // eax
  __int64 v148; // r8
  int v149; // edx
  unsigned __int64 v150; // rcx
  int v151; // edi
  int v152; // ecx
  _QWORD *v153; // rax
  __int64 v154; // rdx
  unsigned __int64 v155; // r12
  __int64 v156; // r15
  int v157; // r10d
  __int64 v158; // rdi
  const char *v159; // rax
  unsigned int v160; // r11d
  __int64 v161; // rax
  __int64 v162; // r8
  unsigned __int128 v163; // rax
  unsigned __int64 v164; // rax
  __int64 v165; // rax
  ULONG_PTR k; // rax
  unsigned int v167; // eax
  __int64 v168; // rdi
  __int64 v169; // rax
  int v170; // ecx
  _QWORD *v171; // rax
  _QWORD *v172; // rax
  __int64 v173; // rax
  unsigned int v174; // r15d
  unsigned int *v175; // rdi
  unsigned int v176; // r10d
  __int64 v177; // r12
  unsigned int *v178; // r11
  unsigned int v179; // ecx
  unsigned int *v180; // r12
  __int64 v181; // r8
  unsigned int v182; // r15d
  unsigned int v183; // edx
  unsigned int v184; // r15d
  unsigned int v185; // eax
  __int64 v186; // rax
  unsigned int v187; // esi
  unsigned int v188; // r13d
  unsigned int v189; // esi
  unsigned int *v190; // rax
  unsigned int *v191; // r14
  ULONG_PTR v192; // r8
  unsigned int *v193; // rax
  unsigned int v194; // eax
  int v195; // r9d
  __int64 v196; // rsi
  __int64 v197; // r12
  _BYTE *v198; // rax
  int v199; // ecx
  __int64 v200; // rdi
  unsigned int v201; // eax
  __int64 v202; // r14
  int v203; // ecx
  unsigned int v204; // eax
  __int64 v205; // r8
  int v206; // edx
  unsigned __int64 v207; // rcx
  int v208; // ebx
  __int64 v209; // rdx
  _QWORD *v210; // rax
  __int64 v211; // rcx
  int v212; // r8d
  unsigned __int64 v213; // rcx
  unsigned __int64 m; // rax
  __int64 v215; // rax
  _DWORD *v216; // rsi
  unsigned int *v217; // r15
  _DWORD *v218; // rax
  __int64 v219; // rdx
  __int64 v220; // rcx
  int v221; // r13d
  int v222; // eax
  char *v223; // rdx
  char *v224; // r9
  __int64 v225; // r8
  char *v226; // r10
  int v227; // r11d
  char *v228; // rbx
  char v229; // cl
  char v230; // al
  int v231; // ecx
  __int16 v232; // ax
  unsigned int v233; // edx
  char *v234; // r8
  __int64 v235; // rcx
  __int64 v236; // rax
  char v237; // cl
  char v238; // al
  int v239; // r8d
  __int64 v240; // rdx
  char v241; // cl
  char v242; // al
  int v243; // r8d
  __int64 v244; // rdx
  char v245; // cl
  char v246; // al
  unsigned int v247; // edi
  __int64 v248; // rdx
  unsigned int v249; // edi
  unsigned int v250; // r10d
  unsigned int v251; // r12d
  unsigned int v252; // eax
  unsigned int v253; // ecx
  unsigned int v254; // r15d
  bool v255; // cf
  unsigned __int64 v256; // r11
  unsigned int v257; // r9d
  __int64 v258; // rbx
  unsigned int *v259; // rdx
  unsigned __int64 v260; // rbx
  unsigned __int64 *v261; // r8
  _QWORD *v262; // r10
  int v263; // edi
  const char *v264; // rax
  __int64 v265; // rsi
  unsigned __int64 v266; // r8
  unsigned int v267; // ebx
  __int64 v268; // rax
  __int64 v269; // r8
  unsigned __int128 v270; // rax
  unsigned int v271; // r9d
  unsigned __int64 v272; // rax
  __int64 v273; // rax
  unsigned __int64 v274; // rax
  bool v275; // cc
  unsigned int *v276; // r8
  unsigned int *v277; // rsi
  unsigned int v278; // r15d
  char *v279; // rax
  char v280; // r8
  __int64 v281; // rbx
  unsigned int *v282; // rcx
  unsigned __int64 v283; // r11
  ULONG_PTR *v284; // rdx
  unsigned int v285; // r9d
  ULONG_PTR v286; // rbx
  _QWORD *v287; // r10
  int v288; // edi
  const char *v289; // rax
  __int64 v290; // rsi
  unsigned __int64 v291; // r8
  unsigned int v292; // ebx
  __int64 v293; // rax
  __int64 v294; // r8
  unsigned __int128 v295; // rax
  unsigned int v296; // r9d
  unsigned __int64 v297; // rax
  __int64 v298; // rax
  unsigned __int64 v299; // rax
  _DWORD *v300; // rsi
  unsigned int *v301; // rcx
  unsigned __int64 v302; // r11
  unsigned __int64 *v303; // rdx
  unsigned int v304; // r9d
  unsigned __int64 v305; // rbx
  unsigned int v306; // r8d
  _QWORD *v307; // r10
  int v308; // edi
  const char *v309; // rax
  __int64 v310; // rsi
  unsigned __int64 v311; // r8
  unsigned int v312; // ebx
  __int64 v313; // rax
  __int64 v314; // r8
  _QWORD *v315; // r10
  __int64 v316; // r8
  unsigned __int128 v317; // rax
  unsigned int v318; // r9d
  unsigned __int64 v319; // rax
  __int64 v320; // rax
  unsigned __int64 n; // rax
  unsigned int *v322; // r8
  char *v323; // rax
  __int64 v324; // r15
  __int64 v325; // rax
  __int64 v326; // rcx
  __int64 v327; // rax
  __int64 v328; // rdi
  __int64 ii; // rbx
  __int64 v330; // rax
  __int64 v331; // rdx
  __int64 v332; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v333; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD *v334; // [rsp+58h] [rbp-B0h]
  __int64 v335; // [rsp+60h] [rbp-A8h]
  unsigned int *v336; // [rsp+68h] [rbp-A0h]
  char *v337; // [rsp+70h] [rbp-98h]
  ULONG_PTR v338; // [rsp+78h] [rbp-90h]
  unsigned int v339; // [rsp+80h] [rbp-88h]
  unsigned int *v340; // [rsp+88h] [rbp-80h]
  unsigned int *v341; // [rsp+90h] [rbp-78h]
  __int64 v342; // [rsp+98h] [rbp-70h]
  _BYTE *v343; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v344; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v345; // [rsp+B0h] [rbp-58h]
  unsigned int v346; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v347; // [rsp+C0h] [rbp-48h]
  int v348; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v349; // [rsp+D0h] [rbp-38h]
  unsigned int v350; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v351; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v352[6]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v353; // [rsp+100h] [rbp-8h]
  int v354; // [rsp+108h] [rbp+0h] BYREF
  ULONG_PTR v355; // [rsp+110h] [rbp+8h] BYREF
  __int64 v356; // [rsp+118h] [rbp+10h]
  __int64 v357; // [rsp+120h] [rbp+18h]
  __int64 v358; // [rsp+128h] [rbp+20h]
  __int64 v359; // [rsp+130h] [rbp+28h]
  __int64 v360; // [rsp+138h] [rbp+30h]
  char v361[8]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v362; // [rsp+148h] [rbp+40h]
  int v363; // [rsp+154h] [rbp+4Ch]
  __int64 v364; // [rsp+158h] [rbp+50h]
  __int64 v365; // [rsp+160h] [rbp+58h]
  __int64 v366; // [rsp+168h] [rbp+60h]
  __int64 v367; // [rsp+170h] [rbp+68h]
  __int64 v368; // [rsp+178h] [rbp+70h]
  __int64 v369; // [rsp+180h] [rbp+78h]
  char v370[8]; // [rsp+188h] [rbp+80h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+190h] [rbp+88h]
  int v372; // [rsp+19Ch] [rbp+94h]
  unsigned int v376; // [rsp+210h] [rbp+108h]
  unsigned __int16 v377; // [rsp+210h] [rbp+108h]
  unsigned int v378; // [rsp+210h] [rbp+108h]

  v3 = a2;
  v4 = a1;
  v333 = (_BYTE *)*a1;
  v5 = (*((__int64 (__fastcall **)(ULONG_PTR, char *))v333 + 64))(a2, v361);
  v6 = 0LL;
  v353 = v362;
  if ( !v362 )
  {
    if ( (*((_DWORD *)v333 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v3, 5uLL, 0LL);
    }
    return 3221225595LL;
  }
  v8 = 4;
  v347 = 0LL;
  v9 = &v348;
  do
  {
    *(_BYTE *)v9 = 0;
    v9 = (int *)((char *)v9 + 1);
    --v8;
  }
  while ( v8 );
  v10 = (__int64)v333;
  v11 = 0LL;
  v12 = *((_DWORD *)v333 + 515);
  if ( !v12 )
  {
    goto LABEL_49;
  }
  v13 = (_BYTE *)*((_QWORD *)v333 + 335);
  v14 = v363;
  v15 = v348;
  v16 = HIDWORD(v347);
  v17 = v347;
  while ( 1 )
  {
    v18 = 0;
    v19 = v333;
    if ( v13 )
    {
      v19 = v13;
    }
    v6 = (int *)&v19[*((unsigned int *)v19 + 514)];
    if ( v17 && v16 <= (unsigned int)v11 )
    {
      v18 = v16;
      v6 = (int *)&v19[v15];
    }
    if ( v18 != (_DWORD)v11 )
    {
      v20 = (unsigned int)v11 - v18;
      v18 = v11;
      while ( 1 )
      {
        v21 = *v6;
        if ( *v6 > 28 )
        {
          v29 = v21 - 30;
          if ( !v29 )
          {
            v27 = (((v6[9] != 0 ? v6[9] - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8) + 24 * (*((unsigned __int16 *)v6 + 20) + 2);
            goto LABEL_36;
          }
          v30 = v29 - 3;
          if ( !v30 || (v31 = v30 - 1) == 0 )
          {
            v27 = 20 * (unsigned int)(((v6[8] & 0xFFF) + (unsigned __int64)(unsigned int)v6[10] + 4095) >> 12) + 48;
            goto LABEL_36;
          }
          v26 = v31 == 9;
        }
        else
        {
          if ( v21 == 28 )
          {
            v28 = *((unsigned __int16 *)v6 + 20);
            goto LABEL_24;
          }
          v22 = v21 - 1;
          if ( !v22 )
          {
            goto LABEL_33;
          }
          v23 = v22 - 6;
          if ( !v23 )
          {
            v27 = (unsigned int)(24 * (v6[6] + 2));
            goto LABEL_36;
          }
          v24 = v23 - 1;
          if ( !v24 )
          {
            v28 = *((unsigned __int16 *)v6 + 16);
LABEL_24:
            v27 = (v28 + 55) & 0xFFFFFFF8;
            goto LABEL_36;
          }
          v25 = v24 - 2;
          if ( !v25 )
          {
            v27 = (unsigned int)(16 * (v6[7] + 3));
            goto LABEL_36;
          }
          v26 = v25 == 2;
        }
        if ( v26 )
        {
LABEL_33:
          v27 = 4 * (v6[4] / 0xCu) + 48;
          goto LABEL_36;
        }
        v27 = 48LL;
LABEL_36:
        v6 = (int *)((char *)v6 + v27);
        if ( !--v20 )
        {
          v14 = v363;
          v3 = a2;
          break;
        }
      }
    }
    LODWORD(v347) = 1;
    v15 = (_DWORD)v6 - (_DWORD)v19;
    v16 = v18;
    v32 = *v6;
    v17 = 1;
    HIDWORD(v347) = v18;
    v348 = v15;
    if ( (unsigned int)v32 <= 0x2B )
    {
      v33 = 0x80000001002LL;
      if ( _bittest64(&v33, v32) )
      {
        if ( *((_QWORD *)v6 + 1) == v5 && v6[4] == v14 )
        {
          break;
        }
      }
    }
    if ( (unsigned int)(v32 - 33) <= 1 && *((_QWORD *)v6 + 4) == v353 )
    {
      break;
    }
    v11 = (unsigned int)(v11 + 1);
    if ( (unsigned int)v11 >= v12 )
    {
      goto LABEL_48;
    }
  }
  if ( v6 )
  {
    return 3221225742LL;
  }
LABEL_48:
  v4 = a1;
LABEL_49:
  v34 = a3;
  v35 = (__int64 (__fastcall *)(ULONG_PTR, char *, int *, __int64))*((_QWORD *)v333 + 64);
  v376 = a3;
  v343 = v333;
  v36 = (unsigned int *)v35(v3, v370, v6, v11);
  v38 = BugCheckParameter2;
  v39 = v372;
  v336 = v36;
  LODWORD(v332) = v372;
  v338 = BugCheckParameter2;
  if ( !BugCheckParameter2 )
  {
    if ( (*((_DWORD *)v333 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v3, 5uLL, 0LL);
    }
    v40 = -1073741701;
    *v4 = v333;
    return (unsigned int)v40;
  }
  v41 = 0;
  v42 = &v350;
  v349 = 0LL;
  v43 = 4;
  v44 = 1LL;
  do
  {
    *(_BYTE *)v42 = 0;
    v42 = (unsigned int *)((char *)v42 + 1);
    --v43;
  }
  while ( v43 );
  v45 = *(_DWORD *)(v10 + 2060);
  v46 = 0LL;
  if ( v45 )
  {
    v47 = *(_QWORD *)(v10 + 2680);
    v48 = v350;
    LODWORD(v44) = HIDWORD(v349);
    v49 = v349;
    while ( 1 )
    {
      v50 = v10;
      if ( v47 )
      {
        v50 = v47;
      }
      v37 = (unsigned int **)(v50 + *(unsigned int *)(v50 + 2056));
      if ( v49 && (unsigned int)v44 <= (unsigned int)v46 )
      {
        v41 = v44;
        v37 = (unsigned int **)(v50 + v48);
      }
      if ( v41 != (_DWORD)v46 )
      {
        break;
      }
LABEL_86:
      LODWORD(v349) = 1;
      v48 = (_DWORD)v37 - v50;
      v44 = v41;
      v63 = *(int *)v37;
      v49 = 1;
      HIDWORD(v349) = v41;
      v350 = v48;
      if ( (unsigned int)v63 <= 0x2B
        && (v64 = 0x80000001002LL, _bittest64(&v64, v63))
        && v37[1] == v336
        && *((_DWORD *)v37 + 4) == v39
        || (unsigned int)(v63 - 33) <= 1 && v37[4] == (unsigned int *)v38 )
      {
        if ( !v37 )
        {
LABEL_95:
          v34 = a3;
          goto LABEL_96;
        }
LABEL_104:
        v66 = v333;
LABEL_488:
        v118 = a1;
        *a1 = v66;
        goto LABEL_489;
      }
      v46 = (unsigned int)(v46 + 1);
      if ( (unsigned int)v46 >= v45 )
      {
        goto LABEL_95;
      }
      v41 = 0;
    }
    v51 = (unsigned int)v46 - v41;
    v41 = v46;
    while ( 2 )
    {
      v52 = *(_DWORD *)v37;
      if ( *(int *)v37 > 28 )
      {
        v60 = v52 - 30;
        if ( !v60 )
        {
          v58 = (((*((_DWORD *)v37 + 9) != 0 ? *((_DWORD *)v37 + 9) - 1 : 0) / 0xCu + 7) & 0xFFFFFFF8)
              + 24 * (*((unsigned __int16 *)v37 + 20) + 2);
          goto LABEL_84;
        }
        v61 = v60 - 3;
        if ( !v61 || (v62 = v61 - 1) == 0 )
        {
          v58 = 20
              * (unsigned int)((((_DWORD)v37[4] & 0xFFF) + (unsigned __int64)*((unsigned int *)v37 + 10) + 4095) >> 12)
              + 48;
          goto LABEL_84;
        }
        v57 = v62 == 9;
LABEL_79:
        if ( !v57 )
        {
          v58 = 48LL;
          goto LABEL_84;
        }
      }
      else
      {
        if ( v52 == 28 )
        {
          v59 = *((unsigned __int16 *)v37 + 20);
          goto LABEL_72;
        }
        v53 = v52 - 1;
        if ( v53 )
        {
          v54 = v53 - 6;
          if ( !v54 )
          {
            v58 = (unsigned int)(24 * (*((_DWORD *)v37 + 6) + 2));
            goto LABEL_84;
          }
          v55 = v54 - 1;
          if ( v55 )
          {
            v56 = v55 - 2;
            if ( v56 )
            {
              v57 = v56 == 2;
              goto LABEL_79;
            }
            v58 = (unsigned int)(16 * (*((_DWORD *)v37 + 7) + 3));
LABEL_84:
            v37 = (unsigned int **)((char *)v37 + v58);
            if ( !--v51 )
            {
              v3 = a2;
              v38 = v338;
              goto LABEL_86;
            }
            continue;
          }
          v59 = *((unsigned __int16 *)v37 + 16);
LABEL_72:
          v58 = (v59 + 55) & 0xFFFFFFF8;
          goto LABEL_84;
        }
      }
      break;
    }
    v58 = 4 * (*((_DWORD *)v37 + 4) / 0xCu) + 48;
    goto LABEL_84;
  }
LABEL_96:
  v65 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, unsigned int **, __int64))(v10 + 680))(v3, v44, v37, v46);
  LODWORD(v340) = v65;
  LODWORD(v335) = v332;
  if ( (a3 & 0x10) != 0 && (*(_DWORD *)(v10 + 2452) & 0x400) == 0 )
  {
    v34 = a3 & 0xFFFFFFEF;
    v376 = a3 & 0xFFFFFFEF;
  }
  if ( (v34 & 0x10) != 0 && !(unsigned int)sub_140B140E0(v10, v38) )
  {
    v34 &= ~0x10u;
    v376 = v34;
  }
  if ( (v34 & 2) != 0 && !v65 )
  {
    goto LABEL_104;
  }
  v67 = *(char ***)(v10 + 1320);
  v339 = v34 & 1;
  _disable();
  v68 = v343;
  v69 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v343 + 202));
  _enable();
  (*((void (__fastcall **)(__int64))v68 + 45))(v69);
  LOBYTE(v70) = 1;
  (*((void (__fastcall **)(_QWORD, __int64))v68 + 29))(*((_QWORD *)v68 + 166), v70);
  v71 = *v67;
  if ( *v67 != (char *)v67 )
  {
    v72 = *((_QWORD *)v343 + 234);
    while ( 1 )
    {
      v73 = *(_QWORD *)&v71[*((_QWORD *)v343 + 235) - v72];
      if ( v38 >= v73 && v38 < v73 + *(unsigned int *)&v71[*((_QWORD *)v343 + 236) - v72] )
      {
        break;
      }
      v71 = *(char **)v71;
      if ( v71 == (char *)v67 )
      {
        goto LABEL_112;
      }
    }
    (*((void (__fastcall **)(char *, _QWORD))v343 + 27))(&v71[-v72], (unsigned int)!(v34 & 1) + 1);
  }
LABEL_112:
  (*((void (__fastcall **)(_QWORD))v343 + 35))(*((_QWORD *)v343 + 166));
  (*((void (**)(void))v343 + 46))();
  if ( (*((_DWORD *)v343 + 612) & 0x40000000) != 0 )
  {
    v40 = sub_140B1A070((__int64)&v333, v38, v34);
    goto LABEL_303;
  }
  v75 = (__int64 (__fastcall *)(ULONG_PTR, __int64, _QWORD, __int64 *))*((_QWORD *)v343 + 62);
  LOBYTE(v74) = 1;
  v359 = 0LL;
  v352[4] = 0;
  v356 = v75(v38, v74, 0LL, &v332);
  v76 = v356 != 0 ? (unsigned int)v332 : 0;
  LODWORD(v332) = v76;
  v77 = (__int64 (__fastcall *)(ULONG_PTR, __int64, __int64, __int64 *))*((_QWORD *)v68 + 62);
  v352[1] = v76;
  LOBYTE(v76) = 1;
  v78 = v77(v38, v76, 12LL, &v332);
  v79 = v78;
  v341 = (unsigned int *)v78;
  v357 = v78;
  LOBYTE(v79) = 1;
  LODWORD(v332) = v78 != 0 ? v332 : 0;
  v80 = (__int64 (__fastcall *)(ULONG_PTR, __int64, __int64, __int64 *))*((_QWORD *)v68 + 62);
  LODWORD(v334) = v332;
  v352[2] = v332;
  v358 = v80(v38, v79, 10LL, &v332);
  LODWORD(v332) = v358 != 0 ? v332 : 0;
  v81 = (__int64 (__fastcall *)(ULONG_PTR))*((_QWORD *)v68 + 63);
  v352[3] = v332;
  v82 = v81(v38);
  if ( !v82 )
  {
    if ( (*((_DWORD *)v68 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v38, 7uLL, 0LL);
    }
    if ( !*((_DWORD *)v68 + 574) )
    {
      *((_QWORD *)v68 + 289) = 0LL;
      *((_QWORD *)v68 + 290) = 271LL;
      *((_QWORD *)v68 + 288) = v68 - 0x5C5FC0A76E374B18LL;
      *((_QWORD *)v68 + 291) = v38;
      *((_DWORD *)v68 + 574) = 1;
      __ba((__int64)v68, 0LL);
    }
    v40 = -1073741701;
    goto LABEL_239;
  }
  v83 = (*((__int64 (__fastcall **)(ULONG_PTR, int *))v68 + 148))(v38, &v354);
  v84 = *((unsigned int *)v68 + 505);
  v85 = *((_DWORD *)v68 + 585);
  v360 = v83;
  v352[5] = v354;
  v352[0] = *(_DWORD *)(v82 + 84);
  v355 = v38;
  v86 = v84 + 288;
  v87 = v65 != 0 ? 0xB : 0;
  LODWORD(v337) = v87;
  if ( (unsigned int)(v84 + 288) <= *((_DWORD *)v68 + 647) )
  {
    v88 = (__int64)v68;
    v342 = (__int64)v68;
    *((_DWORD *)v68 + 505) = v86;
    goto LABEL_136;
  }
  v342 = sub_140B13020(v68, v86, v85);
  v88 = v342;
  if ( !v342 )
  {
LABEL_238:
    v40 = -1073741670;
LABEL_239:
    *a1 = v333;
    return (unsigned int)v40;
  }
  v89 = *((_DWORD *)v68 + 612);
  if ( (v89 & 4) == 0 )
  {
    v90 = *((_DWORD *)v68 + 505);
    v91 = *((_QWORD *)v68 + 249);
    v92 = (v89 & 0x20000000) != 0 ? *((_DWORD *)v68 + 585) : 0;
    if ( v90 >= 8 )
    {
      v93 = (unsigned __int64)v90 >> 3;
      do
      {
        *(_QWORD *)v68 = 0LL;
        v90 -= 8;
        v68 += 8;
        --v93;
      }
      while ( v93 );
    }
    for ( ; v90; --v90 )
    {
      *v68++ = 0;
    }
    v94 = *(_DWORD *)(v88 + 2340);
    *(_DWORD *)(v88 + 2340) = v92;
    if ( v92 == 3 )
    {
      (*(void (__fastcall **)(__int64))(v88 + 872))(v91);
    }
    else if ( (*(_DWORD *)(v88 + 2448) & 0x10000000) != 0 || !v92 )
    {
      (*(void (__fastcall **)(__int64))(v88 + 248))(v91);
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(v88 + 552))(v91 - 8, *(_QWORD *)(v91 - 8));
    }
    *(_DWORD *)(v88 + 2340) = v94;
  }
  *(_DWORD *)(v88 + 2448) &= ~4u;
  v87 = (int)v337;
LABEL_136:
  *(_DWORD *)(v88 + 2060) += 6;
  v345 = v88 + v84;
  v95 = &v355;
  v96 = v88 + v84;
  v344 = 6LL;
  v97 = v352;
  do
  {
    v98 = *v97;
    v99 = 6LL;
    v100 = (_QWORD *)*v95;
    v101 = 48;
    v102 = (_QWORD *)v96;
    do
    {
      *v102 = 0LL;
      v101 -= 8;
      ++v102;
      --v99;
    }
    while ( v99 );
    for ( ; v101; --v101 )
    {
      *(_BYTE *)v102 = 0;
      v102 = (_QWORD *)((char *)v102 + 1);
    }
    *(_DWORD *)v96 = v87;
    *(_QWORD *)(v96 + 8) = v100;
    v103 = v100;
    *(_DWORD *)(v96 + 16) = v98;
    v104 = (const char *)v100;
    *(_DWORD *)(v88 + 2088) += v98;
    v105 = *(_DWORD *)(v88 + 2068);
    v106 = *(_QWORD *)(v88 + 2072);
    if ( v100 < (_QWORD *)((char *)v100 + v98) )
    {
      do
      {
        _mm_prefetch(v104, 0);
        v104 += 64;
      }
      while ( v104 < (const char *)v100 + v98 );
    }
    v107 = *(_QWORD *)(v88 + 2072);
    v108 = (unsigned int)v98 >> 7;
    if ( (unsigned int)v98 >> 7 )
    {
      do
      {
        v109 = 8LL;
        do
        {
          v110 = v103[1] ^ __ROL8__(*v103 ^ v107, v105);
          v103 += 2;
          v107 = __ROL8__(v110, v105);
          --v109;
        }
        while ( v109 );
        v111 = (__ROL8__(v106 ^ ((char *)v103 - (char *)v100), 17) ^ v106 ^ (unsigned __int64)((char *)v103
                                                                                             - (char *)v100))
             * (unsigned __int128)0x7010008004002001uLL;
        v364 = *((_QWORD *)&v111 + 1);
        v105 = ((unsigned __int8)v111 ^ (unsigned __int8)(BYTE8(v111) ^ v105)) & 0x3F;
        if ( !v105 )
        {
          LOBYTE(v105) = 1;
        }
        --v108;
      }
      while ( v108 );
      v88 = v342;
    }
    v112 = v98 & 0x7F;
    if ( v112 >= 8 )
    {
      v113 = (unsigned __int64)(v98 & 0x7F) >> 3;
      do
      {
        v107 = __ROL8__(*v103++ ^ v107, v105);
        v112 -= 8;
        --v113;
      }
      while ( v113 );
    }
    for ( ; v112; --v112 )
    {
      v107 = __ROL8__(*(unsigned __int8 *)v103 ^ v107, v105);
      v103 = (_QWORD *)((char *)v103 + 1);
    }
    for ( i = v107; ; LODWORD(v107) = i ^ v107 )
    {
      i >>= 31;
      if ( !i )
      {
        break;
      }
    }
    v87 = (int)v337;
    ++v97;
    *(_DWORD *)(v96 + 20) = v107 & 0x7FFFFFFF;
    ++v95;
    *(_DWORD *)(v88 + 2088) += v98;
    v96 += 48LL;
    --v344;
  }
  while ( v344 );
  v115 = v345;
  v116 = v338;
  v117 = (int)v340;
  *(_DWORD *)v345 = 44;
  *(_QWORD *)(v115 + 24) = v116;
  if ( (*(_DWORD *)(v88 + 2448) & 0x10200000) != 0 )
  {
    if ( !v117 )
    {
      goto LABEL_166;
    }
    goto LABEL_165;
  }
  if ( v117 )
  {
LABEL_165:
    *(_DWORD *)(v115 + 32) |= 2u;
    goto LABEL_166;
  }
  if ( (*(_DWORD *)(v88 + 2452) & 0x8000) != 0 )
  {
    *(_DWORD *)(v115 + 32) |= 1u;
    if ( (unsigned int)sub_140B140E0(v88, v116) )
    {
      *(_DWORD *)(v115 + 32) |= 4u;
    }
  }
LABEL_166:
  v343 = (_BYTE *)v88;
  v333 = (_BYTE *)v88;
  v40 = sub_140B11838((__int64)&v343, v336, v335, v116, v117, v376, (int *)&v346, &v351);
  if ( v40 < 0 )
  {
    v118 = a1;
    v66 = v333;
    *a1 = v333;
    goto LABEL_304;
  }
  v119 = 6LL;
  v120 = v343;
  v121 = 48;
  v122 = &v343[v115 - (_QWORD)v333];
  v123 = v351 - v346;
  v124 = (_QWORD *)(v116 + v346);
  v125 = v122 + 192;
  v126 = v122 + 192;
  do
  {
    *v126 = 0LL;
    v121 -= 8;
    ++v126;
    --v119;
  }
  while ( v119 );
  for ( ; v121; --v121 )
  {
    *(_BYTE *)v126 = 0;
    v126 = (_QWORD *)((char *)v126 + 1);
  }
  v127 = v124;
  *v125 = (_DWORD)v337;
  v128 = (const char *)v124;
  *((_QWORD *)v122 + 25) = v124;
  *((_DWORD *)v122 + 52) = v123;
  *((_DWORD *)v120 + 522) += v123;
  v129 = *((_DWORD *)v120 + 517);
  v130 = *((_QWORD *)v120 + 259);
  v131 = (unsigned __int64)v124 + v123;
  if ( (unsigned __int64)v124 < v131 )
  {
    do
    {
      _mm_prefetch(v128, 0);
      v128 += 64;
    }
    while ( (unsigned __int64)v128 < v131 );
  }
  v132 = *((_QWORD *)v120 + 259);
  v133 = v123 >> 7;
  if ( v123 >> 7 )
  {
    do
    {
      v134 = 8LL;
      do
      {
        v135 = v127[1] ^ __ROL8__(*v127 ^ v132, v129);
        v127 += 2;
        v132 = __ROL8__(v135, v129);
        --v134;
      }
      while ( v134 );
      v136 = (__ROL8__(v130 ^ ((char *)v127 - (char *)v124), 17) ^ v130 ^ (unsigned __int64)((char *)v127 - (char *)v124))
           * (unsigned __int128)0x7010008004002001uLL;
      v365 = *((_QWORD *)&v136 + 1);
      v129 = ((unsigned __int8)v136 ^ (unsigned __int8)(BYTE8(v136) ^ v129)) & 0x3F;
      if ( !v129 )
      {
        LOBYTE(v129) = 1;
      }
      --v133;
    }
    while ( v133 );
    v116 = v338;
    v125 = v122 + 192;
  }
  v137 = v123 & 0x7F;
  if ( (unsigned int)v137 >= 8 )
  {
    v138 = (unsigned __int64)(unsigned int)v137 >> 3;
    do
    {
      v132 = __ROL8__(*v127++ ^ v132, v129);
      v137 = (unsigned int)(v137 - 8);
      --v138;
    }
    while ( v138 );
  }
  if ( (_DWORD)v137 )
  {
    do
    {
      v139 = *(unsigned __int8 *)v127;
      v127 = (_QWORD *)((char *)v127 + 1);
      v132 = __ROL8__(v139 ^ v132, v129);
      v26 = (_DWORD)v137 == 1;
      v137 = (unsigned int)(v137 - 1);
    }
    while ( !v26 );
  }
  for ( j = v132 >> 31; j; j >>= 31 )
  {
    v132 = (unsigned int)j ^ (unsigned int)v132;
  }
  v141 = (unsigned int)v340;
  LODWORD(v132) = v132 & 0x7FFFFFFF;
  v125[5] = v132;
  *((_DWORD *)v122 + 60) = 48;
  if ( *((_DWORD *)v122 + 64) )
  {
    *((_DWORD *)v122 + 66) = *((_DWORD *)v122 + 66) & 0xFFFFFFFE | ((_DWORD)v141 != 0);
  }
  v333 = v120;
  v142 = v122 + 96;
  v143 = ((_DWORD)v141 != 0) + 13;
  if ( v122 != (_BYTE *)-96LL )
  {
    v155 = (unsigned __int64)v341;
    v66 = v120;
    *(_DWORD *)v142 = v143;
    LODWORD(v156) = (_DWORD)v334;
    goto LABEL_233;
  }
  v144 = *((unsigned int *)v120 + 505);
  v145 = v144 + 48;
  if ( (unsigned int)(v144 + 48) <= *((_DWORD *)v120 + 647) )
  {
    v66 = v120;
    *((_DWORD *)v120 + 505) = v145;
    goto LABEL_209;
  }
  v66 = (_BYTE *)sub_140B13020(v120, v145, *((_DWORD *)v120 + 585));
  if ( !v66 )
  {
    goto LABEL_238;
  }
  v146 = *((_DWORD *)v120 + 612);
  if ( (v146 & 4) == 0 )
  {
    v147 = *((_DWORD *)v120 + 505);
    v148 = *((_QWORD *)v120 + 249);
    v149 = (v146 & 0x20000000) != 0 ? *((_DWORD *)v120 + 585) : 0;
    if ( v147 >= 8 )
    {
      v150 = (unsigned __int64)v147 >> 3;
      do
      {
        *(_QWORD *)v120 = 0LL;
        v147 -= 8;
        v120 += 8;
        --v150;
      }
      while ( v150 );
    }
    for ( ; v147; --v147 )
    {
      *v120++ = 0;
    }
    v151 = *((_DWORD *)v66 + 585);
    *((_DWORD *)v66 + 585) = v149;
    if ( v149 == 3 )
    {
      (*((void (__fastcall **)(__int64))v66 + 109))(v148);
    }
    else if ( (*((_DWORD *)v66 + 612) & 0x10000000) != 0 || !v149 )
    {
      (*((void (__fastcall **)(__int64))v66 + 31))(v148);
    }
    else
    {
      (*((void (__fastcall **)(__int64, _QWORD))v66 + 69))(v148 - 8, *(_QWORD *)(v148 - 8));
    }
    *((_DWORD *)v66 + 585) = v151;
  }
  *((_DWORD *)v66 + 612) &= ~4u;
LABEL_209:
  v152 = 48;
  ++*((_DWORD *)v66 + 515);
  v142 = &v66[v144];
  v153 = v142;
  v154 = 6LL;
  do
  {
    *v153 = 0LL;
    v152 -= 8;
    ++v153;
    --v154;
  }
  while ( v154 );
  for ( ; v152; --v152 )
  {
    *(_BYTE *)v153 = 0;
    v153 = (_QWORD *)((char *)v153 + 1);
  }
  v155 = (unsigned __int64)v341;
  *(_DWORD *)v142 = v143;
  v137 = v155;
  v156 = (unsigned int)v334;
  *((_QWORD *)v142 + 1) = v155;
  *((_DWORD *)v142 + 4) = v156;
  *((_DWORD *)v66 + 522) += v156;
  v157 = *((_DWORD *)v66 + 517);
  v158 = *((_QWORD *)v66 + 259);
  if ( v155 < v155 + v156 )
  {
    v159 = (const char *)v155;
    do
    {
      _mm_prefetch(v159, 0);
      v159 += 64;
    }
    while ( (unsigned __int64)v159 < v155 + v156 );
  }
  v132 = *((_QWORD *)v66 + 259);
  v160 = (unsigned int)v156 >> 7;
  if ( (unsigned int)v156 >> 7 )
  {
    do
    {
      v161 = 8LL;
      do
      {
        v162 = *(_QWORD *)(v137 + 8) ^ __ROL8__(*(_QWORD *)v137 ^ v132, v157);
        v137 += 16LL;
        v132 = __ROL8__(v162, v157);
        --v161;
      }
      while ( v161 );
      v163 = (__ROL8__(v158 ^ (v137 - v155), 17) ^ v158 ^ (v137 - v155)) * (unsigned __int128)0x7010008004002001uLL;
      v366 = *((_QWORD *)&v163 + 1);
      v157 = ((unsigned __int8)v163 ^ (unsigned __int8)(BYTE8(v163) ^ v157)) & 0x3F;
      if ( !v157 )
      {
        LOBYTE(v157) = 1;
      }
      --v160;
    }
    while ( v160 );
    LODWORD(v156) = (_DWORD)v334;
    v116 = v338;
  }
  v141 = v156 & 0x7F;
  if ( (unsigned int)v141 >= 8 )
  {
    v164 = (unsigned __int64)(v156 & 0x7F) >> 3;
    do
    {
      v132 = __ROL8__(*(_QWORD *)v137 ^ v132, v157);
      v137 += 8LL;
      v141 = (unsigned int)(v141 - 8);
      --v164;
    }
    while ( v164 );
  }
  if ( (_DWORD)v141 )
  {
    do
    {
      v165 = *(unsigned __int8 *)v137++;
      v132 = __ROL8__(v165 ^ v132, v157);
      v26 = (_DWORD)v141 == 1;
      v141 = (unsigned int)(v141 - 1);
    }
    while ( !v26 );
  }
  for ( k = v132; ; v132 = (unsigned int)k ^ (unsigned int)v132 )
  {
    k >>= 31;
    if ( !k )
    {
      break;
    }
  }
  LODWORD(v132) = v132 & 0x7FFFFFFF;
  *((_DWORD *)v142 + 5) = v132;
  *((_DWORD *)v66 + 522) += v156;
LABEL_233:
  if ( (*((_DWORD *)v66 + 612) & 0x40000000) != 0 && (_DWORD)v156 )
  {
    sub_1403F4CBC((__int64)v66, v155, v156, (__int64)(v142 + 28));
  }
  v26 = (_DWORD)v340 == 0;
  *((_DWORD *)v142 + 6) = v339 != 0;
  v333 = v66;
  v167 = *((_DWORD *)v122 + 46) & 0xFFFFFFFE;
  *((_DWORD *)v122 + 36) = 35;
  v255 = *((_DWORD *)v122 + 40) < 0x94u;
  *((_DWORD *)v122 + 46) = v167 | !v26;
  if ( !v255 )
  {
    v168 = *((_QWORD *)v122 + 19);
    v169 = (*((__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR, unsigned __int64))v66 + 63))(
             v116,
             v141,
             v132,
             v137);
    if ( !v169 )
    {
      goto LABEL_238;
    }
    v132 = v116 + *(unsigned int *)(v169 + 80);
    v141 = *((_DWORD *)v122 + 46) | 2u;
    *((_DWORD *)v122 + 46) = v141;
    v170 = v141;
    v171 = *(_QWORD **)(v168 + 112);
    if ( (unsigned __int64)v171 >= v116 && (unsigned __int64)v171 < v132 )
    {
      v170 = v141 | 4;
      *((_QWORD *)v122 + 21) = *v171;
      *((_DWORD *)v122 + 46) = v141 | 4;
    }
    v172 = *(_QWORD **)(v168 + 120);
    if ( (unsigned __int64)v172 >= v116 && (unsigned __int64)v172 < v132 )
    {
      *((_QWORD *)v122 + 22) = *v172;
      *((_DWORD *)v122 + 46) = v170 | 8;
    }
  }
  v26 = (*((_DWORD *)v66 + 612) & 0x400000) == 0;
  v343 = v66;
  if ( v26 )
  {
    goto LABEL_487;
  }
  v173 = (*((__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR, unsigned __int64))v66 + 63))(v116, v141, v132, v137);
  v342 = v173;
  if ( !v173 )
  {
    goto LABEL_248;
  }
  v174 = *(unsigned __int16 *)(v173 + 6);
  v377 = v174;
  v345 = (unsigned int)v335 / 0xCuLL;
  if ( !(_WORD)v174 )
  {
    if ( (*((_DWORD *)v66 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v116, 0LL, 0LL);
    }
    if ( *((_DWORD *)v66 + 574) )
    {
      goto LABEL_248;
    }
    *((_DWORD *)v66 + 574) = 1;
    goto LABEL_253;
  }
  v175 = v336;
  v176 = v174;
  LODWORD(v337) = v174;
  v177 = *(unsigned __int16 *)(v173 + 20) + v173 + 24;
  v178 = &v336[3 * ((unsigned int)v335 / 0xC)];
  v341 = v178;
  v179 = 0;
  v344 = v177;
  LODWORD(v334) = 0;
  v180 = (unsigned int *)(v177 + 8);
  v181 = 1LL;
  while ( 2 )
  {
    v182 = v180[2];
    v183 = v180[1];
    if ( v182 <= *v180 )
    {
      v182 = *v180;
    }
    v339 = v180[1];
    v184 = v183 + v182;
    if ( v179 )
    {
      if ( v184 >= *(_DWORD *)(v344 + 40LL * (v179 - 1) + 12) )
      {
        v179 = (unsigned int)v334;
        goto LABEL_261;
      }
      if ( (*((_DWORD *)v66 + 612) & 0x200000) == 0 )
      {
        KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v116, 1uLL, 0LL);
      }
      if ( *((_DWORD *)v66 + 574) )
      {
        goto LABEL_248;
      }
      *((_DWORD *)v66 + 574) = 1;
LABEL_253:
      *((_QWORD *)v66 + 288) = v66 - 0x5C5FC0A76E374B18LL;
LABEL_254:
      *((_QWORD *)v66 + 289) = 0LL;
      *((_QWORD *)v66 + 290) = 271LL;
      *((_QWORD *)v66 + 291) = v116;
      __ba((__int64)v66, 0LL);
      goto LABEL_248;
    }
LABEL_261:
    if ( v175 == v178 )
    {
      goto LABEL_284;
    }
LABEL_262:
    v185 = v175[1];
    if ( *v175 >= v184 || v185 <= v183 )
    {
LABEL_283:
      v179 = (unsigned int)v334;
      v181 = 1LL;
      v176 = (unsigned int)v337;
LABEL_284:
      ++v179;
      v180 += 10;
      LODWORD(v334) = v179;
      if ( v179 < v176 )
      {
        continue;
      }
      v195 = v345;
      v196 = v342;
      v197 = v344;
      if ( v175 != v178 )
      {
        if ( (*((_DWORD *)v66 + 612) & 0x200000) == 0 )
        {
          KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v116, 3uLL, 0LL);
        }
        if ( *((_DWORD *)v66 + 574) )
        {
          goto LABEL_248;
        }
        v198 = v66 - 0x5C5FC0A76E374B18LL;
LABEL_294:
        *((_QWORD *)v66 + 288) = v198;
        *((_DWORD *)v66 + 574) = 1;
        goto LABEL_254;
      }
      if ( (_DWORD)v345 )
      {
        v199 = (v345 + 6) & 0xFFFFFFF8;
      }
      else
      {
        v199 = 0;
      }
      v200 = *((unsigned int *)v66 + 505);
      v201 = v199 + 24 * v176 + v200 + 48;
      if ( v201 <= *((_DWORD *)v66 + 647) )
      {
        v202 = (__int64)v66;
        v342 = (__int64)v66;
        *((_DWORD *)v66 + 505) = v201;
      }
      else
      {
        v342 = sub_140B13020(v66, v201, *((_DWORD *)v66 + 585));
        v202 = v342;
        if ( !v342 )
        {
          v40 = -1073741670;
          goto LABEL_303;
        }
        v203 = *((_DWORD *)v66 + 612);
        if ( (v203 & 4) == 0 )
        {
          v204 = *((_DWORD *)v66 + 505);
          v205 = *((_QWORD *)v66 + 249);
          v206 = (v203 & 0x20000000) != 0 ? *((_DWORD *)v66 + 585) : 0;
          if ( v204 >= 8 )
          {
            v207 = (unsigned __int64)v204 >> 3;
            do
            {
              *(_QWORD *)v66 = 0LL;
              v204 -= 8;
              v66 += 8;
              --v207;
            }
            while ( v207 );
          }
          for ( ; v204; --v204 )
          {
            *v66++ = 0;
          }
          v208 = *(_DWORD *)(v202 + 2340);
          *(_DWORD *)(v202 + 2340) = v206;
          if ( v206 == 3 )
          {
            (*(void (__fastcall **)(__int64))(v202 + 872))(v205);
          }
          else if ( (*(_DWORD *)(v202 + 2448) & 0x10000000) != 0 || !v206 )
          {
            (*(void (__fastcall **)(__int64))(v202 + 248))(v205);
          }
          else
          {
            (*(void (__fastcall **)(__int64, _QWORD))(v202 + 552))(v205 - 8, *(_QWORD *)(v205 - 8));
          }
          *(_DWORD *)(v202 + 2340) = v208;
        }
        *(_DWORD *)(v202 + 2448) &= ~4u;
        v195 = v345;
        v176 = (unsigned int)v337;
        v178 = v341;
      }
      v209 = v202 + v200;
      ++*(_DWORD *)(v202 + 2060);
      v210 = (_QWORD *)(v202 + v200);
      v211 = 6LL;
      v212 = 48;
      do
      {
        *v210 = 0LL;
        v212 -= 8;
        ++v210;
        --v211;
      }
      while ( v211 );
      for ( ; v212; --v212 )
      {
        *(_BYTE *)v210 = 0;
        v210 = (_QWORD *)((char *)v210 + 1);
      }
      *(_QWORD *)(v209 + 8) = v336;
      *(_DWORD *)v209 = 30;
      *(_DWORD *)(v209 + 16) = 0;
      v213 = *(_QWORD *)(v202 + 2072);
      for ( m = v213; ; LODWORD(v213) = m ^ v213 )
      {
        m >>= 31;
        if ( !m )
        {
          break;
        }
      }
      v26 = (_DWORD)v340 == 0;
      v66 = (_BYTE *)v202;
      *(_DWORD *)(v209 + 20) = v213 & 0x7FFFFFFF;
      *(_QWORD *)(v209 + 24) = v116;
      *(_DWORD *)(v209 + 32) = *(_DWORD *)(v196 + 80);
      *(_DWORD *)(v209 + 36) = v335;
      *(_WORD *)(v209 + 40) = v377;
      v215 = *(_WORD *)(v209 + 42) & 0xFFFE;
      v343 = (_BYTE *)v202;
      *(_WORD *)(v209 + 42) = v215 | !v26;
      v337 = (char *)(v209 + 48);
      if ( v195 )
      {
        v216 = (_DWORD *)(v209 + 48 + (((unsigned int)(v195 - 1) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      else
      {
        v216 = (_DWORD *)(v209 + 48);
      }
      v217 = v336;
      v334 = v216;
      v345 = (unsigned __int64)&v216[6 * v377];
      if ( v195 )
      {
        v340 = v336 + 3;
      }
      else
      {
        v340 = v178;
      }
      if ( v176 )
      {
        v218 = v216 + 2;
        v219 = v176;
        do
        {
          v220 = 2LL;
          do
          {
            *((_QWORD *)v218 - 1) = 0LL;
            *v218 = 0x80000000;
            v218 += 3;
            --v220;
          }
          while ( v220 );
          --v219;
        }
        while ( v219 );
      }
      if ( v216 == &v216[6 * v377] )
      {
LABEL_487:
        v333 = v66;
        goto LABEL_488;
      }
      while ( 1 )
      {
        v221 = 0;
        if ( (*(_DWORD *)(v197 + 36) & 0x2000000) != 0 )
        {
LABEL_348:
          v221 = 1;
          goto LABEL_349;
        }
        v222 = *(_DWORD *)v197;
        if ( *(_DWORD *)v197 == 1414090313 )
        {
          break;
        }
        if ( v222 != 1162297680 )
        {
          goto LABEL_343;
        }
        v232 = *(_WORD *)(v197 + 4);
        if ( v232 == 30839 || v232 == 29303 || v232 == 30583 )
        {
          goto LABEL_348;
        }
LABEL_345:
        v223 = *(char **)(v202 + 2352);
        v224 = *(char **)(v202 + 2360);
        v225 = v197 - (_QWORD)v223;
        v226 = *(char **)(v202 + 2368);
        v227 = 7;
        v228 = *(char **)(v202 + 2376);
        while ( 1 )
        {
          v229 = v223[v225];
          v230 = *v223++;
          if ( v229 != v230 )
          {
            break;
          }
          if ( !--v227 )
          {
            goto LABEL_348;
          }
        }
        v233 = 8;
        v234 = (char *)v197;
        while ( 1 )
        {
          v235 = *(_QWORD *)v234;
          v234 += 8;
          v236 = *(_QWORD *)v224;
          v224 += 8;
          if ( v235 != v236 )
          {
            break;
          }
          v233 -= 8;
          if ( v233 < 8 )
          {
            if ( !v233 )
            {
              goto LABEL_348;
            }
            while ( 1 )
            {
              v237 = *v234++;
              v238 = *v224++;
              if ( v237 != v238 )
              {
                goto LABEL_363;
              }
              if ( !--v233 )
              {
                goto LABEL_348;
              }
            }
          }
        }
LABEL_363:
        v239 = 4;
        v240 = v197 - (_QWORD)v226;
        while ( 1 )
        {
          v241 = v226[v240];
          v242 = *v226++;
          if ( v241 != v242 )
          {
            break;
          }
          if ( !--v239 )
          {
            goto LABEL_348;
          }
        }
        v243 = 6;
        v244 = v197 - (_QWORD)v228;
        while ( 1 )
        {
          v245 = v228[v244];
          v246 = *v228++;
          if ( v245 != v246 )
          {
            break;
          }
          if ( !--v243 )
          {
            goto LABEL_348;
          }
        }
LABEL_349:
        v231 = *(_DWORD *)(v197 + 36);
        if ( v231 >= 0 )
        {
          if ( !v221 )
          {
            goto LABEL_376;
          }
        }
        else
        {
          v221 = 1;
        }
        if ( *(_DWORD *)v197 == 1414090313
          && *(_DWORD *)(v197 + 4) == 1195525195
          && (*(_DWORD *)(v202 + 2452) & 0x2000) != 0 )
        {
          v221 = 0;
        }
LABEL_376:
        if ( (*(_DWORD *)(v202 + 2452) & 0x4000) != 0
          && (v231 & 0x20000000) != 0
          && (v338 == *(_QWORD *)(v202 + 1504) || v338 == *(_QWORD *)(v202 + 1512)) )
        {
          v221 = 1;
        }
        v247 = *(_DWORD *)(v197 + 16);
        v248 = *(unsigned int *)(v197 + 12);
        if ( v247 <= *(_DWORD *)(v197 + 8) )
        {
          v247 = *(_DWORD *)(v197 + 8);
        }
        v339 = *(_DWORD *)(v197 + 12);
        v249 = v248 + v247;
        v250 = 0;
        v251 = v248;
        v378 = v249;
        if ( v217 == v341 )
        {
          v254 = 0;
          v255 = (_DWORD)v248 != 0;
        }
        else
        {
          v252 = *v217;
          v253 = v217[1];
          v254 = v253;
          v255 = v252 < (unsigned int)v248;
          if ( v252 > (unsigned int)v248 )
          {
            if ( v253 > v249 )
            {
LABEL_413:
              v275 = v254 <= v249;
              v217 = v336;
              if ( !v275 )
              {
                goto LABEL_455;
              }
              v276 = v341;
              if ( v336 == v341 )
              {
                goto LABEL_455;
              }
            }
            else
            {
              if ( !v221 )
              {
                v256 = v338 + v248;
                *v216 = v248;
                v216[1] = v252;
                v257 = v252 - v248;
                LODWORD(v335) = v253;
                v258 = v252 - (unsigned int)v248;
                v259 = v352;
                v260 = v256 + v258;
                v261 = &v355;
                v251 = v252;
                do
                {
                  if ( v256 < *v261 + *v259 && v260 > *v261 )
                  {
                    v250 = 0;
                    goto LABEL_413;
                  }
                  ++v250;
                  ++v261;
                  ++v259;
                }
                while ( v250 < 6 );
                *(_DWORD *)(v202 + 2088) += v257;
                v262 = (_QWORD *)v256;
                v263 = *(_DWORD *)(v202 + 2068);
                v264 = (const char *)v256;
                v265 = *(_QWORD *)(v202 + 2072);
                if ( v256 < v260 )
                {
                  do
                  {
                    _mm_prefetch(v264, 0);
                    v264 += 64;
                  }
                  while ( (unsigned __int64)v264 < v260 );
                }
                v266 = *(_QWORD *)(v202 + 2072);
                v267 = v257 >> 7;
                if ( v257 >> 7 )
                {
                  do
                  {
                    v268 = 8LL;
                    do
                    {
                      v269 = v262[1] ^ __ROL8__(*v262 ^ v266, v263);
                      v262 += 2;
                      v266 = __ROL8__(v269, v263);
                      --v268;
                    }
                    while ( v268 );
                    v270 = (__ROL8__(v265 ^ ((unsigned __int64)v262 - v256), 17) ^ v265 ^ ((unsigned __int64)v262 - v256))
                         * (unsigned __int128)0x7010008004002001uLL;
                    v367 = *((_QWORD *)&v270 + 1);
                    v263 = ((unsigned __int8)v270 ^ (unsigned __int8)(BYTE8(v270) ^ v263)) & 0x3F;
                    if ( !v263 )
                    {
                      LOBYTE(v263) = 1;
                    }
                    --v267;
                  }
                  while ( v267 );
                  v202 = v342;
                  v254 = v335;
                }
                v271 = v257 & 0x7F;
                if ( v271 >= 8 )
                {
                  v272 = (unsigned __int64)v271 >> 3;
                  do
                  {
                    v266 = __ROL8__(*v262++ ^ v266, v263);
                    v271 -= 8;
                    --v272;
                  }
                  while ( v272 );
                }
                for ( ; v271; --v271 )
                {
                  v273 = *(unsigned __int8 *)v262;
                  v262 = (_QWORD *)((char *)v262 + 1);
                  v266 = __ROL8__(v273 ^ v266, v263);
                }
                v274 = v266 >> 31;
                v250 = 0;
                while ( v274 )
                {
                  LODWORD(v266) = v274 ^ v266;
                  v274 >>= 31;
                }
                v249 = v378;
                v334[2] = v266 & 0x7FFFFFFF;
                goto LABEL_413;
              }
              v276 = v341;
            }
            v277 = v340;
            v278 = v340[1];
            LODWORD(v335) = v278;
            if ( v278 <= v249 )
            {
              v279 = v337;
              do
              {
                if ( v277 == v276 )
                {
                  break;
                }
                if ( v221 )
                {
                  v280 = 0x80;
                }
                else
                {
                  v251 = *v277;
                  v281 = v336[1];
                  if ( *v277 < (unsigned int)v281 )
                  {
                    if ( (*(_DWORD *)(v202 + 2448) & 0x200000) == 0 )
                    {
                      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v338, 6uLL, 0LL);
                    }
                    if ( !*(_DWORD *)(v202 + 2296) )
                    {
                      *(_QWORD *)(v202 + 2328) = v338;
                      *(_QWORD *)(v202 + 2304) = v202 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v202 + 2312) = 0LL;
                      *(_DWORD *)(v202 + 2296) = 1;
                      *(_QWORD *)(v202 + 2320) = 271LL;
                      __ba(v202, 0LL);
                      v250 = 0;
                    }
                  }
                  v282 = v352;
                  v283 = v338 + v281;
                  v284 = &v355;
                  v285 = v251 - v281;
                  v286 = v338 + v281 + v251 - (unsigned int)v281;
                  do
                  {
                    if ( v283 < *v284 + *v282 && v286 > *v284 )
                    {
                      goto LABEL_449;
                    }
                    ++v250;
                    ++v284;
                    ++v282;
                  }
                  while ( v250 < 6 );
                  if ( v285 < 4 )
                  {
LABEL_449:
                    v250 = 0;
                    v280 = 0x80;
                    goto LABEL_450;
                  }
                  *(_DWORD *)(v202 + 2088) += v285;
                  v287 = (_QWORD *)v283;
                  v288 = *(_DWORD *)(v202 + 2068);
                  v289 = (const char *)v283;
                  v290 = *(_QWORD *)(v202 + 2072);
                  if ( v283 < v286 )
                  {
                    do
                    {
                      _mm_prefetch(v289, 0);
                      v289 += 64;
                    }
                    while ( (unsigned __int64)v289 < v286 );
                  }
                  v291 = *(_QWORD *)(v202 + 2072);
                  v292 = v285 >> 7;
                  if ( v285 >> 7 )
                  {
                    do
                    {
                      v293 = 8LL;
                      do
                      {
                        v294 = v287[1] ^ __ROL8__(*v287 ^ v291, v288);
                        v287 += 2;
                        v291 = __ROL8__(v294, v288);
                        --v293;
                      }
                      while ( v293 );
                      v295 = (__ROL8__(v290 ^ ((unsigned __int64)v287 - v283), 17) ^ v290 ^ ((unsigned __int64)v287
                                                                                           - v283))
                           * (unsigned __int128)0x7010008004002001uLL;
                      v368 = *((_QWORD *)&v295 + 1);
                      v288 = ((unsigned __int8)v295 ^ (unsigned __int8)(BYTE8(v295) ^ v288)) & 0x3F;
                      if ( !v288 )
                      {
                        LOBYTE(v288) = 1;
                      }
                      --v292;
                    }
                    while ( v292 );
                    v202 = v342;
                    v278 = v335;
                  }
                  v296 = v285 & 0x7F;
                  if ( v296 >= 8 )
                  {
                    v297 = (unsigned __int64)v296 >> 3;
                    do
                    {
                      v291 = __ROL8__(*v287++ ^ v291, v288);
                      v296 -= 8;
                      --v297;
                    }
                    while ( v297 );
                  }
                  for ( ; v296; --v296 )
                  {
                    v298 = *(unsigned __int8 *)v287;
                    v287 = (_QWORD *)((char *)v287 + 1);
                    v291 = __ROL8__(v298 ^ v291, v288);
                  }
                  v299 = v291 >> 7;
                  v250 = 0;
                  while ( v299 )
                  {
                    LOBYTE(v291) = v299 ^ v291;
                    v299 >>= 7;
                  }
                  v249 = v378;
                  v280 = v291 & 0x7F;
                  v277 = v340;
LABEL_450:
                  v279 = v337;
                }
                v336 += 3;
                v277 += 3;
                *v279 = v280;
                v276 = v341;
                v279 = ++v337;
                v340 = v277;
                if ( v277 != v341 )
                {
                  v278 = v277[1];
                  LODWORD(v335) = v278;
                }
              }
              while ( v278 <= v249 );
            }
            goto LABEL_454;
          }
        }
        if ( !v255 )
        {
          goto LABEL_413;
        }
LABEL_454:
        v217 = v336;
LABEL_455:
        v300 = v334;
        if ( !v221 && v251 != v249 )
        {
          v301 = v352;
          v302 = v338 + v251;
          v303 = &v355;
          v334[3] = v251;
          v304 = v249 - v251;
          v300[4] = v249;
          v305 = v302 + v249 - v251;
          v306 = 0;
          while ( v302 >= *v303 + *v301 || v305 <= *v303 )
          {
            ++v306;
            ++v303;
            ++v301;
            if ( v306 >= 6 )
            {
              *(_DWORD *)(v202 + 2088) += v304;
              v307 = (_QWORD *)v302;
              v308 = *(_DWORD *)(v202 + 2068);
              v309 = (const char *)v302;
              v310 = *(_QWORD *)(v202 + 2072);
              if ( v302 < v305 )
              {
                do
                {
                  _mm_prefetch(v309, 0);
                  v309 += 64;
                }
                while ( (unsigned __int64)v309 < v305 );
              }
              v311 = *(_QWORD *)(v202 + 2072);
              v312 = v304 >> 7;
              if ( v304 >> 7 )
              {
                do
                {
                  v313 = 8LL;
                  do
                  {
                    v314 = *v307 ^ v311;
                    v315 = v307 + 1;
                    v316 = *v315 ^ __ROL8__(v314, v308);
                    v307 = v315 + 1;
                    v311 = __ROL8__(v316, v308);
                    --v313;
                  }
                  while ( v313 );
                  v317 = (__ROL8__(v310 ^ ((unsigned __int64)v307 - v302), 17) ^ v310 ^ ((unsigned __int64)v307 - v302))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v369 = *((_QWORD *)&v317 + 1);
                  v308 = ((unsigned __int8)v317 ^ (unsigned __int8)(BYTE8(v317) ^ v308)) & 0x3F;
                  if ( !v308 )
                  {
                    LOBYTE(v308) = 1;
                  }
                  --v312;
                }
                while ( v312 );
                v217 = v336;
              }
              v318 = v304 & 0x7F;
              if ( v318 >= 8 )
              {
                v319 = (unsigned __int64)v318 >> 3;
                do
                {
                  v311 = __ROL8__(*v307++ ^ v311, v308);
                  v318 -= 8;
                  --v319;
                }
                while ( v319 );
              }
              for ( ; v318; --v318 )
              {
                v320 = *(unsigned __int8 *)v307;
                v307 = (_QWORD *)((char *)v307 + 1);
                v311 = __ROL8__(v320 ^ v311, v308);
              }
              for ( n = v311; ; LODWORD(v311) = n ^ v311 )
              {
                n >>= 31;
                if ( !n )
                {
                  break;
                }
              }
              v300 = v334;
              v249 = v378;
              v334[5] = v311 & 0x7FFFFFFF;
              break;
            }
          }
        }
        if ( v217 != v341 && *v217 >= v339 && v217[1] <= v249 )
        {
          v322 = v340;
          if ( v340 != v341 )
          {
            v323 = v337;
            *v337 = 0x80;
            v337 = v323 + 1;
            v340 = v322 + 3;
          }
          v217 += 3;
          v336 = v217;
        }
        v216 = v300 + 6;
        v197 = v344 + 40;
        v334 = v216;
        v344 += 40LL;
        if ( v216 == (_DWORD *)v345 )
        {
          v66 = v343;
          goto LABEL_487;
        }
      }
      if ( *(_DWORD *)(v197 + 4) == 1195525195 )
      {
        goto LABEL_348;
      }
LABEL_343:
      if ( v222 == 1095914053 && *(_WORD *)(v197 + 4) == 16724 )
      {
        goto LABEL_348;
      }
      goto LABEL_345;
    }
    break;
  }
  if ( *v175 >= v183 && v185 <= v184 )
  {
    v186 = v175[2];
    if ( (v186 & 1) != 0 || (*(_BYTE *)(v186 + v116) & 0x20) != 0 )
    {
      v187 = v180[2];
      v188 = v180[1];
      if ( v187 <= *v180 )
      {
        v187 = *v180;
      }
      v189 = v188 + v187;
      v190 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR, __int64))v66 + 131))(
                               v175,
                               v338,
                               v181);
      v191 = v190;
      if ( *v190 < v188 || v190[1] > v189 )
      {
        v192 = v338;
        if ( (*((_DWORD *)v66 + 612) & 0x200000) == 0 )
        {
          KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v338, ((_DWORD)v190 - (_DWORD)v338) | 0x80000000, 0LL);
        }
        if ( !*((_DWORD *)v66 + 574) )
        {
          *((_QWORD *)v66 + 289) = 0LL;
          *((_QWORD *)v66 + 290) = 271LL;
          *((_QWORD *)v66 + 288) = v66 - 0x5C5FC0A76E374B18LL;
          *((_QWORD *)v66 + 291) = v192;
          *((_DWORD *)v66 + 574) = 1;
          __ba((__int64)v66, 0LL);
        }
      }
      v193 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR, ULONG_PTR))v66 + 132))(
                               v191,
                               v338,
                               v338 + *v191);
      if ( *v193 >= v188 && v193[1] <= v189 )
      {
        v116 = v338;
      }
      else
      {
        v116 = v338;
        v194 = ((_DWORD)v193 - v338) | 0x80000000;
        if ( (*((_DWORD *)v66 + 612) & 0x200000) == 0 )
        {
          KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v338, v194, 0LL);
        }
        if ( !*((_DWORD *)v66 + 574) )
        {
          *((_QWORD *)v66 + 289) = 0LL;
          *((_QWORD *)v66 + 290) = 271LL;
          *((_QWORD *)v66 + 288) = v66 - 0x5C5FC0A76E374B18LL;
          *((_QWORD *)v66 + 291) = v116;
          *((_DWORD *)v66 + 574) = 1;
          __ba((__int64)v66, 0LL);
        }
      }
      v183 = v339;
      v178 = v341;
    }
    v175 += 3;
    if ( v175 == v178 )
    {
      goto LABEL_283;
    }
    goto LABEL_262;
  }
  if ( (*((_DWORD *)v66 + 612) & 0x200000) == 0 )
  {
    KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v116, 2uLL, 0LL);
  }
  if ( !*((_DWORD *)v66 + 574) )
  {
    v198 = v66 - 0x5C5FC0A76E374B18LL;
    goto LABEL_294;
  }
LABEL_248:
  v40 = -1073741701;
LABEL_303:
  v118 = a1;
  v66 = v333;
  *a1 = v333;
  if ( v40 < 0 )
  {
LABEL_304:
    if ( v40 != -1073741554 )
    {
      return (unsigned int)v40;
    }
  }
LABEL_489:
  if ( (a3 & 0x80000004) != 0x80000004 )
  {
    v324 = v353;
    v325 = (*((__int64 (__fastcall **)(__int64))v66 + 63))(v353);
    v326 = *(unsigned int *)(v325 + 148);
    if ( (unsigned int)v326 >= 0x14 )
    {
      v327 = *(unsigned int *)(v325 + 144);
      v328 = v324 + v327 + v326;
      for ( ii = v327 + v324; ii != v328; ii += 20LL )
      {
        if ( !*(_DWORD *)(ii + 12) )
        {
          break;
        }
        v330 = *(unsigned int *)(ii + 16);
        if ( !(_DWORD)v330 )
        {
          break;
        }
        v331 = *(_QWORD *)(v330 + v324);
        if ( v331 )
        {
          result = sub_140B0F7A8(&v333, v331, a3 & 0x7FFFFFEF | 0x80000000);
          *v118 = v333;
          if ( (((_DWORD)result + 0x80000000) & 0x80000000) == 0 && (_DWORD)result != -1073741554 )
          {
            return result;
          }
        }
      }
    }
  }
  return 0LL;
}
