/*
 * XREFs of ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180029940
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180023DE0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18002B4F0 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18002B580 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180031CB0 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KUAggregateField@Diagnostics@Microsoft@.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@PEAX@2@@Z @ 0x180031D00 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@UDimensionValue@Diagnostics@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180033284 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9CD8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_copy_0 @ 0x1801691B2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromBinary(__int64 a1, _DWORD *a2, _OWORD *a3)
{
  _DWORD *v4; // r14
  __int64 v6; // r12
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // ebx
  __int64 i; // rdx
  __int64 v11; // r9
  const wchar_t *v12; // rax
  __int64 v13; // r10
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  unsigned __int64 Unchecked; // rax
  char v17; // cl
  void **v18; // rdi
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // ebx
  unsigned int j; // edx
  __int64 v23; // r8
  __int64 v24; // rdx
  const void *v25; // r9
  unsigned __int64 v26; // rax
  unsigned __int64 v27; // rbx
  unsigned __int64 v28; // rdx
  const void *v29; // r10
  unsigned __int64 v30; // rsi
  size_t v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rdx
  void *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ebx
  __int64 k; // rdx
  __int64 v39; // r9
  const wchar_t *v40; // rax
  __int64 v41; // r11
  __int64 v42; // rcx
  unsigned __int64 v43; // rax
  char v44; // cl
  void **v45; // rdi
  __int64 v46; // rcx
  __int64 v47; // rax
  int v48; // ebx
  unsigned int m; // edx
  __int64 v50; // r8
  __int64 v51; // r9
  const wchar_t *v52; // rax
  __int64 v53; // r11
  __int64 v54; // rdx
  const void *v55; // r9
  unsigned __int64 v56; // rax
  unsigned __int64 v57; // rbx
  unsigned __int64 v58; // rdx
  const void *v59; // r10
  size_t v60; // rbx
  unsigned __int64 v61; // rdx
  _BYTE *v62; // rax
  void **v63; // rdi
  __int64 v64; // rcx
  __int64 v65; // rax
  int v66; // ebx
  unsigned int n; // edx
  __int64 v68; // r8
  __int64 v69; // r9
  const wchar_t *v70; // rax
  __int64 v71; // r11
  __int64 v72; // rdx
  const void *v73; // r9
  unsigned __int64 v74; // rax
  unsigned __int64 v75; // rbx
  unsigned __int64 v76; // rdx
  const void *v77; // r10
  size_t v78; // rbx
  __int64 v79; // rcx
  __int64 v80; // rax
  int v81; // ebx
  unsigned int ii; // edx
  __int64 v83; // r8
  __int64 v84; // r9
  const wchar_t *v85; // rax
  __int64 v86; // r10
  __int64 v87; // rdx
  unsigned __int64 v88; // rax
  unsigned __int64 v89; // rax
  char v90; // al
  __int64 v91; // rcx
  __int64 v92; // rax
  int v93; // ebx
  unsigned int jj; // edx
  __int64 v95; // r8
  __int64 v96; // r9
  const wchar_t *v97; // rax
  __int64 v98; // r10
  __int64 v99; // rdx
  unsigned __int64 v100; // rax
  unsigned __int64 v101; // rax
  char v102; // cl
  __int64 **v103; // r15
  unsigned int v104; // r8d
  int v105; // esi
  __int64 v106; // rcx
  __int64 v107; // rax
  int v108; // edi
  unsigned int kk; // edx
  __int64 v110; // r10
  const wchar_t *v111; // rax
  __int64 v112; // r11
  char v113; // al
  __int64 v114; // rdx
  __int64 v115; // r9
  unsigned int *v116; // r8
  __int64 v117; // rcx
  unsigned int *v118; // r8
  __int64 v119; // rcx
  __int64 v120; // rax
  int v121; // ebx
  unsigned int mm; // edx
  __int64 v123; // r9
  const wchar_t *v124; // rax
  __int64 v125; // r10
  __int64 v126; // rcx
  bool result; // al
  __int64 v128; // r13
  __int64 v129; // rdx
  unsigned __int64 v130; // rax
  char v131; // al
  __int64 v132; // rsi
  __int64 v133; // r14
  __int64 *v134; // rbx
  __int64 v135; // rdi
  char *v136; // r15
  __int64 **v137; // rbx
  __int64 *v138; // r10
  __int64 *v139; // r11
  int v140; // r9d
  __int64 *v141; // r14
  unsigned __int64 *v142; // rsi
  __int64 *v143; // rax
  char *v144; // rcx
  char *v145; // rdx
  unsigned __int64 v146; // rbx
  unsigned __int64 v147; // r8
  _QWORD *v148; // rax
  unsigned __int64 v149; // r8
  unsigned __int64 v150; // rcx
  signed __int64 v151; // rcx
  unsigned int *v152; // rax
  signed __int64 v153; // r15
  unsigned __int64 v154; // r8
  int v155; // ecx
  int v156; // eax
  __int64 v157; // rax
  __int64 v158; // rcx
  __int64 v159; // rax
  __int64 *v160; // rdx
  __int64 v161; // r8
  double v162; // xmm0_8
  __int64 v163; // rcx
  double v164; // xmm0_8
  unsigned __int64 v165; // rcx
  double v166; // xmm0_8
  unsigned __int64 v167; // rcx
  double v168; // xmm0_8
  unsigned __int64 v169; // rcx
  int v170[2]; // [rsp+28h] [rbp-89h]
  int v171[2]; // [rsp+28h] [rbp-89h]
  _BYTE pExceptionObject[24]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v173; // [rsp+58h] [rbp-59h]
  __int128 v174; // [rsp+68h] [rbp-49h] BYREF
  _QWORD *v175; // [rsp+78h] [rbp-39h]
  _OWORD *v176; // [rsp+80h] [rbp-31h]
  void *v177[2]; // [rsp+88h] [rbp-29h] BYREF
  __int128 v178; // [rsp+98h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v176 = a3;
  v4 = a2;
  v175 = a2;
  v173 = a1;
  *(_OWORD *)pExceptionObject = *a3;
  if ( *(_DWORD **)pExceptionObject != a2 )
    __int2c();
  LODWORD(v6) = 0;
  if ( !a2[2] )
    goto LABEL_321;
  v7 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) < 0xFEu )
    goto LABEL_321;
  v8 = *(_DWORD *)&pExceptionObject[8]
     + ((2 * (*(_DWORD *)(v7 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
  v9 = *(_DWORD *)(v7 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
  if ( (_DWORD)v8 == v9 )
    goto LABEL_321;
  for ( i = *(unsigned int *)(v7 + 4 * v8);
        *(_BYTE *)(v7 + 4LL * (unsigned int)i + 7) == 0xFD
     || (*(_DWORD *)(v7 + 4LL * (unsigned int)i + 4) & 0xFFFFFF) != 2LL;
        i = *(unsigned int *)(v7 + 4LL * (unsigned int)i) )
  {
LABEL_14:
    if ( (_DWORD)i == v9 )
      goto LABEL_321;
  }
  v11 = 2LL;
  v12 = L"ty";
  v13 = v7 + 12 + 4LL * (unsigned int)i - (_QWORD)L"ty";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v12 + v13) < *v12 || *(const wchar_t *)((char *)v12 + v13) > *v12 )
      goto LABEL_14;
    if ( v11 == 1 )
      break;
    --v11;
    ++v12;
  }
  if ( !(_DWORD)i )
LABEL_321:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v170[0]);
  v14 = *(_QWORD *)v4 + 4LL * (unsigned int)i;
  switch ( *(unsigned __int8 *)(v14 + 7) )
  {
    case 0xF6u:
      v15 = (2 * (unsigned __int64)(*(_DWORD *)(v14 + 4) & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v14 + 8) )
      {
        case 1:
          Unchecked = *(unsigned __int8 *)(v14 + 4 * v15);
          break;
        case 2:
          Unchecked = *(unsigned __int16 *)(v14 + 4 * v15);
          break;
        case 4:
          Unchecked = *(unsigned int *)(v14 + 4 * v15);
          break;
        case 8:
          Unchecked = *(_QWORD *)(v14 + 4 * v15);
          break;
        default:
          Unchecked = 0LL;
          break;
      }
      break;
    case 0xF7u:
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
      if ( Unchecked >= v154 )
        goto LABEL_301;
      break;
    case 0xF8u:
      v162 = JsonImplementType<double>::GetUnchecked(v14, i, 0x8000000000000000uLL, v11);
      if ( v162 < 0.0 || v162 >= 1.844674407370955e19 )
        goto LABEL_301;
      v163 = 0LL;
      if ( v162 >= 9.223372036854776e18 )
      {
        v162 = v162 - 9.223372036854776e18;
        if ( v162 < 9.223372036854776e18 )
          v163 = v161;
      }
      Unchecked = v163 + (unsigned int)(int)v162;
      break;
    default:
      goto LABEL_301;
  }
  if ( Unchecked >= 0x10000 )
  {
LABEL_301:
    LOWORD(Unchecked) = 0;
    v17 = 1;
    goto LABEL_25;
  }
  v17 = 0;
LABEL_25:
  if ( v17 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v170[0]);
  *(_OWORD *)v177 = *(_OWORD *)Microsoft::Diagnostics::FilterType::_from_value_loop(
                                 &v174,
                                 (unsigned __int16)Unchecked,
                                 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)v177) )
  {
    LOBYTE(v170[0]) = 1;
    HIWORD(v170[0]) = word_18038FF18[(__int64)v177[1]];
  }
  else
  {
    LOBYTE(v170[0]) = 0;
    HIWORD(v170[0]) = 0;
  }
  if ( !LOBYTE(v170[0]) )
  {
    *(_OWORD *)&pExceptionObject[8] = 0LL;
    v177[0] = "FilterType::_from_integral: invalid argument";
    LOBYTE(v177[1]) = 1;
    o___std_exception_copy_0(v177, &pExceptionObject[8]);
    *(_QWORD *)pExceptionObject = &std::logic_error::`vftable';
    throw (std::runtime_error *)pExceptionObject;
  }
  *(_WORD *)(a1 + 16) = HIWORD(v170[0]);
  *(_OWORD *)pExceptionObject = *a3;
  v18 = (void **)(a1 + 24);
  if ( *(_DWORD **)pExceptionObject != v4 )
    __int2c();
  if ( !v4[2] )
    goto LABEL_297;
  v19 = *(_QWORD *)v4;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) < 0xFEu )
    goto LABEL_297;
  v20 = *(_DWORD *)&pExceptionObject[8]
      + ((2 * (*(_DWORD *)(v19 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
  v21 = *(_DWORD *)(v19 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
  if ( (_DWORD)v20 == v21 )
    goto LABEL_297;
  for ( j = *(_DWORD *)(v19 + 4 * v20); ; j = *(_DWORD *)(v19 + 4LL * j) )
  {
    v23 = j;
    if ( *(_BYTE *)(v19 + 4LL * j + 7) != 0xFD
      && (*(_DWORD *)(v19 + 4LL * j + 4) & 0xFFFFFF) == 1LL
      && *(_WORD *)(v19 + 12 + 4LL * j) >= aN[0]
      && *(_WORD *)(v19 + 12 + 4LL * j) <= aN[0] )
    {
      break;
    }
    if ( j == v21 )
      goto LABEL_297;
  }
  if ( !j )
LABEL_297:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v170[0]);
  v24 = *(_QWORD *)v4 + 4LL * j;
  if ( *(_BYTE *)(v24 + 7) == 0xF5 )
  {
    v25 = (const void *)(v24 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v24 + 4) & 0xFFFFFF) + 15) >> 2));
    v26 = (unsigned __int64)*(unsigned int *)(v24 + 8) >> 1;
    *(_QWORD *)pExceptionObject = v25;
    *(_QWORD *)&pExceptionObject[8] = v26;
    LOBYTE(v23) = 0;
    v27 = v26;
    v28 = v26;
    v29 = v25;
  }
  else
  {
    v29 = 0LL;
    v28 = 0LL;
    LOBYTE(v23) = 1;
    v26 = 0LL;
    v27 = 0LL;
    v25 = 0LL;
  }
  if ( (_BYTE)v23 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v170[0]);
  v177[0] = 0LL;
  *(_QWORD *)&v178 = 0LL;
  v30 = 7LL;
  *((_QWORD *)&v178 + 1) = 7LL;
  if ( v26 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v177, v28, v23, v29);
  }
  else
  {
    *(_QWORD *)&v178 = v28;
    v31 = 2 * v27;
    memmove_0(v177, v25, v31);
    *(_WORD *)((char *)v177 + v31) = 0;
  }
  if ( v18 == v177 )
  {
    v32 = *((_QWORD *)&v178 + 1);
  }
  else
  {
    std::wstring::_Tidy_deallocate(a1 + 24);
    *(_OWORD *)v18 = *(_OWORD *)v177;
    *(_OWORD *)(a1 + 40) = v178;
    v32 = 7LL;
    LOWORD(v177[0]) = 0;
  }
  if ( v32 < 8 )
  {
LABEL_52:
    *(_OWORD *)pExceptionObject = *a3;
    if ( *(_DWORD **)pExceptionObject != v4 )
      __int2c();
    if ( !v4[2] )
      goto LABEL_294;
    v35 = *(_QWORD *)v4;
    if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) < 0xFEu )
      goto LABEL_294;
    v36 = *(_DWORD *)&pExceptionObject[8]
        + ((2 * (*(_DWORD *)(v35 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
    v37 = *(_DWORD *)(v35 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
    if ( (_DWORD)v36 == v37 )
      goto LABEL_294;
    for ( k = *(unsigned int *)(v35 + 4 * v36);
          *(_BYTE *)(v35 + 4LL * (unsigned int)k + 7) == 0xFD
       || (*(_DWORD *)(v35 + 4LL * (unsigned int)k + 4) & 0xFFFFFF) != 2LL;
          k = *(unsigned int *)(v35 + 4LL * (unsigned int)k) )
    {
LABEL_65:
      if ( (_DWORD)k == v37 )
        goto LABEL_294;
    }
    v39 = 2LL;
    v40 = L"hv";
    v41 = v35 + 12 + 4LL * (unsigned int)k - (_QWORD)L"hv";
    while ( 1 )
    {
      if ( *(const wchar_t *)((char *)v40 + v41) < *v40 || *(const wchar_t *)((char *)v40 + v41) > *v40 )
        goto LABEL_65;
      if ( v39 == 1 )
        break;
      --v39;
      ++v40;
    }
    if ( !(_DWORD)k )
LABEL_294:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x514,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v170[0]);
    v42 = *(_QWORD *)v4 + 4LL * (unsigned int)k;
    switch ( *(unsigned __int8 *)(v42 + 7) )
    {
      case 0xF6u:
        v43 = JsonImplementType<unsigned __int64>::GetUnchecked(v42);
LABEL_70:
        v44 = 0;
        goto LABEL_71;
      case 0xF7u:
        v43 = JsonImplementType<__int64>::GetUnchecked(v42);
        if ( v43 < 0x8000000000000000uLL )
          goto LABEL_70;
        break;
      case 0xF8u:
        v164 = JsonImplementType<double>::GetUnchecked(v42, k, (unsigned int)k, 1LL);
        if ( v164 >= 0.0 && v164 < 1.844674407370955e19 )
        {
          v165 = 0LL;
          if ( v164 >= 9.223372036854776e18 )
          {
            v164 = v164 - 9.223372036854776e18;
            if ( v164 < 9.223372036854776e18 )
              v165 = 0x8000000000000000uLL;
          }
          v43 = v165 + (unsigned int)(int)v164;
          goto LABEL_70;
        }
        break;
    }
    v43 = 0LL;
    v44 = 1;
LABEL_71:
    if ( v44 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v170[0]);
    *(_QWORD *)(a1 + 56) = v43;
    *(_OWORD *)pExceptionObject = *a3;
    v45 = (void **)(a1 + 64);
    if ( *(_DWORD **)pExceptionObject != v4 )
      __int2c();
    if ( v4[2] )
    {
      v46 = *(_QWORD *)v4;
      if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) >= 0xFEu )
      {
        v47 = *(_DWORD *)&pExceptionObject[8]
            + ((2 * (*(_DWORD *)(v46 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
        v48 = *(_DWORD *)(v46 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
        if ( (_DWORD)v47 != v48 )
        {
          for ( m = *(_DWORD *)(v46 + 4 * v47); ; m = *(_DWORD *)(v46 + 4LL * m) )
          {
            v50 = m;
            if ( *(_BYTE *)(v46 + 4LL * m + 7) != 0xFD && (*(_DWORD *)(v46 + 4LL * m + 4) & 0xFFFFFF) == 2LL )
              break;
LABEL_85:
            if ( m == v48 )
              goto LABEL_296;
          }
          v51 = 2LL;
          v52 = L"kn";
          v53 = v46 + 12 + 4LL * m - (_QWORD)L"kn";
          while ( 1 )
          {
            if ( *(const wchar_t *)((char *)v52 + v53) < *v52 || *(const wchar_t *)((char *)v52 + v53) > *v52 )
              goto LABEL_85;
            if ( v51 == 1 )
              break;
            --v51;
            ++v52;
          }
          if ( m )
          {
            v54 = *(_QWORD *)v4 + 4LL * m;
            if ( *(_BYTE *)(v54 + 7) == 0xF5 )
            {
              v55 = (const void *)(v54 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v54 + 4) & 0xFFFFFF) + 15) >> 2));
              v56 = (unsigned __int64)*(unsigned int *)(v54 + 8) >> 1;
              *(_QWORD *)pExceptionObject = v55;
              *(_QWORD *)&pExceptionObject[8] = v56;
              LOBYTE(v50) = 0;
              v57 = v56;
              v58 = v56;
              v59 = v55;
            }
            else
            {
              v59 = 0LL;
              v58 = 0LL;
              LOBYTE(v50) = 1;
              v56 = 0LL;
              v57 = 0LL;
              v55 = 0LL;
            }
            if ( (_BYTE)v50 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x3E3,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                (const char *)0x87C52502LL,
                v170[0]);
            v177[0] = 0LL;
            *(_QWORD *)&v178 = 0LL;
            *((_QWORD *)&v178 + 1) = 7LL;
            if ( v56 > 7 )
            {
              std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
                v177,
                v58,
                v50,
                v59);
            }
            else
            {
              *(_QWORD *)&v178 = v58;
              v60 = 2 * v57;
              memmove_0(v177, v55, v60);
              *(_WORD *)((char *)v177 + v60) = 0;
            }
            if ( v45 == v177 )
            {
              v61 = *((_QWORD *)&v178 + 1);
            }
            else
            {
              std::wstring::_Tidy_deallocate(a1 + 64);
              *(_OWORD *)v45 = *(_OWORD *)v177;
              *(_OWORD *)(a1 + 80) = v178;
              v61 = 7LL;
              LOWORD(v177[0]) = 0;
            }
            if ( v61 < 8 )
              goto LABEL_98;
            v33 = 2 * v61 + 2;
            v34 = v177[0];
            v62 = v177[0];
            if ( v33 < 0x1000 )
              goto LABEL_97;
            goto LABEL_286;
          }
        }
      }
    }
LABEL_296:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v170[0]);
  }
  v33 = 2 * v32 + 2;
  v34 = v177[0];
  if ( v33 < 0x1000
    || (v33 = 2 * v32 + 41,
        v34 = (void *)*((_QWORD *)v177[0] - 1),
        (unsigned __int64)((char *)v177[0] - (char *)v34 - 8) <= 0x1F) )
  {
    operator delete(v34, v33);
    goto LABEL_52;
  }
  while ( 1 )
  {
    do
    {
      v62 = (_BYTE *)_o__invalid_parameter_noinfo_noreturn(v34, v33);
      __debugbreak();
LABEL_286:
      v33 += 39LL;
      v34 = (void *)*((_QWORD *)v34 - 1);
    }
    while ( (unsigned __int64)(v62 - (_BYTE *)v34 - 8) > 0x1F );
LABEL_97:
    operator delete(v34, v33);
LABEL_98:
    *(_OWORD *)pExceptionObject = *a3;
    v63 = (void **)(a1 + 96);
    if ( *(_DWORD **)pExceptionObject != v4 )
      __int2c();
    if ( !v4[2] )
      goto LABEL_295;
    v64 = *(_QWORD *)v4;
    if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) < 0xFEu )
      goto LABEL_295;
    v65 = *(_DWORD *)&pExceptionObject[8]
        + ((2 * (*(_DWORD *)(v64 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
    v66 = *(_DWORD *)(v64 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
    if ( (_DWORD)v65 == v66 )
      goto LABEL_295;
    for ( n = *(_DWORD *)(v64 + 4 * v65); ; n = *(_DWORD *)(v64 + 4LL * n) )
    {
      v68 = n;
      if ( *(_BYTE *)(v64 + 4LL * n + 7) != 0xFD && (*(_DWORD *)(v64 + 4LL * n + 4) & 0xFFFFFF) == 2LL )
        break;
LABEL_111:
      if ( n == v66 )
        goto LABEL_295;
    }
    v69 = 2LL;
    v70 = L"vn";
    v71 = v64 + 12 + 4LL * n - (_QWORD)L"vn";
    while ( 1 )
    {
      if ( *(const wchar_t *)((char *)v70 + v71) < *v70 || *(const wchar_t *)((char *)v70 + v71) > *v70 )
        goto LABEL_111;
      if ( v69 == 1 )
        break;
      --v69;
      ++v70;
    }
    if ( !n )
LABEL_295:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v170[0]);
    v72 = *(_QWORD *)v4 + 4LL * n;
    if ( *(_BYTE *)(v72 + 7) == 0xF5 )
    {
      v73 = (const void *)(v72 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v72 + 4) & 0xFFFFFF) + 15) >> 2));
      v74 = (unsigned __int64)*(unsigned int *)(v72 + 8) >> 1;
      *(_QWORD *)pExceptionObject = v73;
      *(_QWORD *)&pExceptionObject[8] = v74;
      LOBYTE(v68) = 0;
      v75 = v74;
      v76 = v74;
      v77 = v73;
    }
    else
    {
      v77 = 0LL;
      v76 = 0LL;
      LOBYTE(v68) = 1;
      v74 = 0LL;
      v75 = 0LL;
      v73 = 0LL;
    }
    if ( (_BYTE)v68 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v170[0]);
    v177[0] = 0LL;
    *(_QWORD *)&v178 = 0LL;
    *((_QWORD *)&v178 + 1) = v30;
    if ( v74 > v30 )
    {
      std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v177, v76, v68, v77);
    }
    else
    {
      *(_QWORD *)&v178 = v76;
      v78 = 2 * v75;
      memmove_0(v177, v73, v78);
      *(_WORD *)((char *)v177 + v78) = 0;
    }
    if ( v63 == v177 )
    {
      v30 = *((_QWORD *)&v178 + 1);
    }
    else
    {
      std::wstring::_Tidy_deallocate(a1 + 96);
      *(_OWORD *)v63 = *(_OWORD *)v177;
      *(_OWORD *)(a1 + 112) = v178;
      LOWORD(v177[0]) = 0;
    }
    if ( v30 < 8 )
      break;
    v33 = 2 * v30 + 2;
    v34 = v177[0];
    if ( v33 >= 0x1000 )
    {
      v33 = 2 * v30 + 41;
      v34 = (void *)*((_QWORD *)v177[0] - 1);
      if ( (unsigned __int64)((char *)v177[0] - (char *)v34 - 8) > 0x1F )
        continue;
    }
    operator delete(v34, v33);
    break;
  }
  *(_OWORD *)pExceptionObject = *a3;
  if ( *(_DWORD **)pExceptionObject != v4 )
    __int2c();
  if ( !v4[2] )
    goto LABEL_293;
  v79 = *(_QWORD *)v4;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) < 0xFEu )
    goto LABEL_293;
  v80 = *(_DWORD *)&pExceptionObject[8]
      + ((2 * (*(_DWORD *)(v79 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
  v81 = *(_DWORD *)(v79 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
  if ( (_DWORD)v80 == v81 )
    goto LABEL_293;
  for ( ii = *(_DWORD *)(v79 + 4 * v80); ; ii = *(_DWORD *)(v79 + 4LL * ii) )
  {
    v83 = ii;
    if ( *(_BYTE *)(v79 + 4LL * ii + 7) != 0xFD && (*(_DWORD *)(v79 + 4LL * ii + 4) & 0xFFFFFF) == 2LL )
      break;
LABEL_137:
    if ( ii == v81 )
      goto LABEL_293;
  }
  v84 = 2LL;
  v85 = L"vt";
  v86 = v79 + 12 + 4LL * ii - (_QWORD)L"vt";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v85 + v86) < *v85 || *(const wchar_t *)((char *)v85 + v86) > *v85 )
      goto LABEL_137;
    if ( v84 == 1 )
      break;
    --v84;
    ++v85;
  }
  if ( !ii )
LABEL_293:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v170[0]);
  v87 = *(_QWORD *)v4 + 4LL * ii;
  switch ( *(unsigned __int8 *)(v87 + 7) )
  {
    case 0xF6u:
      v88 = (2 * (unsigned __int64)(*(_DWORD *)(v87 + 4) & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v87 + 8) )
      {
        case 1:
          v89 = *(unsigned __int8 *)(v87 + 4 * v88);
          break;
        case 2:
          v89 = *(unsigned __int16 *)(v87 + 4 * v88);
          break;
        case 4:
          v89 = *(unsigned int *)(v87 + 4 * v88);
          break;
        case 8:
          v89 = *(_QWORD *)(v87 + 4 * v88);
          break;
        default:
          v89 = 0LL;
          break;
      }
      break;
    case 0xF7u:
      v89 = JsonImplementType<__int64>::GetUnchecked(v87);
      if ( v89 >= 0x8000000000000000uLL )
        goto LABEL_308;
      break;
    case 0xF8u:
      v166 = JsonImplementType<double>::GetUnchecked(v87, v87, v83, 1LL);
      if ( v166 < 0.0 || v166 >= 1.844674407370955e19 )
        goto LABEL_308;
      v167 = 0LL;
      if ( v166 >= 9.223372036854776e18 )
      {
        v166 = v166 - 9.223372036854776e18;
        if ( v166 < 9.223372036854776e18 )
          v167 = 0x8000000000000000uLL;
      }
      v89 = v167 + (unsigned int)(int)v166;
      break;
    default:
      goto LABEL_308;
  }
  if ( v89 >= 0x100000000LL )
  {
LABEL_308:
    *(_DWORD *)(a1 + 128) = 0;
    v90 = 1;
    goto LABEL_148;
  }
  *(_DWORD *)(a1 + 128) = v89;
  v90 = 0;
LABEL_148:
  if ( v90 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v170[0]);
  *(_OWORD *)pExceptionObject = *a3;
  if ( *(_DWORD **)pExceptionObject != v4 )
    __int2c();
  if ( !v4[2] )
    goto LABEL_292;
  v91 = *(_QWORD *)v4;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) < 0xFEu )
    goto LABEL_292;
  v92 = *(_DWORD *)&pExceptionObject[8]
      + ((2 * (*(_DWORD *)(v91 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
  v93 = *(_DWORD *)(v91 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
  if ( (_DWORD)v92 == v93 )
    goto LABEL_292;
  for ( jj = *(_DWORD *)(v91 + 4 * v92); ; jj = *(_DWORD *)(v91 + 4LL * jj) )
  {
    v95 = jj;
    if ( *(_BYTE *)(v91 + 4LL * jj + 7) != 0xFD && (*(_DWORD *)(v91 + 4LL * jj + 4) & 0xFFFFFF) == 2LL )
      break;
LABEL_162:
    if ( jj == v93 )
      goto LABEL_292;
  }
  v96 = 2LL;
  v97 = L"op";
  v98 = v91 + 12 + 4LL * jj - (_QWORD)L"op";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v97 + v98) < *v97 || *(const wchar_t *)((char *)v97 + v98) > *v97 )
      goto LABEL_162;
    if ( v96 == 1 )
      break;
    --v96;
    ++v97;
  }
  if ( !jj )
LABEL_292:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v170[0]);
  v99 = *(_QWORD *)v4 + 4LL * jj;
  switch ( *(unsigned __int8 *)(v99 + 7) )
  {
    case 0xF6u:
      v100 = (2 * (unsigned __int64)(*(_DWORD *)(v99 + 4) & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v99 + 8) )
      {
        case 1:
          v101 = *(unsigned __int8 *)(v99 + 4 * v100);
          break;
        case 2:
          v101 = *(unsigned __int16 *)(v99 + 4 * v100);
          break;
        case 4:
          v101 = *(unsigned int *)(v99 + 4 * v100);
          break;
        case 8:
          v101 = *(_QWORD *)(v99 + 4 * v100);
          break;
        default:
          v101 = 0LL;
          break;
      }
      break;
    case 0xF7u:
      v101 = JsonImplementType<__int64>::GetUnchecked(v99);
      if ( v101 >= 0x8000000000000000uLL )
        goto LABEL_311;
      break;
    case 0xF8u:
      v168 = JsonImplementType<double>::GetUnchecked(v99, v99, v95, 1LL);
      if ( v168 < 0.0 || v168 >= 1.844674407370955e19 )
        goto LABEL_311;
      v169 = 0LL;
      if ( v168 >= 9.223372036854776e18 )
      {
        v168 = v168 - 9.223372036854776e18;
        if ( v168 < 9.223372036854776e18 )
          v169 = 0x8000000000000000uLL;
      }
      v101 = v169 + (unsigned int)(int)v168;
      break;
    default:
      goto LABEL_311;
  }
  if ( v101 >= 0x100000000LL )
  {
LABEL_311:
    LODWORD(v101) = 0;
    v102 = 1;
    goto LABEL_173;
  }
  v102 = 0;
LABEL_173:
  if ( v102 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v170[0]);
  *(_OWORD *)v177 = *(_OWORD *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                                 &v174,
                                 (unsigned int)v101,
                                 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(*(__m128i *)v177) )
  {
    LOBYTE(v170[0]) = 1;
    v170[1] = dword_18038FF28[(__int64)v177[1]];
  }
  else
  {
    LOBYTE(v170[0]) = 0;
    v170[1] = 0;
  }
  if ( !LOBYTE(v170[0]) )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)v177,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)v177;
  }
  LOBYTE(v170[0]) = 1;
  *(_QWORD *)(a1 + 132) = *(_QWORD *)v170;
  *(_OWORD *)pExceptionObject = *a3;
  v103 = (__int64 **)(a1 + 144);
  *(_QWORD *)v171 = a1 + 144;
  if ( *(_DWORD **)pExceptionObject != v4 )
    __int2c();
  v104 = 0;
  v105 = v4[2];
  if ( v105 )
  {
    v106 = *(_QWORD *)v4;
    if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * *(unsigned int *)&pExceptionObject[8] + 7) >= 0xFEu )
    {
      v107 = *(_DWORD *)&pExceptionObject[8]
           + ((2 * (*(_DWORD *)(v106 + 4LL * *(unsigned int *)&pExceptionObject[8] + 4) & 0xFFFFFFu) + 15) >> 2);
      v108 = *(_DWORD *)(v106 + 4LL * *(unsigned int *)&pExceptionObject[8] + 8);
      if ( (_DWORD)v107 != v108 )
      {
        for ( kk = *(_DWORD *)(v106 + 4 * v107); ; kk = *(_DWORD *)(v106 + 4LL * kk) )
        {
          if ( *(_BYTE *)(v106 + 4LL * kk + 7) != 0xFD && (*(_DWORD *)(v106 + 4LL * kk + 4) & 0xFFFFFF) == 2LL )
          {
            v110 = 2LL;
            v111 = L"vl";
            v112 = v106 + 12 + 4LL * kk - (_QWORD)L"vl";
            while ( *(const wchar_t *)((char *)v111 + v112) >= *v111 && *(const wchar_t *)((char *)v111 + v112) <= *v111 )
            {
              if ( v110 == 1 )
              {
                v104 = kk;
                v113 = 0;
                if ( !kk )
                  goto LABEL_216;
                goto LABEL_193;
              }
              --v110;
              ++v111;
            }
          }
          if ( kk == v108 )
            break;
        }
      }
    }
  }
LABEL_216:
  v113 = 1;
LABEL_193:
  if ( v113 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v171[0]);
  v114 = *(_QWORD *)v4;
  v115 = v104;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * v104 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v171[0]);
  if ( v105 )
  {
    v116 = (unsigned int *)(v114 + 4LL * (v104 + ((2 * (*(_DWORD *)(v114 + 4LL * v104 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v117 = *v116;
      v116 = (unsigned int *)(v114 + 4 * v117);
    }
    while ( *((_BYTE *)v116 + 7) == 0xFD );
    v118 = (unsigned int *)(v114 + 4LL * *(unsigned int *)(v114 + 4 * v115 + 8));
    do
    {
      v6 = *v118;
      v118 = (unsigned int *)(v114 + 4 * v6);
    }
    while ( *((_BYTE *)v118 + 7) == 0xFD );
  }
  else
  {
    LODWORD(v117) = 0;
  }
  while ( (_DWORD)v117 != (_DWORD)v6 )
  {
    v128 = (unsigned int)v117;
    v129 = *(_QWORD *)v4 + 4LL * (unsigned int)v117;
    if ( *(_BYTE *)(v129 + 7) == 0xF5 )
    {
      v130 = (unsigned __int64)*(unsigned int *)(v129 + 8) >> 1;
      *(_QWORD *)&v174 = v129 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v129 + 4) & 0xFFFFFF) + 15) >> 2);
      *((_QWORD *)&v174 + 1) = v130;
      *(_OWORD *)v177 = v174;
      v131 = 0;
      v132 = *((_QWORD *)&v174 + 1);
      v133 = v174;
    }
    else
    {
      v133 = 0LL;
      v132 = 0LL;
      v131 = 1;
    }
    if ( v131 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v171[0]);
    v134 = *v103;
    *(_OWORD *)pExceptionObject = (unsigned __int64)v103;
    v135 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
    *(_QWORD *)&pExceptionObject[8] = v135;
    v136 = (char *)(v135 + 32);
    std::wstring::wstring(v135 + 32, v133, v132);
    *(_QWORD *)v135 = v134;
    *(_QWORD *)(v135 + 8) = v134;
    *(_QWORD *)(v135 + 16) = v134;
    *(_WORD *)(v135 + 24) = 0;
    v137 = *(__int64 ***)v171;
    v138 = **(__int64 ***)v171;
    v139 = *(__int64 **)(**(_QWORD **)v171 + 8LL);
    v140 = 0;
    v141 = **(__int64 ***)v171;
    v142 = (unsigned __int64 *)(v135 + 48);
    if ( !*((_BYTE *)v139 + 25) )
    {
      v143 = *(__int64 **)(**(_QWORD **)v171 + 8LL);
      while ( 1 )
      {
        v139 = v143;
        v144 = (char *)(v143 + 4);
        v145 = (char *)(v135 + 32);
        if ( *(_QWORD *)(v135 + 56) >= 8uLL )
          v145 = *(char **)v136;
        v146 = v143[6];
        if ( (unsigned __int64)v143[7] >= 8 )
          v144 = *(char **)v144;
        v147 = v143[6];
        if ( *v142 < v146 )
          v147 = *v142;
        if ( v147 )
        {
          v151 = v144 - v145;
          while ( 1 )
          {
            if ( *(_WORD *)&v145[v151] > *(_WORD *)v145 )
            {
              v155 = 1;
              goto LABEL_304;
            }
            if ( *(_WORD *)&v145[v151] < *(_WORD *)v145 )
              break;
            if ( v147 == 1 )
              goto LABEL_234;
            --v147;
            v145 += 2;
          }
          v155 = -1;
LABEL_304:
          if ( v155 < 0 )
          {
LABEL_305:
            v140 = 0;
            v143 = (__int64 *)v143[2];
            goto LABEL_236;
          }
        }
        else
        {
LABEL_234:
          if ( v146 < *v142 )
            goto LABEL_305;
        }
        v140 = 1;
        v141 = v143;
        v143 = (__int64 *)*v143;
LABEL_236:
        if ( *((_BYTE *)v143 + 25) )
        {
          v137 = *(__int64 ***)v171;
          break;
        }
      }
    }
    if ( *((_BYTE *)v141 + 25) )
      goto LABEL_318;
    v148 = v141 + 4;
    v149 = v141[6];
    if ( (unsigned __int64)v141[7] >= 8 )
      v148 = (_QWORD *)*v148;
    if ( *(_QWORD *)(v135 + 56) >= 8uLL )
      v136 = *(char **)v136;
    v150 = *v142;
    if ( v149 < *v142 )
      v150 = v141[6];
    if ( v150 )
    {
      v153 = v136 - (char *)v148;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v148 + v153) > *(_WORD *)v148 )
        {
          v156 = 1;
          goto LABEL_317;
        }
        if ( *(_WORD *)((char *)v148 + v153) < *(_WORD *)v148 )
          break;
        if ( v150 == 1 )
          goto LABEL_246;
        --v150;
        v148 = (_QWORD *)((char *)v148 + 2);
      }
      v156 = -1;
LABEL_317:
      if ( v156 < 0 )
      {
LABEL_318:
        v157 = *(_QWORD *)(v173 + 152);
        if ( v157 == 0x3FFFFFFFFFFFFFFLL )
          std::_Throw_tree_length_error();
        *(_QWORD *)&pExceptionObject[8] = 0LL;
        *(_QWORD *)(v173 + 152) = v157 + 1;
        *(_QWORD *)(v135 + 8) = v139;
        if ( v139 == v138 )
        {
          *v138 = v135;
          v138[1] = v135;
          v138[2] = v135;
          *(_BYTE *)(v135 + 24) = 1;
          goto LABEL_264;
        }
        if ( v140 )
        {
          *v139 = v135;
          if ( v139 == (__int64 *)*v138 )
            *v138 = v135;
        }
        else
        {
          v139[2] = v135;
          if ( v139 == (__int64 *)v138[2] )
            v138[2] = v135;
        }
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_332:
            v159 = *(_QWORD *)(v135 + 8);
            if ( *(_BYTE *)(v159 + 24) )
            {
              *(_BYTE *)(v138[1] + 24) = 1;
              goto LABEL_264;
            }
            v160 = *(__int64 **)(v159 + 8);
            v158 = *v160;
            if ( v159 != *v160 )
              break;
            v158 = v160[2];
            if ( !*(_BYTE *)(v158 + 24) )
              goto LABEL_378;
            if ( v135 == *(_QWORD *)(v159 + 16) )
            {
              v135 = *(_QWORD *)(v135 + 8);
              std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Lrotate(
                v137,
                v159);
            }
            *(_BYTE *)(*(_QWORD *)(v135 + 8) + 24LL) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v135 + 8) + 8LL) + 24LL) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Rrotate(
              v137,
              *(_QWORD *)(*(_QWORD *)(v135 + 8) + 8LL));
          }
          if ( !*(_BYTE *)(v158 + 24) )
          {
LABEL_378:
            *(_BYTE *)(v159 + 24) = 1;
            *(_BYTE *)(v158 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v135 + 8) + 8LL) + 24LL) = 0;
            v135 = *(_QWORD *)(*(_QWORD *)(v135 + 8) + 8LL);
            goto LABEL_332;
          }
          if ( v135 == *(_QWORD *)v159 )
          {
            v135 = *(_QWORD *)(v135 + 8);
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<Microsoft::Diagnostics::DimensionValue>>>>::_Rrotate(
              v137,
              v159);
          }
          *(_BYTE *)(*(_QWORD *)(v135 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v135 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AggregateField>>>::_Lrotate(
            v137,
            *(_QWORD *)(*(_QWORD *)(v135 + 8) + 8LL));
        }
      }
    }
    else
    {
LABEL_246:
      if ( *v142 < v149 )
        goto LABEL_318;
    }
    std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(pExceptionObject);
LABEL_264:
    v4 = v175;
    v152 = (unsigned int *)(*v175 + 4 * v128);
    do
    {
      v117 = *v152;
      v152 = (unsigned int *)(*v175 + 4 * v117);
    }
    while ( *((_BYTE *)v152 + 7) == 0xFD );
    v103 = *(__int64 ***)v171;
  }
  *(_OWORD *)v177 = *v176;
  if ( v177[0] != v4 )
    __int2c();
  if ( !v4[2] )
    goto LABEL_298;
  v119 = *(_QWORD *)v4;
  if ( *(_BYTE *)(*(_QWORD *)v4 + 4LL * LODWORD(v177[1]) + 7) < 0xFEu )
    goto LABEL_298;
  v120 = LODWORD(v177[1]) + ((2 * (*(_DWORD *)(v119 + 4LL * LODWORD(v177[1]) + 4) & 0xFFFFFFu) + 15) >> 2);
  v121 = *(_DWORD *)(v119 + 4LL * LODWORD(v177[1]) + 8);
  if ( (_DWORD)v120 == v121 )
    goto LABEL_298;
  for ( mm = *(_DWORD *)(v119 + 4 * v120);
        *(_BYTE *)(v119 + 4LL * mm + 7) == 0xFD || (*(_DWORD *)(v119 + 4LL * mm + 4) & 0xFFFFFF) != 3;
        mm = *(_DWORD *)(v119 + 4LL * mm) )
  {
LABEL_214:
    if ( mm == v121 )
      goto LABEL_298;
  }
  v123 = 3LL;
  v124 = L"tas";
  v125 = v119 + 4 * (mm + 3LL) - (_QWORD)L"tas";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v124 + v125) < *v124 || *(const wchar_t *)((char *)v124 + v125) > *v124 )
      goto LABEL_214;
    if ( v123 == 1 )
      break;
    --v123;
    ++v124;
  }
  if ( !mm )
LABEL_298:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v171[0]);
  v126 = *(_QWORD *)v4 + 4LL * mm;
  if ( *(_BYTE *)(v126 + 7) != 0xF9 )
  {
    *(_BYTE *)(v173 + 160) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v171[0]);
  }
  result = JsonImplementType<bool>::GetUnchecked(v126);
  *(_BYTE *)(v173 + 160) = result;
  return result;
}
