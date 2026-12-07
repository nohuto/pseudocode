/*
 * XREFs of LocalConvertAclToString
 * Callers:
 *     LocalConvertSDToStringSD_Rev1
 * Callees:
 *     _ultow_s
 *     ExFreePoolWithTag
 *     LocalConvertSidToStringSidW
 *     LocalGetAceCondition
 *     LookupAccessMaskInTable
 *     LookupAceFlagsInTable
 *     LookupAceTypeInTable
 *     LookupSidInTable
 *     RtlNtStatusToDosError
 *     SddlpAlloc
 *     SddlpUuidToString
 *     wcscpy_s
 */

__int64 __fastcall LocalConvertAclToString(
        __int64 a1,
        char a2,
        char a3,
        PVOID *a4,
        unsigned int *a5,
        __int64 a6,
        __int64 a7,
        int a8,
        char a9)
{
  unsigned int v11; // edi
  int v12; // r14d
  char *v13; // r13
  wchar_t **v14; // rax
  wchar_t *v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // ebx
  int v18; // edi
  unsigned int v19; // ecx
  unsigned int v20; // r9d
  char *v21; // rbx
  char *v22; // r15
  unsigned int v23; // r12d
  unsigned int AceCondition; // esi
  int v25; // r8d
  int v26; // ebx
  _DWORD *v27; // rdi
  wchar_t **v28; // rax
  __int64 v29; // r9
  __int64 v30; // rbx
  wchar_t *v31; // rax
  __int64 v32; // rax
  wchar_t **v33; // rbx
  __int64 v34; // rax
  unsigned __int64 v35; // rbx
  PVOID *v36; // r12
  wchar_t *v37; // rdi
  unsigned __int64 v38; // rbx
  unsigned __int8 *v39; // r13
  unsigned int *v40; // r12
  wchar_t *v41; // rdi
  rsize_t v42; // rbx
  wchar_t **v43; // rax
  wchar_t **v44; // rsi
  __int64 v45; // rax
  unsigned int v46; // esi
  wchar_t *v47; // rdi
  rsize_t v48; // rbx
  rsize_t v49; // rbx
  unsigned int v50; // ecx
  wchar_t *v51; // rdi
  unsigned int v52; // eax
  char *v53; // rsi
  __int64 v54; // r13
  int v55; // eax
  int v56; // r8d
  wchar_t **v57; // rax
  wchar_t **v58; // r14
  __int64 v59; // rax
  rsize_t v60; // rbx
  wchar_t *v61; // rdi
  unsigned int *v62; // rax
  rsize_t v63; // rbx
  wchar_t *v64; // rdi
  _QWORD *v65; // rax
  rsize_t v66; // rbx
  wchar_t *v67; // rdi
  const wchar_t *v68; // r14
  __int64 v69; // rax
  const wchar_t *v70; // r14
  wchar_t *v71; // rdi
  unsigned __int64 v72; // rbx
  unsigned __int8 *v73; // r13
  unsigned int v74; // ebx
  _QWORD *v75; // r12
  _BYTE *v76; // r14
  __int64 result; // rax
  unsigned int v78; // eax
  int v79; // edi
  int v80; // r8d
  wchar_t **v81; // rax
  wchar_t *v82; // rcx
  __int64 v83; // rax
  unsigned int v84; // ecx
  unsigned int v85; // ecx
  unsigned int v86; // ecx
  unsigned int v87; // ecx
  unsigned int v88; // ecx
  unsigned int v89; // ecx
  unsigned int v90; // ecx
  unsigned int v91; // ecx
  int v92; // eax
  void *v93; // rcx
  wchar_t **v94; // rax
  wchar_t *v95; // rcx
  __int64 v96; // rax
  wchar_t **v97; // rax
  wchar_t **v98; // r14
  __int64 v99; // rax
  unsigned __int8 *v100; // r13
  unsigned int v101; // eax
  unsigned int i; // r14d
  int v103; // r8d
  wchar_t **v104; // rax
  wchar_t **v105; // r15
  __int64 v106; // rax
  _OWORD *v107; // rax
  PVOID v108; // rcx
  unsigned int v109; // ecx
  unsigned int v110; // ecx
  unsigned int v111; // ecx
  unsigned int v112; // ecx
  unsigned int v113; // ecx
  unsigned int v114; // ecx
  unsigned int v115; // ecx
  int v116; // edx
  unsigned int v117; // r8d
  unsigned __int8 *v118; // rax
  wchar_t *v119; // rax
  unsigned int v120; // ecx
  unsigned int v121; // ecx
  unsigned int v122; // ecx
  unsigned int v123; // ecx
  unsigned int v124; // ecx
  int v125; // edx
  unsigned int v126; // r8d
  unsigned int v127; // ecx
  unsigned int v128; // ecx
  unsigned int v129; // eax
  wchar_t *v130; // r15
  __int64 v131; // r14
  wchar_t *v132; // r15
  __int64 v133; // r14
  rsize_t v134; // rbx
  wchar_t *v135; // rdi
  __int64 v136; // rax
  wchar_t *Str2; // [rsp+28h] [rbp-99h]
  unsigned int Val; // [rsp+58h] [rbp-69h]
  int v139; // [rsp+5Ch] [rbp-65h]
  unsigned int v140; // [rsp+60h] [rbp-61h]
  unsigned int v141; // [rsp+60h] [rbp-61h]
  unsigned int v142; // [rsp+64h] [rbp-5Dh] BYREF
  wchar_t v143[4]; // [rsp+68h] [rbp-59h] BYREF
  char *v144; // [rsp+70h] [rbp-51h]
  PVOID v145; // [rsp+78h] [rbp-49h] BYREF
  __int64 v146; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int8 *v147; // [rsp+88h] [rbp-39h]
  wchar_t *Src; // [rsp+90h] [rbp-31h] BYREF
  PVOID P; // [rsp+98h] [rbp-29h]
  PVOID v150; // [rsp+A0h] [rbp-21h]
  int v151; // [rsp+A8h] [rbp-19h] BYREF
  PVOID v152; // [rsp+B0h] [rbp-11h]
  __int64 v153; // [rsp+B8h] [rbp-9h]
  unsigned int v156; // [rsp+140h] [rbp+7Fh]

  v156 = 0;
  v151 = 0;
  v11 = 0;
  Src = 0LL;
  Val = 0;
  v144 = 0LL;
  v146 = 0LL;
  v145 = 0LL;
  if ( !a4 || !a5 )
  {
    return 87LL;
  }
  if ( !a2 )
  {
    *a4 = 0LL;
    *a5 = 0;
    return 0LL;
  }
  if ( !a1 )
  {
    *a4 = 0LL;
    *a5 = 36;
    v107 = SddlpAlloc(0x24uLL);
    *a4 = v107;
    if ( !v107 )
    {
      result = 8LL;
      goto LABEL_123;
    }
    *v107 = *(_OWORD *)L"NO_ACCESS_CONTROL";
    v107[1] = *(_OWORD *)L"S_CONTROL";
    *((_DWORD *)v107 + 8) = *(_DWORD *)L"L";
    return 0LL;
  }
  if ( !*(_WORD *)(a1 + 4) )
  {
    *a4 = 0LL;
    result = 0LL;
LABEL_123:
    *a5 = 0;
    return result;
  }
  v12 = 2 - (a3 != 0);
  v139 = v12;
  P = SddlpAlloc(8LL * *(unsigned __int16 *)(a1 + 4));
  if ( !P )
  {
    return 8LL;
  }
  v152 = SddlpAlloc(*(unsigned __int16 *)(a1 + 4));
  if ( !v152 )
  {
    v108 = P;
LABEL_139:
    ExFreePoolWithTag(v108, 0);
    return 8LL;
  }
  v150 = SddlpAlloc(4LL * *(unsigned __int16 *)(a1 + 4));
  if ( !v150 )
  {
    ExFreePoolWithTag(P, 0);
    v108 = v152;
    goto LABEL_139;
  }
  v140 = 0;
  v13 = (char *)(a1 + 8);
  v147 = (unsigned __int8 *)(a1 + 8);
  if ( !*(_WORD *)(a1 + 4) )
  {
    goto LABEL_202;
  }
  while ( 1 )
  {
    v11 += 2;
    v156 = v11;
    v14 = LookupAceTypeInTable(0LL, (unsigned __int8)*v13, v12);
    if ( !v14 )
    {
LABEL_148:
      AceCondition = 1336;
      goto LABEL_36;
    }
    v15 = *v14;
    v16 = -1LL;
    do
    {
      ++v16;
    }
    while ( v15[v16] );
    v17 = 0;
    v18 = v11 + 2 + 2 * v16;
    do
    {
      if ( ((unsigned __int8)(1 << v17) & (unsigned __int8)v13[1]) != 0 )
      {
        v94 = LookupAceFlagsInTable(0LL, 1 << v17, v12, *v13);
        if ( v94 )
        {
          v95 = *v94;
          v96 = -1LL;
          do
          {
            ++v96;
          }
          while ( v95[v96] );
          v18 += 2 * v96;
        }
      }
      ++v17;
    }
    while ( v17 < 8 );
    v19 = (unsigned __int8)*v13;
    v11 = v18 + 2;
    v156 = v11;
    *(_DWORD *)v143 = v11;
    if ( v19 > 9 )
    {
      v84 = v19 - 10;
      if ( !v84 )
      {
        goto LABEL_19;
      }
      v85 = v84 - 1;
      if ( v85 )
      {
        v86 = v85 - 2;
        if ( v86 )
        {
          v87 = v86 - 4;
          if ( v87 )
          {
            v114 = v87 - 1;
            if ( v114 )
            {
              v115 = v114 - 1;
              if ( v115 )
              {
                if ( v115 - 1 > 1 )
                {
                  goto LABEL_148;
                }
              }
            }
          }
        }
LABEL_19:
        v20 = *((_DWORD *)v13 + 1);
        v21 = v13 + 8;
        v144 = v13 + 8;
        Val = v20;
        goto LABEL_20;
      }
    }
    else
    {
      if ( v19 == 9 )
      {
        goto LABEL_19;
      }
      if ( !v19 )
      {
        goto LABEL_19;
      }
      v109 = v19 - 1;
      if ( !v109 )
      {
        goto LABEL_19;
      }
      v110 = v109 - 1;
      if ( !v110 )
      {
        goto LABEL_19;
      }
      v111 = v110 - 1;
      if ( !v111 )
      {
        goto LABEL_19;
      }
      v112 = v111 - 2;
      if ( v112 )
      {
        v113 = v112 - 1;
        if ( v113 )
        {
          if ( v113 - 1 >= 2 )
          {
            goto LABEL_148;
          }
        }
      }
    }
    v20 = *((_DWORD *)v13 + 1);
    v116 = *((_DWORD *)v13 + 2) & 2;
    v117 = *((_DWORD *)v13 + 2) & 1;
    Val = v20;
    v21 = &v13[16 * v117 + (v116 != 0 ? 28LL : 12LL)];
    v118 = (unsigned __int8 *)(v13 + 12);
    v144 = v21;
    if ( v117 && v13 != (char *)-12LL )
    {
      v11 += 72;
      *(_DWORD *)v143 = v11;
    }
    if ( v116 )
    {
      if ( v117 )
      {
        v118 = (unsigned __int8 *)(v13 + 28);
      }
      if ( v118 )
      {
        *(_DWORD *)v143 = v11 + 72;
      }
    }
LABEL_20:
    v22 = v21;
    v23 = v20;
    if ( v145 )
    {
      ExFreePoolWithTag(v145, 0);
      v145 = 0LL;
    }
    v142 = 0;
    AceCondition = LocalGetAceCondition((unsigned __int8 *)v13, v21, (wchar_t *)&v145, &v142, v143, a6, a7, 0LL, a9);
    if ( AceCondition )
    {
      break;
    }
    v25 = v139;
    v26 = 0;
    v27 = v150;
    *((_DWORD *)v150 + v140) = 0;
    if ( *v13 == 17 )
    {
      v25 = 4;
    }
    v28 = LookupAccessMaskInTable(0LL, Val, v25);
    if ( !v28 )
    {
      v78 = Val;
      v79 = 0;
      while ( 1 )
      {
        if ( (v78 & (1 << v79)) != 0 )
        {
          v80 = v139;
          if ( *v13 == 17 )
          {
            v80 = 4;
          }
          v81 = LookupAccessMaskInTable(0LL, v78 & (1 << v79), v80);
          if ( !v81 )
          {
            v26 = 20;
            *((_DWORD *)v150 + v140) = 2;
            goto LABEL_29;
          }
          v82 = *v81;
          v83 = -1LL;
          do
          {
            ++v83;
          }
          while ( v82[v83] );
          v26 += 2 * v83;
          v78 = Val;
        }
        if ( (unsigned int)++v79 >= 0x20 )
        {
          goto LABEL_29;
        }
      }
    }
    v27[v140] = 1;
    v30 = -1LL;
    v31 = *v28;
    do
    {
      ++v30;
    }
    while ( v31[v30] );
    v26 = 2 * v30;
LABEL_29:
    v11 = v26 + *(_DWORD *)v143 + 6;
    v156 = v11;
    v32 = LookupSidInTable(0LL, v22, a6, v29, Str2, a9, &v146);
    v33 = (wchar_t **)((char *)P + 8 * v140);
    if ( !v32 )
    {
      if ( v146 )
      {
        v119 = (wchar_t *)SddlpAlloc(6uLL);
        *v33 = v119;
        if ( v119 )
        {
          wcscpy_s(v119, 3uLL, L"SA");
          goto LABEL_113;
        }
        AceCondition = 8;
      }
      else
      {
        v92 = LocalConvertSidToStringSidW(v22, (wchar_t **)P + v140);
        if ( v92 >= 0 )
        {
LABEL_113:
          *((_BYTE *)v152 + v140) = 1;
          goto LABEL_31;
        }
        AceCondition = RtlNtStatusToDosError(v92);
      }
LABEL_35:
      Val = v23;
      v144 = v22;
      goto LABEL_36;
    }
    *v33 = (wchar_t *)(v32 + 2);
LABEL_31:
    v34 = -1LL;
    do
    {
      ++v34;
    }
    while ( (*v33)[v34] );
    v11 += 2 * v34 + 4;
    v13 += *((unsigned __int16 *)v13 + 1);
    v156 = v11;
    ++v140;
    Val = v23;
    v144 = v22;
    if ( v140 >= *(unsigned __int16 *)(a1 + 4) )
    {
      goto LABEL_35;
    }
    v12 = v139;
  }
  v11 = *(_DWORD *)v143;
  v156 = *(_DWORD *)v143;
LABEL_36:
  if ( !v11 )
  {
LABEL_202:
    AceCondition = 1336;
    goto LABEL_76;
  }
  if ( AceCondition )
  {
    goto LABEL_76;
  }
  if ( (v11 & 1) != 0 )
  {
    v156 = ++v11;
  }
  v35 = v11;
  v36 = a4;
  v37 = (wchar_t *)SddlpAlloc(v11);
  *a4 = v37;
  if ( !v37 )
  {
    AceCondition = 8;
    goto LABEL_167;
  }
  v38 = v35 >> 1;
  v141 = 0;
  if ( !*(_WORD *)(a1 + 4) )
  {
LABEL_167:
    v11 = v156;
    goto LABEL_77;
  }
  v39 = v147;
  v40 = 0LL;
  while ( v38 )
  {
    *v37 = 40;
    v41 = v37 + 1;
    v42 = v38 - 1;
    v43 = LookupAceTypeInTable(0LL, *v39, v139);
    v44 = v43;
    if ( v43 )
    {
      wcscpy_s(v41, v42, *v43);
      v45 = *((unsigned int *)v44 + 2);
      v42 -= v45;
      v41 += v45;
    }
    if ( !v42 )
    {
      break;
    }
    v46 = (unsigned int)v40;
    *v41 = 59;
    v47 = v41 + 1;
    v48 = v42 - 1;
    do
    {
      if ( ((unsigned __int8)(1 << v46) & v39[1]) != 0 )
      {
        v97 = LookupAceFlagsInTable(0LL, 1 << v46, v139, *v39);
        v98 = v97;
        if ( v97 )
        {
          wcscpy_s(v47, v48, *v97);
          v99 = *((unsigned int *)v98 + 2);
          v48 -= v99;
          v47 += v99;
        }
      }
      ++v46;
    }
    while ( v46 < 8 );
    if ( !v48 )
    {
      break;
    }
    v146 = (__int64)v40;
    *(_QWORD *)v143 = 0LL;
    *v47 = 59;
    v49 = v48 - 1;
    v50 = *v39;
    v51 = v47 + 1;
    if ( v50 > 9 )
    {
      v88 = v50 - 10;
      if ( !v88 )
      {
        goto LABEL_54;
      }
      v89 = v88 - 1;
      if ( v89 )
      {
        v90 = v89 - 2;
        if ( !v90 || (v91 = v90 - 4) == 0 || (v127 = v91 - 1) == 0 || (v128 = v127 - 1) == 0 || v128 - 1 < 2 )
        {
LABEL_54:
          v52 = *((_DWORD *)v39 + 1);
          v53 = (char *)(v39 + 8);
          v144 = (char *)(v39 + 8);
          Val = v52;
          goto LABEL_55;
        }
LABEL_180:
        v53 = v144;
        goto LABEL_55;
      }
    }
    else
    {
      if ( v50 == 9 )
      {
        goto LABEL_54;
      }
      if ( !*v39 )
      {
        goto LABEL_54;
      }
      v120 = v50 - 1;
      if ( !v120 )
      {
        goto LABEL_54;
      }
      v121 = v120 - 1;
      if ( !v121 )
      {
        goto LABEL_54;
      }
      v122 = v121 - 1;
      if ( !v122 )
      {
        goto LABEL_54;
      }
      v123 = v122 - 2;
      if ( v123 )
      {
        v124 = v123 - 1;
        if ( v124 )
        {
          if ( v124 - 1 > 1 )
          {
            goto LABEL_180;
          }
        }
      }
    }
    v125 = *((_DWORD *)v39 + 2) & 2;
    v126 = *((_DWORD *)v39 + 2) & 1;
    Val = *((_DWORD *)v39 + 1);
    v53 = (char *)&v39[16 * v126 + (v125 != 0 ? 28LL : 12LL)];
    v144 = v53;
    if ( v125 )
    {
      if ( !v126 )
      {
        *(_QWORD *)v143 = v39 + 12;
LABEL_182:
        v40 = 0LL;
        v146 = 0LL;
        goto LABEL_55;
      }
      *(_QWORD *)v143 = v39 + 28;
    }
    else
    {
      *(_QWORD *)v143 = 0LL;
      if ( !v126 )
      {
        goto LABEL_182;
      }
    }
    v40 = (unsigned int *)(v39 + 12);
    v146 = (__int64)(v39 + 12);
LABEL_55:
    if ( v145 )
    {
      ExFreePoolWithTag(v145, 0);
      v145 = 0LL;
    }
    v142 = 0;
    v142 = LocalGetAceCondition(v39, v53, (wchar_t *)&v145, &v142, &v151, a6, a7, 0LL, a9);
    AceCondition = v142;
    if ( v142 )
    {
      goto LABEL_75;
    }
    v54 = v141;
    v153 = v141;
    v55 = *((_DWORD *)v150 + v141);
    if ( v55 == 2 )
    {
      wcscpy_s(v51, v49, L"0x");
      v51 += 2;
      v49 -= 2LL;
      ultow_s(Val, v51, v49, 16);
      v59 = -1LL;
      do
      {
        ++v59;
      }
      while ( v51[v59] );
      goto LABEL_64;
    }
    if ( v55 == 1 )
    {
      v56 = v139;
      if ( *v147 == 17 )
      {
        v56 = 4;
      }
      v57 = LookupAccessMaskInTable(0LL, Val, v56);
      v58 = v57;
      if ( v57 )
      {
        wcscpy_s(v51, v49, *v57);
        v59 = *((unsigned int *)v58 + 2);
LABEL_64:
        v51 += v59;
        v49 -= v59;
      }
    }
    else
    {
      v100 = v147;
      v101 = Val;
      for ( i = 0; i < 0x20; ++i )
      {
        if ( (v101 & (1 << i)) != 0 )
        {
          v103 = v139;
          if ( *v100 == 17 )
          {
            v103 = 4;
          }
          v104 = LookupAccessMaskInTable(0LL, v101 & (1 << i), v103);
          v105 = v104;
          if ( v104 )
          {
            wcscpy_s(v51, v49, *v104);
            v106 = *((unsigned int *)v105 + 2);
            v49 -= v106;
            v51 += v106;
          }
          v101 = Val;
        }
      }
      AceCondition = v142;
      v40 = (unsigned int *)v146;
      v54 = v153;
    }
    if ( !v49 )
    {
      break;
    }
    v60 = v49 - 1;
    *v51 = 59;
    v61 = v51 + 1;
    if ( v40 )
    {
      v129 = (unsigned int)SddlpUuidToString(v40, &Src);
      v40 = 0LL;
      if ( !v129 )
      {
        goto LABEL_75;
      }
      v130 = Src;
      v131 = -1LL;
      do
      {
        ++v131;
      }
      while ( Src[v131] );
      wcscpy_s(v61, v60, Src);
      v60 -= v131;
      v61 += v131;
      if ( v130 )
      {
        ExFreePoolWithTag(v130, 0);
      }
    }
    if ( !v60 )
    {
      break;
    }
    v62 = *(unsigned int **)v143;
    v63 = v60 - 1;
    *v61 = 59;
    v64 = v61 + 1;
    if ( v62 )
    {
      if ( !(unsigned int)SddlpUuidToString(v62, &Src) )
      {
        goto LABEL_75;
      }
      v132 = Src;
      v133 = -1LL;
      do
      {
        ++v133;
      }
      while ( Src[v133] != (_WORD)v40 );
      wcscpy_s(v64, v63, Src);
      v63 -= v133;
      v64 += v133;
      if ( v132 )
      {
        ExFreePoolWithTag(v132, 0);
      }
    }
    if ( !v63 )
    {
      break;
    }
    v65 = P;
    v66 = v63 - 1;
    *v64 = 59;
    v67 = v64 + 1;
    v68 = (const wchar_t *)v65[v54];
    wcscpy_s(v67, v66, v68);
    v69 = -1LL;
    do
    {
      ++v69;
    }
    while ( v68[v69] != (_WORD)v40 );
    v70 = (const wchar_t *)v145;
    v71 = &v67[v69];
    v72 = v66 - v69;
    if ( v145 )
    {
      if ( !v72 )
      {
        break;
      }
      v134 = v72 - 1;
      *v71 = 59;
      v135 = v71 + 1;
      wcscpy_s(v135, v134, v70);
      v136 = -1LL;
      do
      {
        ++v136;
      }
      while ( v70[v136] != (_WORD)v40 );
      v71 = &v135[v136];
      v72 = v134 - v136;
    }
    if ( v72 <= 1 )
    {
      break;
    }
    v73 = v147;
    v38 = v72 - 1;
    *v71 = 41;
    v37 = v71 + 1;
    ++v141;
    *v37 = (unsigned __int16)v40;
    v39 = &v73[*((unsigned __int16 *)v73 + 1)];
    v147 = v39;
    if ( v141 >= *(unsigned __int16 *)(a1 + 4) )
    {
      goto LABEL_75;
    }
  }
  AceCondition = 1336;
LABEL_75:
  v11 = v156;
LABEL_76:
  v36 = a4;
LABEL_77:
  v74 = 0;
  if ( *(_WORD *)(a1 + 4) )
  {
    v75 = P;
    v76 = v152;
    do
    {
      if ( v76[v74] )
      {
        v93 = (void *)v75[v74];
        if ( v93 )
        {
          ExFreePoolWithTag(v93, 0);
        }
      }
      ++v74;
    }
    while ( v74 < *(unsigned __int16 *)(a1 + 4) );
    v11 = v156;
    v36 = a4;
  }
  ExFreePoolWithTag(P, 0);
  ExFreePoolWithTag(v152, 0);
  ExFreePoolWithTag(v150, 0);
  if ( v145 )
  {
    ExFreePoolWithTag(v145, 0);
  }
  if ( AceCondition )
  {
    if ( *v36 )
    {
      ExFreePoolWithTag(*v36, 0);
    }
    *v36 = 0LL;
    *a5 = 0;
  }
  else
  {
    *a5 = v11;
  }
  return AceCondition;
}
