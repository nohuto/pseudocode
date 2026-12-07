/*
 * XREFs of PiDevCfgResolveVariableExpression
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memcmp
 *     memmove
 *     PiDevCfgCopyVariableData
 *     PiDevCfgResolveVariable
 *     PnpMultiSzContainsString
 *     PnpStringToDwordValue
 *     PnpValidateRegistryMultiSz
 *     RtlCompareUnicodeString
 *     RtlCompareUnicodeStrings
 *     RtlStringCchPrintfW
 */

__int64 __fastcall PiDevCfgResolveVariableExpression(__int64 a1, void *a2, __int64 a3)
{
  unsigned int v3; // r14d
  __int64 v4; // rbx
  __int64 v5; // r15
  int RegistryValue; // edi
  __int64 v7; // r10
  unsigned int *v8; // r12
  unsigned int *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r13
  __int64 *v12; // rsi
  wchar_t **v13; // rdx
  unsigned int v14; // ecx
  int v15; // eax
  __int64 *v16; // rdx
  unsigned int v17; // r8d
  __int64 v18; // r9
  unsigned __int16 v19; // bx
  __int64 v20; // rsi
  wchar_t *v21; // r13
  __int64 *v22; // r14
  int v23; // ecx
  int v24; // edx
  _WORD *v25; // rdx
  int v26; // ecx
  bool v27; // zf
  unsigned __int16 v28; // r12
  __int64 *v29; // rax
  int v30; // r15d
  int v31; // ebx
  __int64 v32; // rax
  unsigned int v33; // ebx
  int v34; // ecx
  int v35; // ecx
  int v36; // ecx
  wchar_t *v37; // rax
  __int64 v38; // rbx
  _WORD *v39; // r8
  int v40; // ecx
  int v41; // ecx
  int v42; // ecx
  int v43; // ecx
  SIZE_T v44; // r13
  _WORD *v45; // r8
  const WCHAR *v46; // r12
  size_t v47; // r15
  int v48; // ecx
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  int v52; // ecx
  int v53; // eax
  __int64 v54; // rax
  unsigned int v55; // r15d
  wchar_t *v56; // rax
  unsigned __int64 v57; // rbx
  int v58; // r9d
  wchar_t *v59; // rax
  size_t v60; // rbx
  char *v61; // rdx
  wchar_t *v62; // rax
  size_t v63; // r8
  char *v64; // rcx
  BOOL v65; // ecx
  int v66; // ecx
  int v67; // ecx
  int v68; // ecx
  int v69; // ecx
  __int128 *v70; // rsi
  __int64 v71; // r14
  _QWORD *v72; // rbx
  void *v73; // rcx
  __int64 v74; // rax
  unsigned int v75; // eax
  LONG v76; // eax
  int v77; // r8d
  _WORD *v78; // rbx
  unsigned int v79; // r15d
  int v80; // ecx
  __int64 v81; // rax
  wchar_t *v82; // rax
  unsigned __int64 v83; // r15
  void *v84; // r8
  const WCHAR *v85; // r13
  size_t v86; // r12
  _BYTE *v87; // rbx
  wchar_t *v88; // rax
  signed __int64 v89; // rbx
  wchar_t *v90; // rax
  const WCHAR *v91; // rdx
  unsigned int v92; // r9d
  int v93; // ecx
  unsigned int v94; // r8d
  int v95; // ecx
  int v96; // ecx
  int v97; // ecx
  int v98; // ecx
  int v99; // ecx
  int v100; // ecx
  int v101; // ecx
  int v102; // ecx
  int v103; // r8d
  unsigned int v104; // r9d
  int v105; // eax
  int v106; // ecx
  int v107; // ecx
  int v108; // ecx
  int v109; // ecx
  int v110; // ecx
  int v111; // ecx
  int v112; // ecx
  bool v113; // zf
  const void *v114; // r10
  size_t v115; // r8
  const void *v116; // r11
  int v117; // r9d
  int v118; // ecx
  const void *v119; // r12
  char *v120; // r13
  wchar_t *v121; // rax
  bool v122; // cc
  __int16 v123; // r8
  int v124; // ecx
  unsigned __int16 v125; // bx
  _WORD *v126; // r13
  wchar_t *v127; // r12
  unsigned __int16 v128; // r15
  int v129; // ecx
  int v130; // ecx
  int v131; // ecx
  int v132; // ecx
  int v133; // ecx
  int v134; // ecx
  int v135; // ecx
  int v136; // ecx
  BOOL v137; // ecx
  int v138; // eax
  wchar_t *v139; // rax
  const void *v140; // rdx
  bool v141; // zf
  bool v142; // al
  int v143; // ecx
  _BYTE *v144; // rdx
  wchar_t *v146; // rax
  unsigned int v147; // eax
  __int64 v148; // r14
  __int128 *v149; // rbx
  _QWORD *v150; // rsi
  void *v151; // rcx
  PVOID *v152; // rbx
  __int64 v153; // rsi
  void *v154; // rcx
  int v156; // [rsp+30h] [rbp-79h]
  wchar_t *v157; // [rsp+38h] [rbp-71h]
  unsigned int v158; // [rsp+40h] [rbp-69h]
  SIZE_T v159; // [rsp+48h] [rbp-61h]
  unsigned int v160; // [rsp+50h] [rbp-59h]
  unsigned int *v161; // [rsp+58h] [rbp-51h] BYREF
  void *Src[2]; // [rsp+60h] [rbp-49h] BYREF
  __int64 *Pool2; // [rsp+70h] [rbp-39h]
  unsigned int v164; // [rsp+78h] [rbp-31h]
  UNICODE_STRING String2; // [rsp+80h] [rbp-29h] BYREF
  __int64 v166; // [rsp+90h] [rbp-19h]
  __int64 v167; // [rsp+98h] [rbp-11h]
  PVOID P; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v169; // [rsp+A8h] [rbp-1h]
  __int128 v170; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v171; // [rsp+C0h] [rbp+17h]

  v169 = a3;
  v167 = a1;
  P = 0LL;
  v3 = 0;
  v160 = 0;
  LODWORD(v4) = 0;
  v5 = 0LL;
  v166 = 0LL;
  v171 = 0LL;
  v170 = 0LL;
  RegistryValue = IopGetRegistryValue(a2, L"Tokens", 0, &P);
  if ( RegistryValue < 0 )
  {
    goto LABEL_356;
  }
  if ( !PnpValidateRegistryMultiSz(P) )
  {
    goto LABEL_355;
  }
  v8 = (unsigned int *)(v7 + *(unsigned int *)(v7 + 8));
  v161 = v8;
  v9 = v8;
  if ( !*(_WORD *)v8 )
  {
    goto LABEL_355;
  }
  do
  {
    ++v3;
    v10 = -1LL;
    do
    {
      ++v10;
    }
    while ( *((_WORD *)v9 + v10) );
    v9 = (unsigned int *)((char *)v9 + 2 * v10 + 2);
  }
  while ( *(_WORD *)v9 );
  v11 = v167;
  v164 = v3;
  if ( !v3 )
  {
LABEL_355:
    RegistryValue = -1073741823;
    goto LABEL_356;
  }
  Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v3, 'cdpP');
  v12 = Pool2;
  if ( !Pool2 )
  {
    RegistryValue = -1073741670;
    goto LABEL_356;
  }
  if ( !*(_WORD *)v8 )
  {
LABEL_344:
    RegistryValue = -1073741823;
    goto LABEL_345;
  }
  while ( 1 )
  {
    if ( !*((_WORD *)v8 + 1) || !*((_WORD *)v8 + 2) )
    {
      v13 = &off_140A7FD80;
      v14 = 1;
      while ( *v8 != *(_DWORD *)*v13 )
      {
        ++v14;
        v13 += 3;
        if ( v14 >= 0x1B )
        {
          goto LABEL_16;
        }
      }
      v16 = &qword_140A7FD60[3 * v14];
      if ( v16 )
      {
        break;
      }
    }
LABEL_16:
    if ( (unsigned int)v4 >= v3 )
    {
      RegistryValue = -1073741571;
      goto LABEL_345;
    }
    v161 = 0LL;
    v15 = PiDevCfgResolveVariable(v11, (const WCHAR *)v8, &v161);
    RegistryValue = v15;
    if ( v15 < 0 )
    {
      if ( v15 != -1073741772 )
      {
        goto LABEL_345;
      }
      goto LABEL_344;
    }
    v12[(unsigned int)v4] = (__int64)v161;
LABEL_148:
    LODWORD(v4) = v4 + 1;
    v160 = v4;
    v74 = -1LL;
    do
    {
      ++v74;
    }
    while ( *((_WORD *)v8 + v74) );
    v8 = (unsigned int *)((char *)v8 + 2 * v74 + 2);
    v161 = v8;
    if ( !*(_WORD *)v8 )
    {
      v160 = v4;
      if ( RegistryValue < 0 )
      {
        goto LABEL_345;
      }
      if ( (_DWORD)v4 == 1 )
      {
        RegistryValue = PiDevCfgCopyVariableData(v169, *v12);
        v75 = 1;
        goto LABEL_346;
      }
      goto LABEL_344;
    }
  }
  v17 = *((_DWORD *)v16 + 4);
  v18 = 0LL;
  v158 = 0;
  if ( v17 )
  {
    v158 = 0;
    while ( (_DWORD)v4 )
    {
      v4 = (unsigned int)(v4 - 1);
      v160 = v4;
      *((_QWORD *)&v170 + v18) = v12[v4];
      v18 = (unsigned int)(v18 + 1);
      v158 = v18;
      if ( (unsigned int)v18 >= v17 )
      {
        v5 = v171;
        v166 = v171;
        goto LABEL_25;
      }
    }
    RegistryValue = -1073741823;
    goto LABEL_334;
  }
