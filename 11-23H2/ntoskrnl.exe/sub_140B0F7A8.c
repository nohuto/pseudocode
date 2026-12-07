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
  __int64 v65; // r8
  __int64 v66; // r9
  int v67; // r15d
  _BYTE *v68; // rbx
  char **v69; // rsi
  _BYTE *v70; // rbx
  __int64 v71; // rcx
  __int64 v72; // rdx
  char *v73; // rdx
  __int64 v74; // r9
  ULONG_PTR v75; // rax
  __int64 v76; // rdx
  __int64 (__fastcall *v77)(ULONG_PTR, __int64, _QWORD, __int64 *); // rax
  __int64 v78; // rdx
  __int64 (__fastcall *v79)(ULONG_PTR, __int64, __int64, __int64 *); // rax
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 (__fastcall *v82)(ULONG_PTR, __int64, __int64, __int64 *); // rax
  __int64 (__fastcall *v83)(ULONG_PTR); // rax
  __int64 v84; // rdi
  __int64 v85; // rax
  __int64 v86; // rsi
  int v87; // r8d
  unsigned int v88; // eax
  __int64 v89; // r9
  __int64 v90; // rdi
  int v91; // ecx
  unsigned int v92; // eax
  __int64 v93; // r8
  int v94; // edx
  unsigned __int64 v95; // rcx
  int v96; // ebx
  ULONG_PTR *v97; // r13
  __int64 v98; // r15
  unsigned int *v99; // r14
  __int64 v100; // r12
  __int64 v101; // rdx
  _QWORD *v102; // rbx
  int v103; // ecx
  _QWORD *v104; // rax
  _QWORD *v105; // r9
  const char *v106; // rax
  int v107; // r11d
  __int64 v108; // rsi
  __int64 v109; // r8
  unsigned int v110; // r10d
  __int64 v111; // rax
  __int64 v112; // r8
  unsigned __int128 v113; // rax
  unsigned int v114; // edx
  unsigned __int64 v115; // rax
  unsigned __int64 i; // rax
  unsigned __int64 v117; // r14
  ULONG_PTR v118; // r13
  int v119; // ebx
  _QWORD *v120; // rsi
  __int64 v121; // rdx
  _BYTE *v122; // rdi
  int v123; // ecx
  _BYTE *v124; // r14
  unsigned int v125; // r9d
  _QWORD *v126; // rbx
  _DWORD *v127; // r12
  _QWORD *v128; // rax
  _QWORD *v129; // r10
  const char *v130; // rax
  int v131; // r11d
  __int64 v132; // r15
  unsigned __int64 v133; // rcx
  ULONG_PTR v134; // r8
  unsigned int v135; // esi
  __int64 v136; // rax
  __int64 v137; // r8
  unsigned __int128 v138; // rax
  unsigned __int64 v139; // r9
  unsigned __int64 v140; // rax
  __int64 v141; // rax
  ULONG_PTR j; // rax
  __int64 v143; // rdx
  _BYTE *v144; // rsi
  int v145; // r15d
  __int64 v146; // rsi
  unsigned int v147; // eax
  int v148; // ecx
  unsigned int v149; // eax
  __int64 v150; // r8
  int v151; // edx
  unsigned __int64 v152; // rcx
  int v153; // edi
  int v154; // ecx
  _QWORD *v155; // rax
  __int64 v156; // rdx
  unsigned __int64 v157; // r12
  __int64 v158; // r15
  int v159; // r10d
  __int64 v160; // rdi
  const char *v161; // rax
  unsigned int v162; // r11d
  __int64 v163; // rax
  __int64 v164; // r8
  unsigned __int128 v165; // rax
  unsigned __int64 v166; // rax
  __int64 v167; // rax
  ULONG_PTR k; // rax
  unsigned int v169; // eax
  __int64 v170; // rdi
  __int64 v171; // rax
  int v172; // ecx
  _QWORD *v173; // rax
  _QWORD *v174; // rax
  __int64 v175; // rax
  unsigned int v176; // r15d
  unsigned int *v177; // rdi
  unsigned int v178; // r10d
  __int64 v179; // r12
  unsigned int *v180; // r11
  unsigned int v181; // ecx
  unsigned int *v182; // r12
  __int64 v183; // r8
  unsigned int v184; // r15d
  unsigned int v185; // edx
  unsigned int v186; // r15d
  unsigned int v187; // eax
  __int64 v188; // rax
  unsigned int v189; // esi
  unsigned int v190; // r13d
  unsigned int v191; // esi
  unsigned int *v192; // rax
  unsigned int *v193; // r14
  ULONG_PTR v194; // r8
  unsigned int *v195; // rax
  unsigned int v196; // eax
  int v197; // r9d
  __int64 v198; // rsi
  __int64 v199; // r12
  _BYTE *v200; // rax
  int v201; // ecx
  __int64 v202; // rdi
  unsigned int v203; // eax
  __int64 v204; // r14
  int v205; // ecx
  unsigned int v206; // eax
  __int64 v207; // r8
  int v208; // edx
  unsigned __int64 v209; // rcx
  int v210; // ebx
  __int64 v211; // rdx
  _QWORD *v212; // rax
  __int64 v213; // rcx
  int v214; // r8d
  unsigned __int64 v215; // rcx
  unsigned __int64 m; // rax
  __int64 v217; // rax
  _DWORD *v218; // rsi
  unsigned int *v219; // r15
  _DWORD *v220; // rax
  __int64 v221; // rdx
  __int64 v222; // rcx
  int v223; // r13d
  int v224; // eax
  char *v225; // rdx
  char *v226; // r9
  __int64 v227; // r8
  char *v228; // r10
  int v229; // r11d
  char *v230; // rbx
  char v231; // cl
  char v232; // al
  int v233; // ecx
  __int16 v234; // ax
  unsigned int v235; // edx
  char *v236; // r8
  __int64 v237; // rcx
  __int64 v238; // rax
  char v239; // cl
  char v240; // al
  int v241; // r8d
  __int64 v242; // rdx
  char v243; // cl
  char v244; // al
  int v245; // r8d
  __int64 v246; // rdx
  char v247; // cl
  char v248; // al
  unsigned int v249; // edi
  __int64 v250; // rdx
  unsigned int v251; // edi
  unsigned int v252; // r10d
  unsigned int v253; // r12d
  unsigned int v254; // eax
  unsigned int v255; // ecx
  unsigned int v256; // r15d
  bool v257; // cf
  unsigned __int64 v258; // r11
  unsigned int v259; // r9d
  __int64 v260; // rbx
  unsigned int *v261; // rdx
  unsigned __int64 v262; // rbx
  unsigned __int64 *v263; // r8
  _QWORD *v264; // r10
  int v265; // edi
  const char *v266; // rax
  __int64 v267; // rsi
  unsigned __int64 v268; // r8
  unsigned int v269; // ebx
  __int64 v270; // rax
  __int64 v271; // r8
  unsigned __int128 v272; // rax
  unsigned int v273; // r9d
  unsigned __int64 v274; // rax
  __int64 v275; // rax
  unsigned __int64 v276; // rax
  bool v277; // cc
  unsigned int *v278; // r8
  unsigned int *v279; // rsi
  unsigned int v280; // r15d
  char *v281; // rax
  char v282; // r8
  __int64 v283; // rbx
  unsigned int *v284; // rcx
  unsigned __int64 v285; // r11
  ULONG_PTR *v286; // rdx
  unsigned int v287; // r9d
  ULONG_PTR v288; // rbx
  _QWORD *v289; // r10
  int v290; // edi
  const char *v291; // rax
  __int64 v292; // rsi
  unsigned __int64 v293; // r8
  unsigned int v294; // ebx
  __int64 v295; // rax
  __int64 v296; // r8
  unsigned __int128 v297; // rax
  unsigned int v298; // r9d
  unsigned __int64 v299; // rax
  __int64 v300; // rax
  unsigned __int64 v301; // rax
  _DWORD *v302; // rsi
  unsigned int *v303; // rcx
  unsigned __int64 v304; // r11
  unsigned __int64 *v305; // rdx
  unsigned int v306; // r9d
  unsigned __int64 v307; // rbx
  unsigned int v308; // r8d
  _QWORD *v309; // r10
  int v310; // edi
  const char *v311; // rax
  __int64 v312; // rsi
  unsigned __int64 v313; // r8
  unsigned int v314; // ebx
  __int64 v315; // rax
  __int64 v316; // r8
  _QWORD *v317; // r10
  __int64 v318; // r8
  unsigned __int128 v319; // rax
  unsigned int v320; // r9d
  unsigned __int64 v321; // rax
  __int64 v322; // rax
  unsigned __int64 n; // rax
  unsigned int *v324; // r8
  char *v325; // rax
  __int64 v326; // r15
  __int64 v327; // rax
  __int64 v328; // rcx
  __int64 v329; // rax
  __int64 v330; // rdi
  __int64 ii; // rbx
  __int64 v332; // rax
  __int64 v333; // rdx
  __int64 v334; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE *v335; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD *v336; // [rsp+58h] [rbp-B0h]
  __int64 v337; // [rsp+60h] [rbp-A8h]
  unsigned int *v338; // [rsp+68h] [rbp-A0h]
  char *v339; // [rsp+70h] [rbp-98h]
  ULONG_PTR v340; // [rsp+78h] [rbp-90h]
  unsigned int v341; // [rsp+80h] [rbp-88h]
  unsigned int *v342; // [rsp+88h] [rbp-80h]
  unsigned int *v343; // [rsp+90h] [rbp-78h]
  __int64 v344; // [rsp+98h] [rbp-70h]
  _BYTE *v345; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v346; // [rsp+A8h] [rbp-60h]
  unsigned __int64 v347; // [rsp+B0h] [rbp-58h]
  unsigned int v348; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v349; // [rsp+C0h] [rbp-48h]
  int v350; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v351; // [rsp+D0h] [rbp-38h]
  unsigned int v352; // [rsp+D8h] [rbp-30h] BYREF
  unsigned int v353; // [rsp+E0h] [rbp-28h] BYREF
  _DWORD v354[6]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v355; // [rsp+100h] [rbp-8h]
  int v356; // [rsp+108h] [rbp+0h] BYREF
  ULONG_PTR v357; // [rsp+110h] [rbp+8h] BYREF
  __int64 v358; // [rsp+118h] [rbp+10h]
  __int64 v359; // [rsp+120h] [rbp+18h]
  __int64 v360; // [rsp+128h] [rbp+20h]
  __int64 v361; // [rsp+130h] [rbp+28h]
  __int64 v362; // [rsp+138h] [rbp+30h]
  char v363[8]; // [rsp+140h] [rbp+38h] BYREF
  __int64 v364; // [rsp+148h] [rbp+40h]
  int v365; // [rsp+154h] [rbp+4Ch]
  __int64 v366; // [rsp+158h] [rbp+50h]
  __int64 v367; // [rsp+160h] [rbp+58h]
  __int64 v368; // [rsp+168h] [rbp+60h]
  __int64 v369; // [rsp+170h] [rbp+68h]
  __int64 v370; // [rsp+178h] [rbp+70h]
  __int64 v371; // [rsp+180h] [rbp+78h]
  char v372[8]; // [rsp+188h] [rbp+80h] BYREF
  ULONG_PTR BugCheckParameter2; // [rsp+190h] [rbp+88h]
  int v374; // [rsp+19Ch] [rbp+94h]
  unsigned int v378; // [rsp+210h] [rbp+108h]
  unsigned __int16 v379; // [rsp+210h] [rbp+108h]
  unsigned int v380; // [rsp+210h] [rbp+108h]

  v3 = a2;
  v4 = a1;
  v335 = (_BYTE *)*a1;
  v5 = (*((__int64 (__fastcall **)(ULONG_PTR, char *))v335 + 64))(a2, v363);
  v6 = 0LL;
  v355 = v364;
  if ( !v364 )
  {
    if ( (*((_DWORD *)v335 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v3, 5uLL, 0LL);
    }
    return 3221225595LL;
  }
  v8 = 4;
  v349 = 0LL;
  v9 = &v350;
  do
  {
    *(_BYTE *)v9 = 0;
    v9 = (int *)((char *)v9 + 1);
    --v8;
  }
  while ( v8 );
  v10 = (__int64)v335;
  v11 = 0LL;
  v12 = *((_DWORD *)v335 + 515);
  if ( !v12 )
  {
    goto LABEL_49;
  }
  v13 = (_BYTE *)*((_QWORD *)v335 + 335);
  v14 = v365;
  v15 = v350;
  v16 = HIDWORD(v349);
  v17 = v349;
  while ( 1 )
  {
    v18 = 0;
    v19 = v335;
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
          v14 = v365;
          v3 = a2;
          break;
        }
      }
    }
    LODWORD(v349) = 1;
    v15 = (_DWORD)v6 - (_DWORD)v19;
    v16 = v18;
    v32 = *v6;
    v17 = 1;
    HIDWORD(v349) = v18;
    v350 = v15;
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
    if ( (unsigned int)(v32 - 33) <= 1 && *((_QWORD *)v6 + 4) == v355 )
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
  v35 = (__int64 (__fastcall *)(ULONG_PTR, char *, int *, __int64))*((_QWORD *)v335 + 64);
  v378 = a3;
  v345 = v335;
  v36 = (unsigned int *)v35(v3, v372, v6, v11);
  v38 = BugCheckParameter2;
  v39 = v374;
  v338 = v36;
  LODWORD(v334) = v374;
  v340 = BugCheckParameter2;
  if ( !BugCheckParameter2 )
  {
    if ( (*((_DWORD *)v335 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v3, 5uLL, 0LL);
    }
    v40 = -1073741701;
    *v4 = v335;
    return (unsigned int)v40;
  }
  v41 = 0;
  v42 = &v352;
  v351 = 0LL;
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
    v48 = v352;
    LODWORD(v44) = HIDWORD(v351);
    v49 = v351;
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
      LODWORD(v351) = 1;
      v48 = (_DWORD)v37 - v50;
      v44 = v41;
      v63 = *(int *)v37;
      v49 = 1;
      HIDWORD(v351) = v41;
      v352 = v48;
      if ( (unsigned int)v63 <= 0x2B
        && (v64 = 0x80000001002LL, _bittest64(&v64, v63))
        && v37[1] == v338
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
        v68 = v335;
LABEL_488:
        v120 = a1;
        *a1 = v68;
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
              v38 = v340;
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
  v67 = (*(__int64 (__fastcall **)(ULONG_PTR, __int64, unsigned int **, __int64))(v10 + 680))(v3, v44, v37, v46);
  LODWORD(v342) = v67;
  LODWORD(v337) = v334;
  if ( (a3 & 0x10) != 0 && (*(_DWORD *)(v10 + 2452) & 0x400) == 0 )
  {
    v34 = a3 & 0xFFFFFFEF;
    v378 = a3 & 0xFFFFFFEF;
  }
  if ( (v34 & 0x10) != 0 && !(unsigned int)sub_140B140E0(v10, v38, v65, v66) )
  {
    v34 &= ~0x10u;
    v378 = v34;
  }
  if ( (v34 & 2) != 0 && !v67 )
  {
    goto LABEL_104;
  }
  v69 = *(char ***)(v10 + 1320);
  v341 = v34 & 1;
  _disable();
  v70 = v345;
  v71 = *(_QWORD *)((char *)&KeGetCurrentPrcb()->MxCsr + *((_QWORD *)v345 + 202));
  _enable();
  (*((void (__fastcall **)(__int64))v70 + 45))(v71);
  LOBYTE(v72) = 1;
  (*((void (__fastcall **)(_QWORD, __int64))v70 + 29))(*((_QWORD *)v70 + 166), v72);
  v73 = *v69;
  if ( *v69 != (char *)v69 )
  {
    v74 = *((_QWORD *)v345 + 234);
    while ( 1 )
    {
      v75 = *(_QWORD *)&v73[*((_QWORD *)v345 + 235) - v74];
      if ( v38 >= v75 && v38 < v75 + *(unsigned int *)&v73[*((_QWORD *)v345 + 236) - v74] )
      {
        break;
      }
      v73 = *(char **)v73;
      if ( v73 == (char *)v69 )
      {
        goto LABEL_112;
      }
    }
    (*((void (__fastcall **)(char *, _QWORD))v345 + 27))(&v73[-v74], (unsigned int)!(v34 & 1) + 1);
  }
LABEL_112:
  (*((void (__fastcall **)(_QWORD))v345 + 35))(*((_QWORD *)v345 + 166));
  (*((void (**)(void))v345 + 46))();
  if ( (*((_DWORD *)v345 + 612) & 0x40000000) != 0 )
  {
    v40 = sub_140B1A070((__int64)&v335, v38, v34);
    goto LABEL_303;
  }
  v77 = (__int64 (__fastcall *)(ULONG_PTR, __int64, _QWORD, __int64 *))*((_QWORD *)v345 + 62);
  LOBYTE(v76) = 1;
  v361 = 0LL;
  v354[4] = 0;
  v358 = v77(v38, v76, 0LL, &v334);
  v78 = v358 != 0 ? (unsigned int)v334 : 0;
  LODWORD(v334) = v78;
  v79 = (__int64 (__fastcall *)(ULONG_PTR, __int64, __int64, __int64 *))*((_QWORD *)v70 + 62);
  v354[1] = v78;
  LOBYTE(v78) = 1;
  v80 = v79(v38, v78, 12LL, &v334);
  v81 = v80;
  v343 = (unsigned int *)v80;
  v359 = v80;
  LOBYTE(v81) = 1;
  LODWORD(v334) = v80 != 0 ? v334 : 0;
  v82 = (__int64 (__fastcall *)(ULONG_PTR, __int64, __int64, __int64 *))*((_QWORD *)v70 + 62);
  LODWORD(v336) = v334;
  v354[2] = v334;
  v360 = v82(v38, v81, 10LL, &v334);
  LODWORD(v334) = v360 != 0 ? v334 : 0;
  v83 = (__int64 (__fastcall *)(ULONG_PTR))*((_QWORD *)v70 + 63);
  v354[3] = v334;
  v84 = v83(v38);
  if ( !v84 )
  {
    if ( (*((_DWORD *)v70 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v38, 7uLL, 0LL);
    }
    if ( !*((_DWORD *)v70 + 574) )
    {
      *((_QWORD *)v70 + 289) = 0LL;
      *((_QWORD *)v70 + 290) = 271LL;
      *((_QWORD *)v70 + 288) = v70 - 0x5C5FC0A76E374B18LL;
      *((_QWORD *)v70 + 291) = v38;
      *((_DWORD *)v70 + 574) = 1;
      __ba((__int64)v70, 0LL);
    }
    v40 = -1073741701;
    goto LABEL_239;
  }
  v85 = (*((__int64 (__fastcall **)(ULONG_PTR, int *))v70 + 148))(v38, &v356);
  v86 = *((unsigned int *)v70 + 505);
  v87 = *((_DWORD *)v70 + 585);
  v362 = v85;
  v354[5] = v356;
  v354[0] = *(_DWORD *)(v84 + 84);
  v357 = v38;
  v88 = v86 + 288;
  LODWORD(v89) = v67 != 0 ? 0xB : 0;
  LODWORD(v339) = v89;
  if ( (unsigned int)(v86 + 288) <= *((_DWORD *)v70 + 647) )
  {
    v90 = (__int64)v70;
    v344 = (__int64)v70;
    *((_DWORD *)v70 + 505) = v88;
    goto LABEL_136;
  }
  v344 = sub_140B13020(v70, v88, v87);
  v90 = v344;
  if ( !v344 )
  {
LABEL_238:
    v40 = -1073741670;
LABEL_239:
    *a1 = v335;
    return (unsigned int)v40;
  }
  v91 = *((_DWORD *)v70 + 612);
  if ( (v91 & 4) == 0 )
  {
    v92 = *((_DWORD *)v70 + 505);
    v93 = *((_QWORD *)v70 + 249);
    v94 = (v91 & 0x20000000) != 0 ? *((_DWORD *)v70 + 585) : 0;
    if ( v92 >= 8 )
    {
      v95 = (unsigned __int64)v92 >> 3;
      do
      {
        *(_QWORD *)v70 = 0LL;
        v92 -= 8;
        v70 += 8;
        --v95;
      }
      while ( v95 );
    }
    for ( ; v92; --v92 )
    {
      *v70++ = 0;
    }
    v96 = *(_DWORD *)(v90 + 2340);
    *(_DWORD *)(v90 + 2340) = v94;
    if ( v94 == 3 )
    {
      (*(void (__fastcall **)(__int64))(v90 + 872))(v93);
    }
    else if ( (*(_DWORD *)(v90 + 2448) & 0x10000000) != 0 || !v94 )
    {
      (*(void (__fastcall **)(__int64))(v90 + 248))(v93);
    }
    else
    {
      (*(void (__fastcall **)(__int64, _QWORD))(v90 + 552))(v93 - 8, *(_QWORD *)(v93 - 8));
    }
    *(_DWORD *)(v90 + 2340) = v96;
  }
  *(_DWORD *)(v90 + 2448) &= ~4u;
  LODWORD(v89) = (_DWORD)v339;
LABEL_136:
  *(_DWORD *)(v90 + 2060) += 6;
  v347 = v90 + v86;
  v97 = &v357;
  v98 = v90 + v86;
  v346 = 6LL;
  v99 = v354;
  do
  {
    v100 = *v99;
    v101 = 6LL;
    v102 = (_QWORD *)*v97;
    v103 = 48;
    v104 = (_QWORD *)v98;
    do
    {
      *v104 = 0LL;
      v103 -= 8;
      ++v104;
      --v101;
    }
    while ( v101 );
    for ( ; v103; --v103 )
    {
      *(_BYTE *)v104 = 0;
      v104 = (_QWORD *)((char *)v104 + 1);
    }
    *(_DWORD *)v98 = v89;
    *(_QWORD *)(v98 + 8) = v102;
    v105 = v102;
    *(_DWORD *)(v98 + 16) = v100;
    v106 = (const char *)v102;
    *(_DWORD *)(v90 + 2088) += v100;
    v107 = *(_DWORD *)(v90 + 2068);
    v108 = *(_QWORD *)(v90 + 2072);
    if ( v102 < (_QWORD *)((char *)v102 + v100) )
    {
      do
      {
        _mm_prefetch(v106, 0);
        v106 += 64;
      }
      while ( v106 < (const char *)v102 + v100 );
    }
    v109 = *(_QWORD *)(v90 + 2072);
    v110 = (unsigned int)v100 >> 7;
    if ( (unsigned int)v100 >> 7 )
    {
      do
      {
        v111 = 8LL;
        do
        {
          v112 = v105[1] ^ __ROL8__(*v105 ^ v109, v107);
          v105 += 2;
          v109 = __ROL8__(v112, v107);
          --v111;
        }
        while ( v111 );
        v113 = (__ROL8__(v108 ^ ((char *)v105 - (char *)v102), 17) ^ v108 ^ (unsigned __int64)((char *)v105
                                                                                             - (char *)v102))
             * (unsigned __int128)0x7010008004002001uLL;
        v366 = *((_QWORD *)&v113 + 1);
        v107 = ((unsigned __int8)v113 ^ (unsigned __int8)(BYTE8(v113) ^ v107)) & 0x3F;
        if ( !v107 )
        {
          LOBYTE(v107) = 1;
        }
        --v110;
      }
      while ( v110 );
      v90 = v344;
    }
    v114 = v100 & 0x7F;
    if ( v114 >= 8 )
    {
      v115 = (unsigned __int64)(v100 & 0x7F) >> 3;
      do
      {
        v109 = __ROL8__(*v105++ ^ v109, v107);
        v114 -= 8;
        --v115;
      }
      while ( v115 );
    }
    for ( ; v114; --v114 )
    {
      v109 = __ROL8__(*(unsigned __int8 *)v105 ^ (unsigned __int64)v109, v107);
      v105 = (_QWORD *)((char *)v105 + 1);
    }
    for ( i = v109; ; v109 = (unsigned int)i ^ (unsigned int)v109 )
    {
      i >>= 31;
      if ( !i )
      {
        break;
      }
    }
    v89 = (unsigned int)v339;
    LODWORD(v109) = v109 & 0x7FFFFFFF;
    ++v99;
    *(_DWORD *)(v98 + 20) = v109;
    ++v97;
    *(_DWORD *)(v90 + 2088) += v100;
    v98 += 48LL;
    --v346;
  }
  while ( v346 );
  v117 = v347;
  v118 = v340;
  v119 = (int)v342;
  *(_DWORD *)v347 = 44;
  *(_QWORD *)(v117 + 24) = v118;
  if ( (*(_DWORD *)(v90 + 2448) & 0x10200000) != 0 )
  {
    if ( !v119 )
    {
      goto LABEL_166;
    }
    goto LABEL_165;
  }
  if ( v119 )
  {
LABEL_165:
    *(_DWORD *)(v117 + 32) |= 2u;
    goto LABEL_166;
  }
  if ( (*(_DWORD *)(v90 + 2452) & 0x8000) != 0 )
  {
    *(_DWORD *)(v117 + 32) |= 1u;
    if ( (unsigned int)sub_140B140E0(v90, v118, v109, v89) )
    {
      *(_DWORD *)(v117 + 32) |= 4u;
    }
  }
LABEL_166:
  v345 = (_BYTE *)v90;
  v335 = (_BYTE *)v90;
  v40 = sub_140B11838((__int64)&v345, v338, v337, v118, v119, v378, (int *)&v348, &v353);
  if ( v40 < 0 )
  {
    v120 = a1;
    v68 = v335;
    *a1 = v335;
    goto LABEL_304;
  }
  v121 = 6LL;
  v122 = v345;
  v123 = 48;
  v124 = &v345[v117 - (_QWORD)v335];
  v125 = v353 - v348;
  v126 = (_QWORD *)(v118 + v348);
  v127 = v124 + 192;
  v128 = v124 + 192;
  do
  {
    *v128 = 0LL;
    v123 -= 8;
    ++v128;
    --v121;
  }
  while ( v121 );
  for ( ; v123; --v123 )
  {
    *(_BYTE *)v128 = 0;
    v128 = (_QWORD *)((char *)v128 + 1);
  }
  v129 = v126;
  *v127 = (_DWORD)v339;
  v130 = (const char *)v126;
  *((_QWORD *)v124 + 25) = v126;
  *((_DWORD *)v124 + 52) = v125;
  *((_DWORD *)v122 + 522) += v125;
  v131 = *((_DWORD *)v122 + 517);
  v132 = *((_QWORD *)v122 + 259);
  v133 = (unsigned __int64)v126 + v125;
  if ( (unsigned __int64)v126 < v133 )
  {
    do
    {
      _mm_prefetch(v130, 0);
      v130 += 64;
    }
    while ( (unsigned __int64)v130 < v133 );
  }
  v134 = *((_QWORD *)v122 + 259);
  v135 = v125 >> 7;
  if ( v125 >> 7 )
  {
    do
    {
      v136 = 8LL;
      do
      {
        v137 = v129[1] ^ __ROL8__(*v129 ^ v134, v131);
        v129 += 2;
        v134 = __ROL8__(v137, v131);
        --v136;
      }
      while ( v136 );
      v138 = (__ROL8__(v132 ^ ((char *)v129 - (char *)v126), 17) ^ v132 ^ (unsigned __int64)((char *)v129 - (char *)v126))
           * (unsigned __int128)0x7010008004002001uLL;
      v367 = *((_QWORD *)&v138 + 1);
      v131 = ((unsigned __int8)v138 ^ (unsigned __int8)(BYTE8(v138) ^ v131)) & 0x3F;
      if ( !v131 )
      {
        LOBYTE(v131) = 1;
      }
      --v135;
    }
    while ( v135 );
    v118 = v340;
    v127 = v124 + 192;
  }
  v139 = v125 & 0x7F;
  if ( (unsigned int)v139 >= 8 )
  {
    v140 = (unsigned __int64)(unsigned int)v139 >> 3;
    do
    {
      v134 = __ROL8__(*v129++ ^ v134, v131);
      v139 = (unsigned int)(v139 - 8);
      --v140;
    }
    while ( v140 );
  }
  if ( (_DWORD)v139 )
  {
    do
    {
      v141 = *(unsigned __int8 *)v129;
      v129 = (_QWORD *)((char *)v129 + 1);
      v134 = __ROL8__(v141 ^ v134, v131);
      v26 = (_DWORD)v139 == 1;
      v139 = (unsigned int)(v139 - 1);
    }
    while ( !v26 );
  }
  for ( j = v134 >> 31; j; j >>= 31 )
  {
    v134 = (unsigned int)j ^ (unsigned int)v134;
  }
  v143 = (unsigned int)v342;
  LODWORD(v134) = v134 & 0x7FFFFFFF;
  v127[5] = v134;
  *((_DWORD *)v124 + 60) = 48;
  if ( *((_DWORD *)v124 + 64) )
  {
    *((_DWORD *)v124 + 66) = *((_DWORD *)v124 + 66) & 0xFFFFFFFE | ((_DWORD)v143 != 0);
  }
  v335 = v122;
  v144 = v124 + 96;
  v145 = ((_DWORD)v143 != 0) + 13;
  if ( v124 != (_BYTE *)-96LL )
  {
    v157 = (unsigned __int64)v343;
    v68 = v122;
    *(_DWORD *)v144 = v145;
    LODWORD(v158) = (_DWORD)v336;
    goto LABEL_233;
  }
  v146 = *((unsigned int *)v122 + 505);
  v147 = v146 + 48;
  if ( (unsigned int)(v146 + 48) <= *((_DWORD *)v122 + 647) )
  {
    v68 = v122;
    *((_DWORD *)v122 + 505) = v147;
    goto LABEL_209;
  }
  v68 = (_BYTE *)sub_140B13020(v122, v147, *((_DWORD *)v122 + 585));
  if ( !v68 )
  {
    goto LABEL_238;
  }
  v148 = *((_DWORD *)v122 + 612);
  if ( (v148 & 4) == 0 )
  {
    v149 = *((_DWORD *)v122 + 505);
    v150 = *((_QWORD *)v122 + 249);
    v151 = (v148 & 0x20000000) != 0 ? *((_DWORD *)v122 + 585) : 0;
    if ( v149 >= 8 )
    {
      v152 = (unsigned __int64)v149 >> 3;
      do
      {
        *(_QWORD *)v122 = 0LL;
        v149 -= 8;
        v122 += 8;
        --v152;
      }
      while ( v152 );
    }
    for ( ; v149; --v149 )
    {
      *v122++ = 0;
    }
    v153 = *((_DWORD *)v68 + 585);
    *((_DWORD *)v68 + 585) = v151;
    if ( v151 == 3 )
    {
      (*((void (__fastcall **)(__int64))v68 + 109))(v150);
    }
    else if ( (*((_DWORD *)v68 + 612) & 0x10000000) != 0 || !v151 )
    {
      (*((void (__fastcall **)(__int64))v68 + 31))(v150);
    }
    else
    {
      (*((void (__fastcall **)(__int64, _QWORD))v68 + 69))(v150 - 8, *(_QWORD *)(v150 - 8));
    }
    *((_DWORD *)v68 + 585) = v153;
  }
  *((_DWORD *)v68 + 612) &= ~4u;
LABEL_209:
  v154 = 48;
  ++*((_DWORD *)v68 + 515);
  v144 = &v68[v146];
  v155 = v144;
  v156 = 6LL;
  do
  {
    *v155 = 0LL;
    v154 -= 8;
    ++v155;
    --v156;
  }
  while ( v156 );
  for ( ; v154; --v154 )
  {
    *(_BYTE *)v155 = 0;
    v155 = (_QWORD *)((char *)v155 + 1);
  }
  v157 = (unsigned __int64)v343;
  *(_DWORD *)v144 = v145;
  v139 = v157;
  v158 = (unsigned int)v336;
  *((_QWORD *)v144 + 1) = v157;
  *((_DWORD *)v144 + 4) = v158;
  *((_DWORD *)v68 + 522) += v158;
  v159 = *((_DWORD *)v68 + 517);
  v160 = *((_QWORD *)v68 + 259);
  if ( v157 < v157 + v158 )
  {
    v161 = (const char *)v157;
    do
    {
      _mm_prefetch(v161, 0);
      v161 += 64;
    }
    while ( (unsigned __int64)v161 < v157 + v158 );
  }
  v134 = *((_QWORD *)v68 + 259);
  v162 = (unsigned int)v158 >> 7;
  if ( (unsigned int)v158 >> 7 )
  {
    do
    {
      v163 = 8LL;
      do
      {
        v164 = *(_QWORD *)(v139 + 8) ^ __ROL8__(*(_QWORD *)v139 ^ v134, v159);
        v139 += 16LL;
        v134 = __ROL8__(v164, v159);
        --v163;
      }
      while ( v163 );
      v165 = (__ROL8__(v160 ^ (v139 - v157), 17) ^ v160 ^ (v139 - v157)) * (unsigned __int128)0x7010008004002001uLL;
      v368 = *((_QWORD *)&v165 + 1);
      v159 = ((unsigned __int8)v165 ^ (unsigned __int8)(BYTE8(v165) ^ v159)) & 0x3F;
      if ( !v159 )
      {
        LOBYTE(v159) = 1;
      }
      --v162;
    }
    while ( v162 );
    LODWORD(v158) = (_DWORD)v336;
    v118 = v340;
  }
  v143 = v158 & 0x7F;
  if ( (unsigned int)v143 >= 8 )
  {
    v166 = (unsigned __int64)(v158 & 0x7F) >> 3;
    do
    {
      v134 = __ROL8__(*(_QWORD *)v139 ^ v134, v159);
      v139 += 8LL;
      v143 = (unsigned int)(v143 - 8);
      --v166;
    }
    while ( v166 );
  }
  if ( (_DWORD)v143 )
  {
    do
    {
      v167 = *(unsigned __int8 *)v139++;
      v134 = __ROL8__(v167 ^ v134, v159);
      v26 = (_DWORD)v143 == 1;
      v143 = (unsigned int)(v143 - 1);
    }
    while ( !v26 );
  }
  for ( k = v134; ; v134 = (unsigned int)k ^ (unsigned int)v134 )
  {
    k >>= 31;
    if ( !k )
    {
      break;
    }
  }
  LODWORD(v134) = v134 & 0x7FFFFFFF;
  *((_DWORD *)v144 + 5) = v134;
  *((_DWORD *)v68 + 522) += v158;
LABEL_233:
  if ( (*((_DWORD *)v68 + 612) & 0x40000000) != 0 && (_DWORD)v158 )
  {
    sub_1403F4CBC((__int64)v68, v157, v158, (__int64)(v144 + 28));
  }
  v26 = (_DWORD)v342 == 0;
  *((_DWORD *)v144 + 6) = v341 != 0;
  v335 = v68;
  v169 = *((_DWORD *)v124 + 46) & 0xFFFFFFFE;
  *((_DWORD *)v124 + 36) = 35;
  v257 = *((_DWORD *)v124 + 40) < 0x94u;
  *((_DWORD *)v124 + 46) = v169 | !v26;
  if ( !v257 )
  {
    v170 = *((_QWORD *)v124 + 19);
    v171 = (*((__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR, unsigned __int64))v68 + 63))(
             v118,
             v143,
             v134,
             v139);
    if ( !v171 )
    {
      goto LABEL_238;
    }
    v134 = v118 + *(unsigned int *)(v171 + 80);
    v143 = *((_DWORD *)v124 + 46) | 2u;
    *((_DWORD *)v124 + 46) = v143;
    v172 = v143;
    v173 = *(_QWORD **)(v170 + 112);
    if ( (unsigned __int64)v173 >= v118 && (unsigned __int64)v173 < v134 )
    {
      v172 = v143 | 4;
      *((_QWORD *)v124 + 21) = *v173;
      *((_DWORD *)v124 + 46) = v143 | 4;
    }
    v174 = *(_QWORD **)(v170 + 120);
    if ( (unsigned __int64)v174 >= v118 && (unsigned __int64)v174 < v134 )
    {
      *((_QWORD *)v124 + 22) = *v174;
      *((_DWORD *)v124 + 46) = v172 | 8;
    }
  }
  v26 = (*((_DWORD *)v68 + 612) & 0x400000) == 0;
  v345 = v68;
  if ( v26 )
  {
    goto LABEL_487;
  }
  v175 = (*((__int64 (__fastcall **)(ULONG_PTR, __int64, ULONG_PTR, unsigned __int64))v68 + 63))(v118, v143, v134, v139);
  v344 = v175;
  if ( !v175 )
  {
    goto LABEL_248;
  }
  v176 = *(unsigned __int16 *)(v175 + 6);
  v379 = v176;
  v347 = (unsigned int)v337 / 0xCuLL;
  if ( !(_WORD)v176 )
  {
    if ( (*((_DWORD *)v68 + 612) & 0x200000) == 0 )
    {
      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v118, 0LL, 0LL);
    }
    if ( *((_DWORD *)v68 + 574) )
    {
      goto LABEL_248;
    }
    *((_DWORD *)v68 + 574) = 1;
    goto LABEL_253;
  }
  v177 = v338;
  v178 = v176;
  LODWORD(v339) = v176;
  v179 = *(unsigned __int16 *)(v175 + 20) + v175 + 24;
  v180 = &v338[3 * ((unsigned int)v337 / 0xC)];
  v343 = v180;
  v181 = 0;
  v346 = v179;
  LODWORD(v336) = 0;
  v182 = (unsigned int *)(v179 + 8);
  v183 = 1LL;
  while ( 2 )
  {
    v184 = v182[2];
    v185 = v182[1];
    if ( v184 <= *v182 )
    {
      v184 = *v182;
    }
    v341 = v182[1];
    v186 = v185 + v184;
    if ( v181 )
    {
      if ( v186 >= *(_DWORD *)(v346 + 40LL * (v181 - 1) + 12) )
      {
        v181 = (unsigned int)v336;
        goto LABEL_261;
      }
      if ( (*((_DWORD *)v68 + 612) & 0x200000) == 0 )
      {
        KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v118, 1uLL, 0LL);
      }
      if ( *((_DWORD *)v68 + 574) )
      {
        goto LABEL_248;
      }
      *((_DWORD *)v68 + 574) = 1;
LABEL_253:
      *((_QWORD *)v68 + 288) = v68 - 0x5C5FC0A76E374B18LL;
LABEL_254:
      *((_QWORD *)v68 + 289) = 0LL;
      *((_QWORD *)v68 + 290) = 271LL;
      *((_QWORD *)v68 + 291) = v118;
      __ba((__int64)v68, 0LL);
      goto LABEL_248;
    }
LABEL_261:
    if ( v177 == v180 )
    {
      goto LABEL_284;
    }
LABEL_262:
    v187 = v177[1];
    if ( *v177 >= v186 || v187 <= v185 )
    {
LABEL_283:
      v181 = (unsigned int)v336;
      v183 = 1LL;
      v178 = (unsigned int)v339;
LABEL_284:
      ++v181;
      v182 += 10;
      LODWORD(v336) = v181;
      if ( v181 < v178 )
      {
        continue;
      }
      v197 = v347;
      v198 = v344;
      v199 = v346;
      if ( v177 != v180 )
      {
        if ( (*((_DWORD *)v68 + 612) & 0x200000) == 0 )
        {
          KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v118, 3uLL, 0LL);
        }
        if ( *((_DWORD *)v68 + 574) )
        {
          goto LABEL_248;
        }
        v200 = v68 - 0x5C5FC0A76E374B18LL;
LABEL_294:
        *((_QWORD *)v68 + 288) = v200;
        *((_DWORD *)v68 + 574) = 1;
        goto LABEL_254;
      }
      if ( (_DWORD)v347 )
      {
        v201 = (v347 + 6) & 0xFFFFFFF8;
      }
      else
      {
        v201 = 0;
      }
      v202 = *((unsigned int *)v68 + 505);
      v203 = v201 + 24 * v178 + v202 + 48;
      if ( v203 <= *((_DWORD *)v68 + 647) )
      {
        v204 = (__int64)v68;
        v344 = (__int64)v68;
        *((_DWORD *)v68 + 505) = v203;
      }
      else
      {
        v344 = sub_140B13020(v68, v203, *((_DWORD *)v68 + 585));
        v204 = v344;
        if ( !v344 )
        {
          v40 = -1073741670;
          goto LABEL_303;
        }
        v205 = *((_DWORD *)v68 + 612);
        if ( (v205 & 4) == 0 )
        {
          v206 = *((_DWORD *)v68 + 505);
          v207 = *((_QWORD *)v68 + 249);
          v208 = (v205 & 0x20000000) != 0 ? *((_DWORD *)v68 + 585) : 0;
          if ( v206 >= 8 )
          {
            v209 = (unsigned __int64)v206 >> 3;
            do
            {
              *(_QWORD *)v68 = 0LL;
              v206 -= 8;
              v68 += 8;
              --v209;
            }
            while ( v209 );
          }
          for ( ; v206; --v206 )
          {
            *v68++ = 0;
          }
          v210 = *(_DWORD *)(v204 + 2340);
          *(_DWORD *)(v204 + 2340) = v208;
          if ( v208 == 3 )
          {
            (*(void (__fastcall **)(__int64))(v204 + 872))(v207);
          }
          else if ( (*(_DWORD *)(v204 + 2448) & 0x10000000) != 0 || !v208 )
          {
            (*(void (__fastcall **)(__int64))(v204 + 248))(v207);
          }
          else
          {
            (*(void (__fastcall **)(__int64, _QWORD))(v204 + 552))(v207 - 8, *(_QWORD *)(v207 - 8));
          }
          *(_DWORD *)(v204 + 2340) = v210;
        }
        *(_DWORD *)(v204 + 2448) &= ~4u;
        v197 = v347;
        v178 = (unsigned int)v339;
        v180 = v343;
      }
      v211 = v204 + v202;
      ++*(_DWORD *)(v204 + 2060);
      v212 = (_QWORD *)(v204 + v202);
      v213 = 6LL;
      v214 = 48;
      do
      {
        *v212 = 0LL;
        v214 -= 8;
        ++v212;
        --v213;
      }
      while ( v213 );
      for ( ; v214; --v214 )
      {
        *(_BYTE *)v212 = 0;
        v212 = (_QWORD *)((char *)v212 + 1);
      }
      *(_QWORD *)(v211 + 8) = v338;
      *(_DWORD *)v211 = 30;
      *(_DWORD *)(v211 + 16) = 0;
      v215 = *(_QWORD *)(v204 + 2072);
      for ( m = v215; ; LODWORD(v215) = m ^ v215 )
      {
        m >>= 31;
        if ( !m )
        {
          break;
        }
      }
      v26 = (_DWORD)v342 == 0;
      v68 = (_BYTE *)v204;
      *(_DWORD *)(v211 + 20) = v215 & 0x7FFFFFFF;
      *(_QWORD *)(v211 + 24) = v118;
      *(_DWORD *)(v211 + 32) = *(_DWORD *)(v198 + 80);
      *(_DWORD *)(v211 + 36) = v337;
      *(_WORD *)(v211 + 40) = v379;
      v217 = *(_WORD *)(v211 + 42) & 0xFFFE;
      v345 = (_BYTE *)v204;
      *(_WORD *)(v211 + 42) = v217 | !v26;
      v339 = (char *)(v211 + 48);
      if ( v197 )
      {
        v218 = (_DWORD *)(v211 + 48 + (((unsigned int)(v197 - 1) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL));
      }
      else
      {
        v218 = (_DWORD *)(v211 + 48);
      }
      v219 = v338;
      v336 = v218;
      v347 = (unsigned __int64)&v218[6 * v379];
      if ( v197 )
      {
        v342 = v338 + 3;
      }
      else
      {
        v342 = v180;
      }
      if ( v178 )
      {
        v220 = v218 + 2;
        v221 = v178;
        do
        {
          v222 = 2LL;
          do
          {
            *((_QWORD *)v220 - 1) = 0LL;
            *v220 = 0x80000000;
            v220 += 3;
            --v222;
          }
          while ( v222 );
          --v221;
        }
        while ( v221 );
      }
      if ( v218 == &v218[6 * v379] )
      {
LABEL_487:
        v335 = v68;
        goto LABEL_488;
      }
      while ( 1 )
      {
        v223 = 0;
        if ( (*(_DWORD *)(v199 + 36) & 0x2000000) != 0 )
        {
LABEL_348:
          v223 = 1;
          goto LABEL_349;
        }
        v224 = *(_DWORD *)v199;
        if ( *(_DWORD *)v199 == 1414090313 )
        {
          break;
        }
        if ( v224 != 1162297680 )
        {
          goto LABEL_343;
        }
        v234 = *(_WORD *)(v199 + 4);
        if ( v234 == 30839 || v234 == 29303 || v234 == 30583 )
        {
          goto LABEL_348;
        }
LABEL_345:
        v225 = *(char **)(v204 + 2352);
        v226 = *(char **)(v204 + 2360);
        v227 = v199 - (_QWORD)v225;
        v228 = *(char **)(v204 + 2368);
        v229 = 7;
        v230 = *(char **)(v204 + 2376);
        while ( 1 )
        {
          v231 = v225[v227];
          v232 = *v225++;
          if ( v231 != v232 )
          {
            break;
          }
          if ( !--v229 )
          {
            goto LABEL_348;
          }
        }
        v235 = 8;
        v236 = (char *)v199;
        while ( 1 )
        {
          v237 = *(_QWORD *)v236;
          v236 += 8;
          v238 = *(_QWORD *)v226;
          v226 += 8;
          if ( v237 != v238 )
          {
            break;
          }
          v235 -= 8;
          if ( v235 < 8 )
          {
            if ( !v235 )
            {
              goto LABEL_348;
            }
            while ( 1 )
            {
              v239 = *v236++;
              v240 = *v226++;
              if ( v239 != v240 )
              {
                goto LABEL_363;
              }
              if ( !--v235 )
              {
                goto LABEL_348;
              }
            }
          }
        }
LABEL_363:
        v241 = 4;
        v242 = v199 - (_QWORD)v228;
        while ( 1 )
        {
          v243 = v228[v242];
          v244 = *v228++;
          if ( v243 != v244 )
          {
            break;
          }
          if ( !--v241 )
          {
            goto LABEL_348;
          }
        }
        v245 = 6;
        v246 = v199 - (_QWORD)v230;
        while ( 1 )
        {
          v247 = v230[v246];
          v248 = *v230++;
          if ( v247 != v248 )
          {
            break;
          }
          if ( !--v245 )
          {
            goto LABEL_348;
          }
        }
LABEL_349:
        v233 = *(_DWORD *)(v199 + 36);
        if ( v233 >= 0 )
        {
          if ( !v223 )
          {
            goto LABEL_376;
          }
        }
        else
        {
          v223 = 1;
        }
        if ( *(_DWORD *)v199 == 1414090313
          && *(_DWORD *)(v199 + 4) == 1195525195
          && (*(_DWORD *)(v204 + 2452) & 0x2000) != 0 )
        {
          v223 = 0;
        }
LABEL_376:
        if ( (*(_DWORD *)(v204 + 2452) & 0x4000) != 0
          && (v233 & 0x20000000) != 0
          && (v340 == *(_QWORD *)(v204 + 1504) || v340 == *(_QWORD *)(v204 + 1512)) )
        {
          v223 = 1;
        }
        v249 = *(_DWORD *)(v199 + 16);
        v250 = *(unsigned int *)(v199 + 12);
        if ( v249 <= *(_DWORD *)(v199 + 8) )
        {
          v249 = *(_DWORD *)(v199 + 8);
        }
        v341 = *(_DWORD *)(v199 + 12);
        v251 = v250 + v249;
        v252 = 0;
        v253 = v250;
        v380 = v251;
        if ( v219 == v343 )
        {
          v256 = 0;
          v257 = (_DWORD)v250 != 0;
        }
        else
        {
          v254 = *v219;
          v255 = v219[1];
          v256 = v255;
          v257 = v254 < (unsigned int)v250;
          if ( v254 > (unsigned int)v250 )
          {
            if ( v255 > v251 )
            {
LABEL_413:
              v277 = v256 <= v251;
              v219 = v338;
              if ( !v277 )
              {
                goto LABEL_455;
              }
              v278 = v343;
              if ( v338 == v343 )
              {
                goto LABEL_455;
              }
            }
            else
            {
              if ( !v223 )
              {
                v258 = v340 + v250;
                *v218 = v250;
                v218[1] = v254;
                v259 = v254 - v250;
                LODWORD(v337) = v255;
                v260 = v254 - (unsigned int)v250;
                v261 = v354;
                v262 = v258 + v260;
                v263 = &v357;
                v253 = v254;
                do
                {
                  if ( v258 < *v263 + *v261 && v262 > *v263 )
                  {
                    v252 = 0;
                    goto LABEL_413;
                  }
                  ++v252;
                  ++v263;
                  ++v261;
                }
                while ( v252 < 6 );
                *(_DWORD *)(v204 + 2088) += v259;
                v264 = (_QWORD *)v258;
                v265 = *(_DWORD *)(v204 + 2068);
                v266 = (const char *)v258;
                v267 = *(_QWORD *)(v204 + 2072);
                if ( v258 < v262 )
                {
                  do
                  {
                    _mm_prefetch(v266, 0);
                    v266 += 64;
                  }
                  while ( (unsigned __int64)v266 < v262 );
                }
                v268 = *(_QWORD *)(v204 + 2072);
                v269 = v259 >> 7;
                if ( v259 >> 7 )
                {
                  do
                  {
                    v270 = 8LL;
                    do
                    {
                      v271 = v264[1] ^ __ROL8__(*v264 ^ v268, v265);
                      v264 += 2;
                      v268 = __ROL8__(v271, v265);
                      --v270;
                    }
                    while ( v270 );
                    v272 = (__ROL8__(v267 ^ ((unsigned __int64)v264 - v258), 17) ^ v267 ^ ((unsigned __int64)v264 - v258))
                         * (unsigned __int128)0x7010008004002001uLL;
                    v369 = *((_QWORD *)&v272 + 1);
                    v265 = ((unsigned __int8)v272 ^ (unsigned __int8)(BYTE8(v272) ^ v265)) & 0x3F;
                    if ( !v265 )
                    {
                      LOBYTE(v265) = 1;
                    }
                    --v269;
                  }
                  while ( v269 );
                  v204 = v344;
                  v256 = v337;
                }
                v273 = v259 & 0x7F;
                if ( v273 >= 8 )
                {
                  v274 = (unsigned __int64)v273 >> 3;
                  do
                  {
                    v268 = __ROL8__(*v264++ ^ v268, v265);
                    v273 -= 8;
                    --v274;
                  }
                  while ( v274 );
                }
                for ( ; v273; --v273 )
                {
                  v275 = *(unsigned __int8 *)v264;
                  v264 = (_QWORD *)((char *)v264 + 1);
                  v268 = __ROL8__(v275 ^ v268, v265);
                }
                v276 = v268 >> 31;
                v252 = 0;
                while ( v276 )
                {
                  LODWORD(v268) = v276 ^ v268;
                  v276 >>= 31;
                }
                v251 = v380;
                v336[2] = v268 & 0x7FFFFFFF;
                goto LABEL_413;
              }
              v278 = v343;
            }
            v279 = v342;
            v280 = v342[1];
            LODWORD(v337) = v280;
            if ( v280 <= v251 )
            {
              v281 = v339;
              do
              {
                if ( v279 == v278 )
                {
                  break;
                }
                if ( v223 )
                {
                  v282 = 0x80;
                }
                else
                {
                  v253 = *v279;
                  v283 = v338[1];
                  if ( *v279 < (unsigned int)v283 )
                  {
                    if ( (*(_DWORD *)(v204 + 2448) & 0x200000) == 0 )
                    {
                      KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v340, 6uLL, 0LL);
                    }
                    if ( !*(_DWORD *)(v204 + 2296) )
                    {
                      *(_QWORD *)(v204 + 2328) = v340;
                      *(_QWORD *)(v204 + 2304) = v204 - 0x5C5FC0A76E374B18LL;
                      *(_QWORD *)(v204 + 2312) = 0LL;
                      *(_DWORD *)(v204 + 2296) = 1;
                      *(_QWORD *)(v204 + 2320) = 271LL;
                      __ba(v204, 0LL);
                      v252 = 0;
                    }
                  }
                  v284 = v354;
                  v285 = v340 + v283;
                  v286 = &v357;
                  v287 = v253 - v283;
                  v288 = v340 + v283 + v253 - (unsigned int)v283;
                  do
                  {
                    if ( v285 < *v286 + *v284 && v288 > *v286 )
                    {
                      goto LABEL_449;
                    }
                    ++v252;
                    ++v286;
                    ++v284;
                  }
                  while ( v252 < 6 );
                  if ( v287 < 4 )
                  {
LABEL_449:
                    v252 = 0;
                    v282 = 0x80;
                    goto LABEL_450;
                  }
                  *(_DWORD *)(v204 + 2088) += v287;
                  v289 = (_QWORD *)v285;
                  v290 = *(_DWORD *)(v204 + 2068);
                  v291 = (const char *)v285;
                  v292 = *(_QWORD *)(v204 + 2072);
                  if ( v285 < v288 )
                  {
                    do
                    {
                      _mm_prefetch(v291, 0);
                      v291 += 64;
                    }
                    while ( (unsigned __int64)v291 < v288 );
                  }
                  v293 = *(_QWORD *)(v204 + 2072);
                  v294 = v287 >> 7;
                  if ( v287 >> 7 )
                  {
                    do
                    {
                      v295 = 8LL;
                      do
                      {
                        v296 = v289[1] ^ __ROL8__(*v289 ^ v293, v290);
                        v289 += 2;
                        v293 = __ROL8__(v296, v290);
                        --v295;
                      }
                      while ( v295 );
                      v297 = (__ROL8__(v292 ^ ((unsigned __int64)v289 - v285), 17) ^ v292 ^ ((unsigned __int64)v289
                                                                                           - v285))
                           * (unsigned __int128)0x7010008004002001uLL;
                      v370 = *((_QWORD *)&v297 + 1);
                      v290 = ((unsigned __int8)v297 ^ (unsigned __int8)(BYTE8(v297) ^ v290)) & 0x3F;
                      if ( !v290 )
                      {
                        LOBYTE(v290) = 1;
                      }
                      --v294;
                    }
                    while ( v294 );
                    v204 = v344;
                    v280 = v337;
                  }
                  v298 = v287 & 0x7F;
                  if ( v298 >= 8 )
                  {
                    v299 = (unsigned __int64)v298 >> 3;
                    do
                    {
                      v293 = __ROL8__(*v289++ ^ v293, v290);
                      v298 -= 8;
                      --v299;
                    }
                    while ( v299 );
                  }
                  for ( ; v298; --v298 )
                  {
                    v300 = *(unsigned __int8 *)v289;
                    v289 = (_QWORD *)((char *)v289 + 1);
                    v293 = __ROL8__(v300 ^ v293, v290);
                  }
                  v301 = v293 >> 7;
                  v252 = 0;
                  while ( v301 )
                  {
                    LOBYTE(v293) = v301 ^ v293;
                    v301 >>= 7;
                  }
                  v251 = v380;
                  v282 = v293 & 0x7F;
                  v279 = v342;
LABEL_450:
                  v281 = v339;
                }
                v338 += 3;
                v279 += 3;
                *v281 = v282;
                v278 = v343;
                v281 = ++v339;
                v342 = v279;
                if ( v279 != v343 )
                {
                  v280 = v279[1];
                  LODWORD(v337) = v280;
                }
              }
              while ( v280 <= v251 );
            }
            goto LABEL_454;
          }
        }
        if ( !v257 )
        {
          goto LABEL_413;
        }
LABEL_454:
        v219 = v338;
LABEL_455:
        v302 = v336;
        if ( !v223 && v253 != v251 )
        {
          v303 = v354;
          v304 = v340 + v253;
          v305 = &v357;
          v336[3] = v253;
          v306 = v251 - v253;
          v302[4] = v251;
          v307 = v304 + v251 - v253;
          v308 = 0;
          while ( v304 >= *v305 + *v303 || v307 <= *v305 )
          {
            ++v308;
            ++v305;
            ++v303;
            if ( v308 >= 6 )
            {
              *(_DWORD *)(v204 + 2088) += v306;
              v309 = (_QWORD *)v304;
              v310 = *(_DWORD *)(v204 + 2068);
              v311 = (const char *)v304;
              v312 = *(_QWORD *)(v204 + 2072);
              if ( v304 < v307 )
              {
                do
                {
                  _mm_prefetch(v311, 0);
                  v311 += 64;
                }
                while ( (unsigned __int64)v311 < v307 );
              }
              v313 = *(_QWORD *)(v204 + 2072);
              v314 = v306 >> 7;
              if ( v306 >> 7 )
              {
                do
                {
                  v315 = 8LL;
                  do
                  {
                    v316 = *v309 ^ v313;
                    v317 = v309 + 1;
                    v318 = *v317 ^ __ROL8__(v316, v310);
                    v309 = v317 + 1;
                    v313 = __ROL8__(v318, v310);
                    --v315;
                  }
                  while ( v315 );
                  v319 = (__ROL8__(v312 ^ ((unsigned __int64)v309 - v304), 17) ^ v312 ^ ((unsigned __int64)v309 - v304))
                       * (unsigned __int128)0x7010008004002001uLL;
                  v371 = *((_QWORD *)&v319 + 1);
                  v310 = ((unsigned __int8)v319 ^ (unsigned __int8)(BYTE8(v319) ^ v310)) & 0x3F;
                  if ( !v310 )
                  {
                    LOBYTE(v310) = 1;
                  }
                  --v314;
                }
                while ( v314 );
                v219 = v338;
              }
              v320 = v306 & 0x7F;
              if ( v320 >= 8 )
              {
                v321 = (unsigned __int64)v320 >> 3;
                do
                {
                  v313 = __ROL8__(*v309++ ^ v313, v310);
                  v320 -= 8;
                  --v321;
                }
                while ( v321 );
              }
              for ( ; v320; --v320 )
              {
                v322 = *(unsigned __int8 *)v309;
                v309 = (_QWORD *)((char *)v309 + 1);
                v313 = __ROL8__(v322 ^ v313, v310);
              }
              for ( n = v313; ; LODWORD(v313) = n ^ v313 )
              {
                n >>= 31;
                if ( !n )
                {
                  break;
                }
              }
              v302 = v336;
              v251 = v380;
              v336[5] = v313 & 0x7FFFFFFF;
              break;
            }
          }
        }
        if ( v219 != v343 && *v219 >= v341 && v219[1] <= v251 )
        {
          v324 = v342;
          if ( v342 != v343 )
          {
            v325 = v339;
            *v339 = 0x80;
            v339 = v325 + 1;
            v342 = v324 + 3;
          }
          v219 += 3;
          v338 = v219;
        }
        v218 = v302 + 6;
        v199 = v346 + 40;
        v336 = v218;
        v346 += 40LL;
        if ( v218 == (_DWORD *)v347 )
        {
          v68 = v345;
          goto LABEL_487;
        }
      }
      if ( *(_DWORD *)(v199 + 4) == 1195525195 )
      {
        goto LABEL_348;
      }
LABEL_343:
      if ( v224 == 1095914053 && *(_WORD *)(v199 + 4) == 16724 )
      {
        goto LABEL_348;
      }
      goto LABEL_345;
    }
    break;
  }
  if ( *v177 >= v185 && v187 <= v186 )
  {
    v188 = v177[2];
    if ( (v188 & 1) != 0 || (*(_BYTE *)(v188 + v118) & 0x20) != 0 )
    {
      v189 = v182[2];
      v190 = v182[1];
      if ( v189 <= *v182 )
      {
        v189 = *v182;
      }
      v191 = v190 + v189;
      v192 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR, __int64))v68 + 131))(
                               v177,
                               v340,
                               v183);
      v193 = v192;
      if ( *v192 < v190 || v192[1] > v191 )
      {
        v194 = v340;
        if ( (*((_DWORD *)v68 + 612) & 0x200000) == 0 )
        {
          KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v340, ((_DWORD)v192 - (_DWORD)v340) | 0x80000000, 0LL);
        }
        if ( !*((_DWORD *)v68 + 574) )
        {
          *((_QWORD *)v68 + 289) = 0LL;
          *((_QWORD *)v68 + 290) = 271LL;
          *((_QWORD *)v68 + 288) = v68 - 0x5C5FC0A76E374B18LL;
          *((_QWORD *)v68 + 291) = v194;
          *((_DWORD *)v68 + 574) = 1;
          __ba((__int64)v68, 0LL);
        }
      }
      v195 = (unsigned int *)(*((__int64 (__fastcall **)(unsigned int *, ULONG_PTR, ULONG_PTR))v68 + 132))(
                               v193,
                               v340,
                               v340 + *v193);
      if ( *v195 >= v190 && v195[1] <= v191 )
      {
        v118 = v340;
      }
      else
      {
        v118 = v340;
        v196 = ((_DWORD)v195 - v340) | 0x80000000;
        if ( (*((_DWORD *)v68 + 612) & 0x200000) == 0 )
        {
          KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v340, v196, 0LL);
        }
        if ( !*((_DWORD *)v68 + 574) )
        {
          *((_QWORD *)v68 + 289) = 0LL;
          *((_QWORD *)v68 + 290) = 271LL;
          *((_QWORD *)v68 + 288) = v68 - 0x5C5FC0A76E374B18LL;
          *((_QWORD *)v68 + 291) = v118;
          *((_DWORD *)v68 + 574) = 1;
          __ba((__int64)v68, 0LL);
        }
      }
      v185 = v341;
      v180 = v343;
    }
    v177 += 3;
    if ( v177 == v180 )
    {
      goto LABEL_283;
    }
    goto LABEL_262;
  }
  if ( (*((_DWORD *)v68 + 612) & 0x200000) == 0 )
  {
    KeBugCheckEx(__ROR4__(317, 160), 0xAuLL, v118, 2uLL, 0LL);
  }
  if ( !*((_DWORD *)v68 + 574) )
  {
    v200 = v68 - 0x5C5FC0A76E374B18LL;
    goto LABEL_294;
  }
LABEL_248:
  v40 = -1073741701;
LABEL_303:
  v120 = a1;
  v68 = v335;
  *a1 = v335;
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
    v326 = v355;
    v327 = (*((__int64 (__fastcall **)(__int64))v68 + 63))(v355);
    v328 = *(unsigned int *)(v327 + 148);
    if ( (unsigned int)v328 >= 0x14 )
    {
      v329 = *(unsigned int *)(v327 + 144);
      v330 = v326 + v329 + v328;
      for ( ii = v329 + v326; ii != v330; ii += 20LL )
      {
        if ( !*(_DWORD *)(ii + 12) )
        {
          break;
        }
        v332 = *(unsigned int *)(ii + 16);
        if ( !(_DWORD)v332 )
        {
          break;
        }
        v333 = *(_QWORD *)(v332 + v326);
        if ( v333 )
        {
          result = sub_140B0F7A8(&v335, v333, a3 & 0x7FFFFFEF | 0x80000000);
          *v120 = v335;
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
