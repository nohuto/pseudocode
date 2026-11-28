/*
 * XREFs of ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180039810
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180038F70 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180038FDC (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800390D4 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18003A4C0 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003B7B0 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x1800844C8 (--$emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rax
  unsigned int i; // edx
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // r11
  const wchar_t *j; // rax
  __int64 v15; // rcx
  unsigned __int64 Unchecked; // rax
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rax
  unsigned int k; // edx
  int v21; // ebx
  __int64 v22; // r9
  __int64 v23; // r11
  const wchar_t *m; // rax
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int128 *v27; // rdi
  __m128i v28; // xmm0
  __int64 v29; // rcx
  int v30; // r14d
  __int64 v31; // rax
  unsigned int n; // edx
  char v33; // bl
  int v34; // esi
  __int64 v35; // r9
  __int64 v36; // r11
  const wchar_t *ii; // rax
  __int64 v38; // rdx
  const void *v39; // r9
  unsigned __int64 v40; // rdx
  __int64 v41; // rbx
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 *v44; // rdi
  __int64 v45; // rcx
  int v46; // r14d
  __int64 v47; // rax
  unsigned int jj; // edx
  char v49; // bl
  int v50; // esi
  __int64 v51; // r9
  __int64 v52; // r11
  const wchar_t *kk; // rax
  __int64 v54; // rdx
  const void *v55; // r9
  unsigned __int64 v56; // rdx
  __int64 v57; // rbx
  __int128 v58; // xmm1
  __int128 v59; // xmm0
  _WORD *v60; // rax
  __int128 *v61; // rdi
  __int64 v62; // rcx
  int v63; // r14d
  __int64 v64; // rax
  unsigned int mm; // edx
  char v66; // bl
  int v67; // esi
  __int64 v68; // rdx
  const void *v69; // r9
  unsigned __int64 v70; // rdx
  __int64 v71; // rbx
  __int128 v72; // xmm1
  __int128 v73; // xmm0
  _WORD *v74; // rax
  Microsoft::Diagnostics::SinglePropertyFilterDef *v75; // r14
  __int64 v76; // rcx
  int v77; // edi
  __int64 v78; // rax
  unsigned int nn; // r8d
  char v80; // r10
  __int64 v81; // r9
  __int64 v82; // r11
  const wchar_t *i1; // rax
  __int64 v84; // r11
  __int64 v85; // rdx
  unsigned int *v86; // r8
  unsigned int *v87; // r8
  __int64 v88; // rdi
  __int64 v89; // rbx
  __int64 v90; // rcx
  char v91; // al
  Microsoft::Diagnostics::SinglePropertyFilterDef *v92; // rcx
  Microsoft::Diagnostics::SinglePropertyFilterDef *v93; // rdx
  unsigned int *v94; // rax
  double v95; // xmm0_8
  unsigned __int64 v96; // rcx
  double v97; // xmm0_8
  unsigned __int64 v98; // rcx
  __m128i pExceptionObject; // [rsp+20h] [rbp-49h] BYREF
  __m128i v100; // [rsp+40h] [rbp-29h] BYREF
  Microsoft::Diagnostics::SinglePropertyFilterDef *v101[2]; // [rsp+50h] [rbp-19h]
  __int128 v102; // [rsp+60h] [rbp-9h] BYREF
  __int128 v103; // [rsp+70h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v3 = *a3;
  v101[0] = (Microsoft::Diagnostics::SinglePropertyFilterDef *)a1;
  pExceptionObject = v3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &pExceptionObject);
  pExceptionObject = *a3;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v8 = *(_DWORD *)(v7 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v9 = pExceptionObject.m128i_i32[2]
         + ((2 * (*(_DWORD *)(v7 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v9 != v8 )
      {
        for ( i = *(_DWORD *)(v7 + 4 * v9); ; i = *(_DWORD *)(v7 + 4LL * i) )
        {
          v11 = *(unsigned __int8 *)(v7 + 4LL * i + 7);
          if ( (_BYTE)v11 != 0xFD && (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFF) == 2 )
            break;
LABEL_14:
          if ( i == v8 )
            goto LABEL_24;
        }
        v12 = 2LL;
        v13 = v7 + 12 + 4LL * i - (_QWORD)L"mo";
        for ( j = L"mo"; ; ++j )
        {
          if ( *(const wchar_t *)((char *)j + v13) < *j || *(const wchar_t *)((char *)j + v13) > *j )
            goto LABEL_14;
          if ( v12 == 1 )
            break;
          --v12;
        }
        if ( i )
        {
          v15 = v7 + 4LL * i;
          switch ( v11 )
          {
            case 246:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v15);
              break;
            case 247:
              Unchecked = JsonImplementType<__int64>::GetUnchecked(v15);
              if ( Unchecked >= 0x8000000000000000uLL )
                goto LABEL_147;
              break;
            case 248:
              v95 = JsonImplementType<double>::GetUnchecked(v15);
              if ( v95 < 0.0 || v95 >= 1.844674407370955e19 )
                goto LABEL_147;
              v96 = 0LL;
              if ( v95 >= 9.223372036854776e18 )
              {
                v95 = v95 - 9.223372036854776e18;
                if ( v95 < 9.223372036854776e18 )
                  v96 = 0x8000000000000000uLL;
              }
              Unchecked = v96 + (unsigned int)(int)v95;
              break;
            default:
              goto LABEL_147;
          }
          if ( Unchecked < 0x100000000LL )
          {
            pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                             &v102,
                                             (unsigned int)Unchecked,
                                             0LL);
            if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
            {
              v100.m128i_i8[0] = 1;
              v100.m128i_i32[1] = dword_1803518C0[pExceptionObject.m128i_i64[1]];
            }
            else
            {
              v100.m128i_i8[0] = 0;
              v100.m128i_i32[1] = 0;
            }
            if ( !v100.m128i_i8[0] )
            {
              std::logic_error::logic_error(
                (std::logic_error *)&pExceptionObject,
                "MathOperator::_from_integral: invalid argument");
              throw (std::runtime_error *)&pExceptionObject;
            }
            pExceptionObject.m128i_i32[1] = v100.m128i_i32[1];
            pExceptionObject.m128i_i8[0] = 1;
            *(_QWORD *)(a1 + 60) = pExceptionObject.m128i_i64[0];
            goto LABEL_24;
          }
LABEL_147:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3A4,
            (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            pExceptionObject.m128i_i32[0]);
        }
      }
    }
  }
LABEL_24:
  pExceptionObject = *a3;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_90;
  v17 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_90;
  v18 = *(_DWORD *)(v17 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v19 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v17 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v19 == v18 )
    goto LABEL_90;
  for ( k = *(_DWORD *)(v17 + 4 * v19); ; k = *(_DWORD *)(v17 + 4LL * k) )
  {
    v21 = *(unsigned __int8 *)(v17 + 4LL * k + 7);
    if ( (_BYTE)v21 != 0xFD && (*(_DWORD *)(v17 + 4LL * k + 4) & 0xFFFFFF) == 2 )
      break;
LABEL_37:
    if ( k == v18 )
      goto LABEL_90;
  }
  v22 = 2LL;
  v23 = v17 + 12 + 4LL * k - (_QWORD)L"op";
  for ( m = L"op"; ; ++m )
  {
    if ( *(const wchar_t *)((char *)m + v23) < *m || *(const wchar_t *)((char *)m + v23) > *m )
      goto LABEL_37;
    if ( v22 == 1 )
      break;
    --v22;
  }
  if ( !k )
LABEL_90:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      pExceptionObject.m128i_i32[0]);
  v25 = v17 + 4LL * k;
  if ( v21 == 246 )
  {
    v26 = JsonImplementType<unsigned __int64>::GetUnchecked(v25);
    goto LABEL_42;
  }
  if ( v21 == 247 )
  {
    v26 = JsonImplementType<__int64>::GetUnchecked(v25);
    if ( v26 >= 0x8000000000000000uLL )
      goto LABEL_148;
  }
  else
  {
    if ( v21 != 248 || (v97 = JsonImplementType<double>::GetUnchecked(v25), v97 < 0.0) || v97 >= 1.844674407370955e19 )
LABEL_148:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3A4,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        pExceptionObject.m128i_i32[0]);
    v98 = 0LL;
    if ( v97 >= 9.223372036854776e18 )
    {
      v97 = v97 - 9.223372036854776e18;
      if ( v97 < 9.223372036854776e18 )
        v98 = 0x8000000000000000uLL;
    }
    v26 = v98 + (unsigned int)(int)v97;
  }
LABEL_42:
  if ( v26 >= 0x100000000LL )
    goto LABEL_148;
  v100 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                       &v102,
                       (unsigned int)v26,
                       0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v100) )
  {
    pExceptionObject.m128i_i8[0] = 1;
    pExceptionObject.m128i_i32[1] = dword_1803518D0[v100.m128i_i64[1]];
  }
  else
  {
    pExceptionObject.m128i_i8[0] = 0;
    pExceptionObject.m128i_i32[1] = 0;
  }
  if ( !pExceptionObject.m128i_i8[0] )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v27 = (__int128 *)(a1 + 80);
  v28 = *a3;
  v100.m128i_i32[1] = pExceptionObject.m128i_i32[1];
  v100.m128i_i8[0] = 1;
  *(_QWORD *)(a1 + 68) = v100.m128i_i64[0];
  pExceptionObject = v28;
  if ( v28.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_89;
  v29 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_89;
  v30 = *(_DWORD *)(v29 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v31 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v29 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v31 == v30 )
    goto LABEL_89;
  for ( n = *(_DWORD *)(v29 + 4 * v31); ; n = *(_DWORD *)(v29 + 4LL * n) )
  {
    v33 = *(_BYTE *)(v29 + 4LL * n + 7);
    if ( v33 != -3 )
    {
      v34 = *(_DWORD *)(v29 + 4LL * n + 4);
      if ( (v34 & 0xFFFFFF) == 3 )
        break;
    }
LABEL_59:
    if ( n == v30 )
      goto LABEL_89;
  }
  v35 = 3LL;
  v36 = v29 + 12 + 4LL * n - (_QWORD)L"trn";
  for ( ii = L"trn"; ; ++ii )
  {
    if ( *(const wchar_t *)((char *)ii + v36) < *ii || *(const wchar_t *)((char *)ii + v36) > *ii )
      goto LABEL_59;
    if ( v35 == 1 )
      break;
    --v35;
  }
  if ( !n )
LABEL_89:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33F,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      pExceptionObject.m128i_i32[0]);
  v38 = v29 + 4LL * n;
  if ( v33 != -11 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x349,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      pExceptionObject.m128i_i32[0]);
  *(_QWORD *)&v103 = 0LL;
  LOWORD(v102) = 0;
  *((_QWORD *)&v103 + 1) = 7LL;
  v39 = (const void *)(v38 + 4 * ((2 * (unsigned __int64)(v34 & 0xFFFFFF) + 15) >> 2));
  v40 = (unsigned __int64)*(unsigned int *)(v38 + 8) >> 1;
  if ( v40 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(&v102);
  }
  else
  {
    v41 = 2 * v40;
    *(_QWORD *)&v103 = v40;
    memmove_0(&v102, v39, 2 * v40);
    *(_WORD *)((char *)&v102 + v41) = 0;
  }
  if ( v27 != &v102 )
  {
    std::wstring::_Tidy_deallocate(v27);
    v42 = v103;
    *(_QWORD *)&v103 = 0LL;
    v43 = v102;
    *((_QWORD *)&v103 + 1) = 7LL;
    LOWORD(v102) = 0;
    *v27 = v43;
    v27[1] = v42;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v102);
  v44 = (__int128 *)((char *)v101[0] + 112);
  pExceptionObject = *a3;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v45 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v46 = *(_DWORD *)(v45 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v47 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v45 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v47 != v46 )
      {
        for ( jj = *(_DWORD *)(v45 + 4 * v47); ; jj = *(_DWORD *)(v45 + 4LL * jj) )
        {
          v49 = *(_BYTE *)(v45 + 4LL * jj + 7);
          if ( v49 != -3 )
          {
            v50 = *(_DWORD *)(v45 + 4LL * jj + 4);
            if ( (v50 & 0xFFFFFF) == 2 )
            {
              v51 = 2LL;
              v52 = v45 + 12 + 4LL * jj - (_QWORD)L"bm";
              for ( kk = L"bm";
                    *(const wchar_t *)((char *)kk + v52) >= *kk && *(const wchar_t *)((char *)kk + v52) <= *kk;
                    ++kk )
              {
                if ( v51 == 1 )
                {
                  if ( !jj )
                    goto LABEL_91;
                  v54 = v45 + 4LL * jj;
                  if ( v49 != -11 )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x349,
                      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      pExceptionObject.m128i_i32[0]);
                  *(_QWORD *)&v103 = 0LL;
                  LOWORD(v102) = 0;
                  *((_QWORD *)&v103 + 1) = 7LL;
                  v55 = (const void *)(v54 + 4 * ((2 * (unsigned __int64)(v50 & 0xFFFFFF) + 15) >> 2));
                  v56 = (unsigned __int64)*(unsigned int *)(v54 + 8) >> 1;
                  if ( v56 > 7 )
                  {
                    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(&v102);
                  }
                  else
                  {
                    v57 = 2 * v56;
                    *(_QWORD *)&v103 = v56;
                    memmove_0(&v102, v55, 2 * v56);
                    *(_WORD *)((char *)&v102 + v57) = 0;
                  }
                  if ( v44 != &v102 )
                  {
                    std::wstring::_Tidy_deallocate(v44);
                    v58 = v103;
                    *(_QWORD *)&v103 = 0LL;
                    v59 = v102;
                    *((_QWORD *)&v103 + 1) = 7LL;
                    LOWORD(v102) = 0;
                    *v44 = v59;
                    v44[1] = v58;
                  }
                  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v102);
                  goto LABEL_94;
                }
                --v51;
              }
            }
          }
          if ( jj == v46 )
            break;
        }
      }
    }
  }
LABEL_91:
  v60 = (_WORD *)((char *)v101[0] + 112);
  if ( *((_QWORD *)v101[0] + 17) >= 8uLL )
    v60 = *(_WORD **)v44;
  *((_QWORD *)v101[0] + 16) = 0LL;
  *v60 = 0;
LABEL_94:
  v61 = (__int128 *)((char *)v101[0] + 144);
  pExceptionObject = *a3;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_113;
  v62 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_113;
  v63 = *(_DWORD *)(v62 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v64 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v62 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v64 == v63 )
    goto LABEL_113;
  for ( mm = *(_DWORD *)(v62 + 4 * v64); ; mm = *(_DWORD *)(v62 + 4LL * mm) )
  {
    v66 = *(_BYTE *)(v62 + 4LL * mm + 7);
    if ( v66 != -3 )
    {
      v67 = *(_DWORD *)(v62 + 4LL * mm + 4);
      if ( (v67 & 0xFFFFFF) == 1
        && *(_WORD *)(v62 + 12 + 4LL * mm) >= aC_0[0]
        && *(_WORD *)(v62 + 12 + 4LL * mm) <= aC_0[0] )
      {
        break;
      }
    }
    if ( mm == v63 )
      goto LABEL_113;
  }
  if ( mm )
  {
    v68 = v62 + 4LL * mm;
    if ( v66 != -11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x349,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        pExceptionObject.m128i_i32[0]);
    *(_QWORD *)&v103 = 0LL;
    LOWORD(v102) = 0;
    *((_QWORD *)&v103 + 1) = 7LL;
    v69 = (const void *)(v68 + 4 * ((2 * (unsigned __int64)(v67 & 0xFFFFFF) + 15) >> 2));
    v70 = (unsigned __int64)*(unsigned int *)(v68 + 8) >> 1;
    if ( v70 > 7 )
    {
      std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(&v102);
    }
    else
    {
      v71 = 2 * v70;
      *(_QWORD *)&v103 = v70;
      memmove_0(&v102, v69, 2 * v70);
      *(_WORD *)((char *)&v102 + v71) = 0;
    }
    if ( v61 != &v102 )
    {
      std::wstring::_Tidy_deallocate(v61);
      v72 = v103;
      *(_QWORD *)&v103 = 0LL;
      v73 = v102;
      *((_QWORD *)&v103 + 1) = 7LL;
      LOWORD(v102) = 0;
      *v61 = v73;
      v61[1] = v72;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v102);
  }
  else
  {
LABEL_113:
    v74 = (_WORD *)((char *)v101[0] + 144);
    if ( *((_QWORD *)v101[0] + 21) >= 8uLL )
      v74 = *(_WORD **)v61;
    *((_QWORD *)v101[0] + 20) = 0LL;
    *v74 = 0;
  }
  v75 = v101[0];
  pExceptionObject = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
    (__int64 *)a2,
    (__int64)&pExceptionObject,
    (_QWORD *)v101[0] + 22);
  pExceptionObject = *a3;
  if ( pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_140;
  v76 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_140;
  v77 = *(_DWORD *)(v76 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v78 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v76 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v78 == v77 )
    goto LABEL_140;
  for ( nn = *(_DWORD *)(v76 + 4 * v78); ; nn = *(_DWORD *)(v76 + 4LL * nn) )
  {
    v80 = *(_BYTE *)(v76 + 4LL * nn + 7);
    if ( v80 != -3 && (*(_DWORD *)(v76 + 4LL * nn + 4) & 0xFFFFFF) == 2 )
      break;
LABEL_129:
    if ( nn == v77 )
      goto LABEL_140;
  }
  v81 = 2LL;
  v82 = v76 + 12 + 4LL * nn - (_QWORD)L"vl";
  for ( i1 = L"vl"; ; ++i1 )
  {
    if ( *(const wchar_t *)((char *)i1 + v82) < *i1 || *(const wchar_t *)((char *)i1 + v82) > *i1 )
      goto LABEL_129;
    if ( v81 == 1 )
      break;
    --v81;
  }
  if ( !nn )
LABEL_140:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      pExceptionObject.m128i_i32[0]);
  v84 = nn;
  if ( v80 != -2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x329,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      pExceptionObject.m128i_i32[0]);
  LODWORD(v85) = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v86 = (unsigned int *)(v76 + 4LL * (nn + ((2 * (*(_DWORD *)(v76 + 4LL * nn + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v85 = *v86;
      v86 = (unsigned int *)(v76 + 4 * v85);
    }
    while ( *((_BYTE *)v86 + 7) == 0xFD );
  }
  v87 = (unsigned int *)(v76 + 4LL * *(unsigned int *)(v76 + 4 * v84 + 8));
  do
  {
    v88 = *v87;
    v87 = (unsigned int *)(v76 + 4 * v88);
  }
  while ( *((_BYTE *)v87 + 7) == 0xFD );
  while ( (_DWORD)v85 != (_DWORD)v88 )
  {
    v89 = (unsigned int)v85;
    v90 = *(_QWORD *)a2 + 4LL * (unsigned int)v85;
    if ( *(_BYTE *)(v90 + 7) == 0xF5 )
    {
      v101[0] = (Microsoft::Diagnostics::SinglePropertyFilterDef *)(v90
                                                                  + 4
                                                                  * ((2 * (*(_DWORD *)(v90 + 4) & 0xFFFFFFuLL) + 15) >> 2));
      v101[1] = (Microsoft::Diagnostics::SinglePropertyFilterDef *)((unsigned __int64)*(unsigned int *)(v90 + 8) >> 1);
      v91 = 0;
      pExceptionObject = *(__m128i *)v101;
      v92 = v101[1];
      v93 = v101[0];
    }
    else
    {
      v93 = 0LL;
      v92 = 0LL;
      v91 = 1;
    }
    if ( v91 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32D,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        pExceptionObject.m128i_i32[0]);
    pExceptionObject.m128i_i64[0] = (__int64)v92;
    v100.m128i_i64[0] = (__int64)v93;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::emplace<wchar_t const *,unsigned __int64>(
      (char *)v75 + 200,
      &v102,
      &v100,
      &pExceptionObject);
    v94 = (unsigned int *)(*(_QWORD *)a2 + 4 * v89);
    do
    {
      v85 = *v94;
      v94 = (unsigned int *)(*(_QWORD *)a2 + 4 * v85);
    }
    while ( *((_BYTE *)v94 + 7) == 0xFD );
  }
  Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers(v75);
}