LABEL_25:
  if ( RegistryValue < 0 )
  {
    goto LABEL_334;
  }
  LODWORD(Src[0]) = 0;
  v19 = 0;
  LOWORD(v159) = 0;
  LODWORD(v20) = 0;
  LOWORD(v156) = 0;
  v21 = 0LL;
  v157 = 0LL;
  v22 = 0LL;
  if ( (_DWORD)v18 != 1 )
  {
    if ( (_DWORD)v18 == 2 )
    {
      switch ( *(_DWORD *)(*((_QWORD *)&v170 + 1) + 32LL) )
      {
        case 1:
        case 2:
          v118 = *(_DWORD *)(v170 + 32);
          if ( (unsigned int)(v118 - 1) <= 1 )
          {
            v122 = *(_DWORD *)(*((_QWORD *)&v170 + 1) + 36LL) <= 0xFFFEu;
            *(_OWORD *)Src = 0LL;
            String2 = 0LL;
            if ( v122 && *(_DWORD *)(v170 + 36) <= 0xFFFEu )
            {
              v123 = *(_WORD *)(*((_QWORD *)&v170 + 1) + 36LL);
              v124 = *(_DWORD *)v16;
              v125 = v123 - 2;
              v126 = *(_WORD **)(*((_QWORD *)&v170 + 1) + 40LL);
              v127 = *(wchar_t **)(v170 + 40);
              String2.MaximumLength = *(_WORD *)(v170 + 36);
              v128 = String2.MaximumLength - 2;
              Src[1] = v126;
              WORD1(Src[0]) = v123;
              LOWORD(Src[0]) = v123 - 2;
              String2.Buffer = v127;
              String2.Length = String2.MaximumLength - 2;
              v129 = v124 - 1;
              if ( !v129 )
              {
                if ( *v126 )
                {
                  if ( *v127 )
                  {
                    if ( v125 + (unsigned int)v128 >= 0xFFFE )
                    {
                      goto LABEL_331;
                    }
                    LOWORD(v156) = v125 + v128;
                    LOWORD(v159) = v123 + v128;
                    v139 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v123 + v128), 'cdpP');
                    if ( !v139 )
                    {
LABEL_329:
                      RegistryValue = -1073741670;
LABEL_330:
                      v147 = v158;
                      goto LABEL_335;
                    }
                    v140 = v126;
                    v21 = v139;
                    memmove(v139, v140, v125);
                    memmove(&v21[(unsigned __int64)v125 >> 1], v127, v128 + 2LL);
                    v19 = v159;
                    goto LABEL_300;
                  }
                  v22 = (__int64 *)*((_QWORD *)&v170 + 1);
                }
                else
                {
                  v22 = (__int64 *)v170;
                }
                v21 = 0LL;
                goto LABEL_61;
              }
              v130 = v129 - 12;
              if ( v130 )
              {
                v131 = v130 - 1;
                if ( v131 )
                {
                  v132 = v131 - 1;
                  if ( v132 )
                  {
                    v133 = v132 - 1;
                    if ( v133 )
                    {
                      v134 = v133 - 1;
                      if ( v134 )
                      {
                        v135 = v134 - 1;
                        if ( v135 )
                        {
                          v136 = v135 - 1;
                          if ( v136 )
                          {
                            if ( v136 != 1 )
                            {
                              goto LABEL_137;
                            }
                            v137 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u) >= 0;
                          }
                          else
                          {
                            v137 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u) <= 0;
                          }
                        }
                        else
                        {
                          v137 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u) > 0;
                        }
                      }
                      else
                      {
                        v137 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u) < 0;
                      }
                    }
                    else
                    {
                      v137 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u) != 0;
                    }
                  }
                  else
                  {
                    v137 = RtlCompareUnicodeString((PCUNICODE_STRING)Src, &String2, 1u) == 0;
                  }
                  LODWORD(v20) = v137;
                  v21 = 0LL;
                  goto LABEL_58;
                }
                if ( v125 >= 2u || (v138 = 0, v128 >= 2u) )
                {
                  v138 = 1;
                }
              }
              else if ( v125 < 2u || (v138 = 1, v128 < 2u) )
              {
                v138 = 0;
              }
              LODWORD(v20) = v138;
              v21 = 0LL;
              goto LABEL_58;
            }
            RegistryValue = -2147483643;
            goto LABEL_115;
          }
          if ( v118 != 7 )
          {
            goto LABEL_84;
          }
          v60 = *(unsigned int *)(*((_QWORD *)&v170 + 1) + 36LL);
          v119 = *(const void **)(*((_QWORD *)&v170 + 1) + 40LL);
          v120 = *(char **)(v170 + 40);
          v47 = *(unsigned int *)(v170 + 36);
          if ( (unsigned int)v60 > 0xFFFE || (unsigned int)v47 > 0xFFFE )
          {
LABEL_331:
            RegistryValue = -2147483643;
            goto LABEL_330;
          }
          if ( *(_DWORD *)v16 != 1 )
          {
            if ( *(_DWORD *)v16 == 8 )
            {
              if ( !PnpMultiSzContainsString(*(PCWSTR *)(v170 + 40), *(const WCHAR **)(*((_QWORD *)&v170 + 1) + 40LL)) )
              {
                goto LABEL_128;
              }
              goto LABEL_263;
            }
            if ( *(_DWORD *)v16 != 9 )
            {
              v22 = qword_140A79F68;
              goto LABEL_128;
            }
            if ( PnpMultiSzContainsString(*(PCWSTR *)(v170 + 40), *(const WCHAR **)(*((_QWORD *)&v170 + 1) + 40LL)) )
            {
              v22 = (__int64 *)v170;
              goto LABEL_128;
            }
          }
          if ( (unsigned int)(v47 + v60) > 0xFFFE )
          {
            goto LABEL_331;
          }
          LOWORD(v159) = v47 + v60;
          v121 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v47 + v60), 'cdpP');
          v157 = v121;
          if ( !v121 )
          {
            goto LABEL_329;
          }
          memmove(v121, v119, v60);
          v62 = v157;
          v61 = v120;
LABEL_126:
          v63 = v47;
          v64 = (char *)&v62[v60 >> 1];
LABEL_127:
          memmove(v64, v61, v63);
LABEL_128:
          v19 = v159;
          goto LABEL_129;
        case 3:
          if ( *(_DWORD *)(v170 + 32) == 3 )
          {
            v114 = *(const void **)(*((_QWORD *)&v170 + 1) + 40LL);
            v115 = *(unsigned int *)(*((_QWORD *)&v170 + 1) + 36LL);
            v116 = *(const void **)(v170 + 40);
            v117 = *(_DWORD *)(v170 + 36);
            if ( *(_DWORD *)v16 != 15 )
            {
              if ( *(_DWORD *)v16 != 16 )
              {
                v22 = qword_140A79F68;
                goto LABEL_139;
              }
              if ( (_DWORD)v115 != v117 )
              {
                goto LABEL_238;
              }
              v113 = memcmp(v114, v116, v115) == 0;
              v105 = 0;
              goto LABEL_237;
            }
            if ( (_DWORD)v115 != v117 )
            {
              goto LABEL_300;
            }
            v28 = 0;
            if ( memcmp(v114, v116, v115) )
            {
              goto LABEL_301;
            }
LABEL_251:
            LODWORD(v20) = 1;
            goto LABEL_38;
          }
          break;
        case 4:
          if ( *(_DWORD *)(v170 + 32) == 4 )
          {
            v92 = **(_DWORD **)(*((_QWORD *)&v170 + 1) + 40LL);
            v93 = *(_DWORD *)v16;
            v94 = **(_DWORD **)(v170 + 40);
            if ( *(int *)v16 <= 10 )
            {
              if ( v93 == 10 )
              {
                v103 = v92 ^ v94;
                goto LABEL_206;
              }
              v95 = v93 - 1;
              if ( !v95 )
              {
                LODWORD(v20) = v94 + v92;
                goto LABEL_37;
              }
              v96 = v95 - 1;
              if ( !v96 )
              {
                v104 = v92 - v94;
                goto LABEL_209;
              }
              v97 = v96 - 1;
              if ( !v97 )
              {
                v103 = v92 * v94;
                goto LABEL_206;
              }
              v98 = v97 - 1;
              if ( v98 )
              {
                v99 = v98 - 1;
                if ( v99 )
                {
                  v100 = v99 - 1;
                  if ( v100 )
                  {
                    v101 = v100 - 1;
                    if ( v101 )
                    {
                      v102 = v101 - 1;
                      if ( v102 )
                      {
                        if ( v102 != 1 )
                        {
                          goto LABEL_84;
                        }
                        v103 = v92 | v94;
                      }
                      else
                      {
                        v103 = v92 & v94;
                      }
LABEL_206:
                      LODWORD(v20) = v103;
                      goto LABEL_37;
                    }
                    v104 = v92 >> v94;
                  }
                  else
                  {
                    v104 = v92 << v94;
                  }
LABEL_209:
                  LODWORD(v20) = v104;
                  goto LABEL_37;
                }
                if ( v94 )
                {
                  LODWORD(v20) = v92 % v94;
                  goto LABEL_37;
                }
LABEL_216:
                RegistryValue = -1073741676;
                goto LABEL_115;
              }
              if ( !v94 )
              {
                goto LABEL_216;
              }
              v105 = v92 / v94;
LABEL_215:
              LODWORD(v20) = v105;
              goto LABEL_37;
            }
            v106 = v93 - 13;
            if ( v106 )
            {
              v107 = v106 - 1;
              if ( v107 )
              {
                v108 = v107 - 1;
                if ( v108 )
                {
                  v109 = v108 - 1;
                  if ( v109 )
                  {
                    v110 = v109 - 1;
                    if ( v110 )
                    {
                      v111 = v110 - 1;
                      if ( v111 )
                      {
                        v112 = v111 - 1;
                        if ( v112 )
                        {
                          if ( v112 != 1 )
                          {
                            goto LABEL_84;
                          }
                          v105 = v92 >= v94;
                        }
                        else
                        {
                          v105 = v92 <= v94;
                        }
                      }
                      else
                      {
                        v105 = v92 > v94;
                      }
                    }
                    else
                    {
                      v105 = v92 < v94;
                    }
                  }
                  else
                  {
                    v105 = v92 != v94;
                  }
                }
                else
                {
                  v105 = v92 == v94;
                }
                goto LABEL_215;
              }
              if ( v92 )
              {
LABEL_238:
                v105 = 1;
                goto LABEL_215;
              }
              v113 = v94 == 0;
              v105 = 0;
LABEL_237:
              if ( v113 )
              {
                goto LABEL_215;
              }
              goto LABEL_238;
            }
            if ( !v92 )
            {
              goto LABEL_300;
            }
            v28 = 0;
            if ( !v94 )
            {
              goto LABEL_301;
            }
            goto LABEL_251;
          }
          break;
        case 7:
          v43 = *(_DWORD *)(v170 + 32);
          if ( v43 == 7 )
          {
            v44 = *(unsigned int *)(*((_QWORD *)&v170 + 1) + 36LL);
            v45 = *(_WORD **)(v170 + 40);
            v46 = *(const WCHAR **)(*((_QWORD *)&v170 + 1) + 40LL);
            v47 = *(unsigned int *)(v170 + 36);
            Src[0] = v45;
            if ( (unsigned int)v44 > 0xFFFE || (unsigned int)v47 > 0xFFFE )
            {
              goto LABEL_331;
            }
            v48 = *(_DWORD *)v16;
            if ( *(int *)v16 > 15 )
            {
              v66 = v48 - 16;
              if ( !v66 )
              {
                v76 = RtlCompareUnicodeStrings(v46, v44 >> 1, v45, v47 >> 1, 1u);
                v28 = 0;
                v21 = 0LL;
                if ( v76 )
                {
                  LODWORD(v20) = 1;
                  goto LABEL_38;
                }
LABEL_301:
                if ( !v22 )
                {
                  goto LABEL_38;
                }
LABEL_138:
                v8 = v161;
                goto LABEL_139;
              }
              v67 = v66 - 1;
              if ( v67 )
              {
                v68 = v67 - 1;
                if ( v68 )
                {
                  v69 = v68 - 1;
                  if ( v69 )
                  {
                    if ( v69 != 1 )
                    {
                      goto LABEL_137;
                    }
                    v65 = RtlCompareUnicodeStrings(v46, v44 >> 1, v45, v47 >> 1, 1u) >= 0;
                  }
                  else
                  {
                    v65 = RtlCompareUnicodeStrings(v46, v44 >> 1, v45, v47 >> 1, 1u) <= 0;
                  }
                }
                else
                {
                  v65 = RtlCompareUnicodeStrings(v46, v44 >> 1, v45, v47 >> 1, 1u) > 0;
                }
              }
              else
              {
                v65 = RtlCompareUnicodeStrings(v46, v44 >> 1, v45, v47 >> 1, 1u) < 0;
              }
            }
            else
            {
              if ( v48 != 15 )
              {
                v49 = v48 - 1;
                if ( !v49 )
                {
LABEL_119:
                  if ( !*v46 )
                  {
                    v22 = (__int64 *)v170;
LABEL_129:
                    v28 = v19;
                    goto LABEL_184;
                  }
                  if ( !*v45 )
                  {
                    v22 = (__int64 *)*((_QWORD *)&v170 + 1);
                    goto LABEL_129;
                  }
                  if ( (unsigned __int64)(unsigned int)(v47 + v44) - 2 > 0xFFFE )
                  {
                    goto LABEL_331;
                  }
                  v159 = (unsigned __int16)(v47 + v44 - 2);
                  v59 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v159, 'cdpP');
                  v157 = v59;
                  if ( !v59 )
                  {
                    goto LABEL_329;
                  }
                  v60 = v44;
                  memmove(v59, v46, v44 - 2);
                  v61 = (char *)Src[0];
                  v62 = v157 - 1;
                  goto LABEL_126;
                }
                v50 = v49 - 7;
                if ( v50 )
                {
                  v51 = v50 - 1;
                  if ( v51 )
                  {
                    v52 = v51 - 4;
                    if ( !v52 )
                    {
                      if ( (unsigned int)v44 <= 2 || (v53 = 1, (unsigned int)v47 <= 2) )
                      {
                        v53 = 0;
                      }
                      goto LABEL_98;
                    }
                    if ( v52 == 1 )
                    {
                      if ( (unsigned int)v44 > 2 || (v53 = 0, (unsigned int)v47 > 2) )
                      {
                        v53 = 1;
                      }
LABEL_98:
                      LODWORD(v20) = v53;
                      v21 = 0LL;
                      goto LABEL_37;
                    }
LABEL_137:
                    v22 = qword_140A79F68;
                    goto LABEL_138;
                  }
                  goto LABEL_119;
                }
                v156 = 0;
                if ( *v46 )
                {
                  LOWORD(v156) = 0;
                  while ( 1 )
                  {
                    v54 = -1LL;
                    do
                    {
                      ++v54;
                    }
                    while ( v46[v54] );
                    v55 = 2 * v54 + 2;
                    if ( PnpMultiSzContainsString(v45, v46) )
                    {
                      v56 = v157;
                      if ( !v157 )
                      {
                        LOWORD(v156) = 0;
                        v56 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v44, 'cdpP');
                        v157 = v56;
                        if ( !v56 )
                        {
                          RegistryValue = -1073741670;
                          v21 = 0LL;
                          goto LABEL_114;
                        }
                      }
                      v57 = v55;
                      memmove((char *)v56 + (unsigned __int16)v156, v46, v55);
                      HIWORD(v58) = HIWORD(v156);
                      LOWORD(v58) = v55 + v156;
                      v156 = v58;
                    }
                    else
                    {
                      LOWORD(v58) = v156;
                      v57 = v55;
                    }
                    v46 += v57 >> 1;
                    if ( !*v46 )
                    {
                      break;
                    }
                    v45 = Src[0];
                  }
                  LOWORD(v156) = v58;
                  v21 = v157;
                  if ( v157 )
                  {
                    v19 = v58 + 2;
                    LOWORD(v156) = v58 + 2;
                    LOWORD(v159) = v58 + 2;
                    v157[((unsigned __int64)(unsigned __int16)(v58 + 2) >> 1) - 1] = 0;
                    goto LABEL_115;
                  }
LABEL_114:
                  v19 = v159;
                  goto LABEL_115;
                }
                v21 = 0LL;
LABEL_115:
                if ( RegistryValue < 0 )
                {
                  goto LABEL_333;
                }
                goto LABEL_300;
              }
              v65 = RtlCompareUnicodeStrings(v46, v44 >> 1, v45, v47 >> 1, 1u) == 0;
            }
            LODWORD(v20) = v65;
            v21 = 0LL;
            goto LABEL_37;
          }
          if ( (unsigned int)(v43 - 1) > 1 )
          {
            if ( v43 != 4 )
            {
              goto LABEL_84;
            }
            v77 = **(_DWORD **)(v170 + 40);
            if ( *(_DWORD *)v16 != 24 )
            {
              goto LABEL_84;
            }
            v78 = *(_WORD **)(*((_QWORD *)&v170 + 1) + 40LL);
            v79 = 0;
            v80 = 0;
            if ( *v78 )
            {
              while ( 1 )
              {
                v81 = -1LL;
                do
                {
                  ++v81;
                }
                while ( v78[v81] );
                v79 = 2 * v81 + 2;
                if ( v80 == v77 )
                {
                  break;
                }
                ++v80;
                v78 += (unsigned __int64)v79 >> 1;
                if ( !*v78 )
                {
                  goto LABEL_168;
                }
              }
            }
            else
            {
LABEL_168:
              if ( v80 != v77 )
              {
LABEL_173:
                v22 = qword_140A79F68;
                goto LABEL_114;
              }
            }
            if ( *v78 && v79 > 2 )
            {
              LOWORD(v159) = v79;
              LOWORD(v156) = v79 - 16;
              v82 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)v79, 'cdpP');
              v21 = v82;
              if ( !v82 )
              {
                goto LABEL_329;
              }
              memmove(v82, v78, v79);
              goto LABEL_114;
            }
            goto LABEL_173;
          }
          v83 = *(unsigned int *)(*((_QWORD *)&v170 + 1) + 36LL);
          v84 = *(void **)(v170 + 40);
          v85 = *(const WCHAR **)(*((_QWORD *)&v170 + 1) + 40LL);
          v86 = *(unsigned int *)(v170 + 36);
          Src[0] = v84;
          if ( (unsigned int)v83 > 0xFFFE || (unsigned int)v86 > 0xFFFE )
          {
            goto LABEL_331;
          }
          if ( *(_DWORD *)v16 == 1 )
          {
LABEL_190:
            if ( (unsigned int)(v86 + v83) > 0xFFFE )
            {
              goto LABEL_331;
            }
            *(_QWORD *)&String2.Length = (unsigned __int16)(v86 + v83);
            LOWORD(v156) = v86 + v83;
            LOWORD(v159) = v86 + v83;
            v90 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, *(SIZE_T *)&String2.Length, 'cdpP');
            if ( !v90 )
            {
              goto LABEL_329;
            }
            v91 = v85;
            v21 = v90;
            memmove(v90, v91, v83 - 2);
            memmove(&v21[(v83 >> 1) - 1], Src[0], v86);
            v21[(*(_QWORD *)&String2.Length >> 1) - 1] = 0;
            goto LABEL_61;
          }
          if ( *(_DWORD *)v16 != 2 )
          {
            if ( *(_DWORD *)v16 == 8 )
            {
              v28 = 0;
              if ( !PnpMultiSzContainsString(v85, (const WCHAR *)v84) )
              {
                v21 = 0LL;
                goto LABEL_301;
              }
              v22 = (__int64 *)v170;
LABEL_184:
              v21 = v157;
              goto LABEL_301;
            }
            if ( *(_DWORD *)v16 != 9 )
            {
              goto LABEL_137;
            }
            if ( PnpMultiSzContainsString(v85, (const WCHAR *)v84) )
            {
              v22 = (__int64 *)*((_QWORD *)&v170 + 1);
              v21 = 0LL;
              goto LABEL_300;
            }
            goto LABEL_190;
          }
          Src[0] = (void *)PnpMultiSzContainsString(v85, (const WCHAR *)v84);
          v87 = Src[0];
          if ( Src[0] )
          {
            LOWORD(v159) = v83 - v86;
            v88 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v83 - v86), 'cdpP');
            v157 = v88;
            if ( !v88 )
            {
              goto LABEL_329;
            }
            v89 = (v87 - (_BYTE *)v85) >> 1;
            if ( v89 > 0 )
            {
              memmove(v88, v85, v89);
              v88 = v157;
            }
            v64 = (char *)v88 + v89;
            v63 = (unsigned int)(v83 - v86) - v89;
            v61 = (char *)Src[0] + v86;
            goto LABEL_127;
          }
LABEL_263:
          v22 = (__int64 *)*((_QWORD *)&v170 + 1);
          goto LABEL_128;
        default:
LABEL_84:
          v22 = qword_140A79F68;
          goto LABEL_139;
      }
      v22 = qword_140A79F68;
      goto LABEL_300;
    }
    if ( (_DWORD)v18 != 3 )
    {
      goto LABEL_37;
    }
    switch ( *(_DWORD *)(v5 + 32) )
    {
      case 1:
      case 2:
        if ( *(_DWORD *)(v5 + 36) < 2u )
        {
          goto LABEL_316;
        }
        goto LABEL_322;
      case 3:
        v143 = *(_DWORD *)(v5 + 36);
        v144 = *(_BYTE **)(v5 + 40);
        if ( !v143 )
        {
          goto LABEL_316;
        }
        while ( !*v144++ )
        {
          if ( !--v143 )
          {
            goto LABEL_316;
          }
        }
        goto LABEL_322;
      case 4:
        v141 = **(_DWORD **)(v5 + 40) == 0;
        break;
      case 7:
        v142 = *(_DWORD *)(v5 + 36) > 4u;
        goto LABEL_315;
      default:
        v141 = *(_DWORD *)(v5 + 32) == 0;
        break;
    }
    v142 = !v141;
LABEL_315:
    if ( !v142 )
    {
LABEL_316:
      v22 = (__int64 *)v170;
      goto LABEL_300;
    }
LABEL_322:
    v22 = (__int64 *)*((_QWORD *)&v170 + 1);
    goto LABEL_300;
  }
  v23 = *(_DWORD *)v16;
  v24 = *(_DWORD *)v16 - 22;
  if ( !v24 )
  {
    v28 = 0;
    if ( !*(_DWORD *)(v170 + 32) )
    {
      goto LABEL_38;
    }
    LODWORD(v20) = 1;
    goto LABEL_301;
  }
  if ( v24 == 1 )
  {
    v28 = 0;
    LODWORD(v20) = *(_DWORD *)(v170 + 32) == 0;
    goto LABEL_38;
  }
  if ( *(_DWORD *)(v170 + 32) == 1 || *(_DWORD *)(v170 + 32) == 2 )
  {
    v39 = *(_WORD **)(v170 + 40);
    v40 = v23 - 11;
    if ( v40 )
    {
      v41 = v40 - 1;
      if ( !v41 )
      {
        v27 = *v39 == 0;
        goto LABEL_36;
      }
      v42 = v41 - 13;
      if ( !v42 )
      {
        v28 = 0;
        if ( PnpStringToDwordValue(*(_QWORD *)(v170 + 40), (unsigned int *)Src) )
        {
          LODWORD(v20) = Src[0];
        }
        else
        {
          LODWORD(v20) = 0;
        }
        goto LABEL_38;
      }
      if ( v42 != 1 )
      {
        goto LABEL_66;
      }
      v22 = (__int64 *)v170;
    }
    else
    {
      v20 = -1LL;
      do
      {
        ++v20;
      }
      while ( v39[v20] );
    }
LABEL_300:
    v28 = v156;
    goto LABEL_301;
  }
  if ( *(_DWORD *)(v170 + 32) != 4 )
  {
    if ( *(_DWORD *)(v170 + 32) == 7 )
    {
      v25 = *(_WORD **)(v170 + 40);
      v26 = v23 - 11;
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          v27 = *v25 == 0;
LABEL_36:
          LOBYTE(v20) = v27;
LABEL_37:
          v28 = 0;
          goto LABEL_38;
        }
        goto LABEL_66;
      }
      if ( !*v25 )
      {
        goto LABEL_37;
      }
      do
      {
        LODWORD(v20) = v20 + 1;
        v32 = -1LL;
        do
        {
          ++v32;
        }
        while ( v25[v32] );
        v25 += v32 + 1;
      }
      while ( *v25 );
      goto LABEL_115;
    }
LABEL_66:
    v22 = qword_140A79F68;
LABEL_139:
    LODWORD(v4) = v160;
    v12 = Pool2;
    Pool2[v160] = (__int64)v22;
    if ( v158 )
    {
      v70 = &v170;
      v71 = v158;
      do
      {
        v72 = *(_QWORD **)v70;
        if ( !*(_QWORD *)(*(_QWORD *)v70 + 24LL) )
        {
          v73 = (void *)v72[5];
          if ( v73 )
          {
            ExFreePoolWithTag(v73, 0);
          }
          ExFreePoolWithTag(v72, 0);
        }
        v70 = (__int128 *)((char *)v70 + 8);
        --v71;
      }
      while ( v71 );
      LODWORD(v4) = v160;
      v12 = Pool2;
    }
    v11 = v167;
    v3 = v164;
    v5 = v166;
    goto LABEL_148;
  }
  v33 = **(_DWORD **)(v170 + 40);
  v34 = v23 - 11;
  if ( !v34 )
  {
    LODWORD(v20) = ~v33;
LABEL_61:
    v19 = v159;
    goto LABEL_300;
  }
  v35 = v34 - 1;
  if ( !v35 )
  {
    LOBYTE(v20) = v33 == 0;
    goto LABEL_58;
  }
  v36 = v35 - 13;
  if ( !v36 )
  {
    LODWORD(v20) = **(_DWORD **)(v170 + 40);
LABEL_58:
    v19 = 0;
    goto LABEL_37;
  }
  if ( v36 != 1 )
  {
    goto LABEL_66;
  }
  v37 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x16uLL, 'cdpP');
  v21 = v37;
  if ( !v37 )
  {
    goto LABEL_329;
  }
  RegistryValue = RtlStringCchPrintfW(v37, 0xBuLL, L"%u", v33);
  if ( RegistryValue < 0 )
  {
    ExFreePoolWithTag(v21, 0);
    v147 = v158;
    goto LABEL_335;
  }
  v38 = -1LL;
  do
  {
    ++v38;
  }
  while ( v21[v38] );
  v28 = 2 * v38;
  v19 = 2 * v38 + 2;
  LOWORD(v159) = v19;
LABEL_38:
  v29 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'cdpP');
  v22 = v29;
  if ( !v29 )
  {
    goto LABEL_332;
  }
  *((_DWORD *)v29 + 4) = 0;
  v29[3] = 0LL;
  if ( v21 )
  {
    v30 = v19;
    v31 = 7;
    if ( v28 != (_WORD)v159 )
    {
      v31 = 1;
    }
    goto LABEL_326;
  }
  v31 = 4;
  v30 = 4;
  v146 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'cdpP');
  v21 = v146;
  if ( v146 )
  {
    *(_DWORD *)v146 = v20;
LABEL_326:
    v8 = v161;
    *((_DWORD *)v22 + 8) = v31;
    *((_DWORD *)v22 + 9) = v30;
    v22[5] = (__int64)v21;
    goto LABEL_139;
  }
LABEL_332:
  RegistryValue = -1073741670;
LABEL_333:
  v12 = Pool2;
LABEL_334:
  v147 = v158;
  if ( !v158 )
  {
    goto LABEL_345;
  }
LABEL_335:
  v148 = v147;
  v149 = &v170;
  do
  {
    v150 = *(_QWORD **)v149;
    if ( !*(_QWORD *)(*(_QWORD *)v149 + 24LL) )
    {
      v151 = (void *)v150[5];
      if ( v151 )
      {
        ExFreePoolWithTag(v151, 0);
      }
      ExFreePoolWithTag(v150, 0);
    }
    v149 = (__int128 *)((char *)v149 + 8);
    --v148;
  }
  while ( v148 );
  v12 = Pool2;
  if ( !Pool2 )
  {
    goto LABEL_356;
  }
LABEL_345:
  v75 = v160;
  if ( v160 )
  {
LABEL_346:
    v152 = (PVOID *)v12;
    v153 = v75;
    do
    {
      if ( !*((_QWORD *)*v152 + 3) )
      {
        v154 = (void *)*((_QWORD *)*v152 + 5);
        if ( v154 )
        {
          ExFreePoolWithTag(v154, 0);
        }
        ExFreePoolWithTag(*v152, 0);
      }
      ++v152;
      --v153;
    }
    while ( v153 );
    v12 = Pool2;
  }
  ExFreePoolWithTag(v12, 0);
LABEL_356:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)RegistryValue;
}
