/*
 * XREFs of ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180028B40
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800284E4 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x180028550 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800297B0 (-EstablishParseDynamicMembers@SinglePropertyFilterDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18002AF90 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18002B580 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x180030940 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ??$_Emplace@PEB_W_K@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@_N@1@$$QEAPEB_W$$QEA_K@Z @ 0x180031D54 (--$_Emplace@PEB_W_K@-$_Tree@V-$_Tset_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9CD8 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::SinglePropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __int64 v6; // rcx
  int v7; // ebx
  __int64 v8; // rax
  __int64 i; // rdx
  __int64 v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // r11
  __int64 v13; // rcx
  unsigned __int64 Unchecked; // rax
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rax
  __int64 j; // rdx
  __int64 v19; // r9
  const wchar_t *v20; // rax
  __int64 v21; // r11
  __int64 v22; // rcx
  unsigned __int64 v23; // rax
  __int128 *v24; // rdi
  __m128i v25; // xmm0
  __int64 v26; // rcx
  int v27; // ebx
  __int64 v28; // rax
  unsigned int k; // edx
  __int64 v30; // r8
  __int64 v31; // r9
  const wchar_t *v32; // rax
  __int64 v33; // r10
  __int64 v34; // rdx
  __int64 v35; // rax
  unsigned __int64 v36; // r14
  const void *v37; // r9
  unsigned __int64 v38; // rdx
  __int64 v39; // rbx
  __int128 v40; // xmm0
  unsigned __int64 v41; // rax
  __int128 v42; // xmm1
  void *v43; // rcx
  unsigned __int64 v44; // rdx
  __int128 *v45; // rdi
  __int64 v46; // rcx
  int v47; // ebx
  __int64 v48; // rax
  unsigned int m; // edx
  __int64 v50; // r8
  __int64 v51; // r9
  const wchar_t *v52; // rax
  __int64 v53; // r11
  _WORD *v54; // rax
  __int128 *v55; // rdi
  __int64 v56; // rcx
  int v57; // ebx
  __int64 v58; // rax
  unsigned int n; // edx
  __int64 v60; // r8
  __int64 v61; // rdx
  __int64 v62; // rax
  const void *v63; // r9
  unsigned __int64 v64; // rdx
  __int64 v65; // rbx
  __int128 v66; // xmm0
  unsigned __int64 v67; // rdx
  __int128 v68; // xmm1
  __int64 v69; // rax
  _WORD *v70; // rax
  __int64 v71; // rcx
  int v72; // ebx
  __int64 v73; // rax
  unsigned int ii; // edx
  __int64 v75; // r9
  const wchar_t *v76; // rax
  __int64 v77; // r10
  __int64 v78; // rdx
  __int64 v79; // rax
  const void *v80; // r9
  unsigned __int64 v81; // rdx
  __int64 v82; // rbx
  __int128 v83; // xmm0
  __int128 v84; // xmm1
  __int64 v85; // r9
  unsigned int *v86; // r8
  __int64 v87; // rdx
  unsigned int *v88; // r8
  __int64 v89; // rdi
  __int64 v90; // rbx
  __int64 v91; // rcx
  char v92; // al
  __int64 v93; // rcx
  __int64 v94; // rdx
  unsigned int *v95; // rax
  double v96; // xmm0_8
  unsigned __int64 v97; // rcx
  double v98; // xmm0_8
  unsigned __int64 v99; // rcx
  __m128i v100; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v101[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v102; // [rsp+40h] [rbp-40h] BYREF
  __int128 pExceptionObject; // [rsp+50h] [rbp-30h] BYREF
  __int128 v104; // [rsp+60h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]

  v102 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v102);
  v100 = *a3;
  if ( v100.m128i_i64[0] != a2 )
    __int2c();
  if ( *(_DWORD *)(a2 + 8) )
  {
    v6 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v100.m128i_u32[2] + 7) >= 0xFEu )
    {
      v7 = *(_DWORD *)(v6 + 4LL * v100.m128i_u32[2] + 8);
      v8 = v100.m128i_i32[2] + ((2 * (*(_DWORD *)(v6 + 4LL * v100.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v8 != v7 )
      {
        for ( i = *(unsigned int *)(v6 + 4 * v8);
              *(_BYTE *)(v6 + 4LL * (unsigned int)i + 7) == 0xFD
           || (*(_DWORD *)(v6 + 4LL * (unsigned int)i + 4) & 0xFFFFFF) != 2;
              i = *(unsigned int *)(v6 + 4LL * (unsigned int)i) )
        {
LABEL_14:
          if ( (_DWORD)i == v7 )
            goto LABEL_24;
        }
        v10 = 2LL;
        v11 = L"mo";
        v12 = v6 + 12 + 4LL * (unsigned int)i - (_QWORD)L"mo";
        while ( 1 )
        {
          if ( *(const wchar_t *)((char *)v11 + v12) < *v11 || *(const wchar_t *)((char *)v11 + v12) > *v11 )
            goto LABEL_14;
          if ( v10 == 1 )
            break;
          --v10;
          ++v11;
        }
        if ( (_DWORD)i )
        {
          v13 = *(_QWORD *)a2 + 4LL * (unsigned int)i;
          switch ( *(unsigned __int8 *)(v13 + 7) )
          {
            case 0xF6u:
              Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v13);
              break;
            case 0xF7u:
              Unchecked = JsonImplementType<__int64>::GetUnchecked(v13);
              if ( Unchecked >= 0x8000000000000000uLL )
                goto LABEL_152;
              break;
            case 0xF8u:
              v96 = JsonImplementType<double>::GetUnchecked(v13, i, (unsigned int)i, 1LL);
              if ( v96 < 0.0 || v96 >= 1.844674407370955e19 )
                goto LABEL_152;
              v97 = 0LL;
              if ( v96 >= 9.223372036854776e18 )
              {
                v96 = v96 - 9.223372036854776e18;
                if ( v96 < 9.223372036854776e18 )
                  v97 = 0x8000000000000000uLL;
              }
              Unchecked = v97 + (unsigned int)(int)v96;
              break;
            default:
              goto LABEL_152;
          }
          if ( Unchecked < 0x100000000LL )
          {
            v102 = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                 &v100,
                                 (unsigned int)Unchecked,
                                 0LL);
            if ( (unsigned __int8)_mm_cvtsi128_si32(v102) )
            {
              LOBYTE(v101[0]) = 1;
              HIDWORD(v101[0]) = dword_18038FF08[v102.m128i_i64[1]];
            }
            else
            {
              LOBYTE(v101[0]) = 0;
              HIDWORD(v101[0]) = 0;
            }
            if ( !LOBYTE(v101[0]) )
            {
              std::runtime_error::runtime_error(
                (std::runtime_error *)&pExceptionObject,
                "MathOperator::_from_integral: invalid argument");
              throw (std::runtime_error *)&pExceptionObject;
            }
            v100.m128i_i32[1] = HIDWORD(v101[0]);
            v100.m128i_i8[0] = 1;
            *(_QWORD *)(a1 + 60) = v100.m128i_i64[0];
            goto LABEL_24;
          }
LABEL_152:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v100.m128i_i32[0]);
        }
      }
    }
  }
LABEL_24:
  v100 = *a3;
  if ( v100.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_167;
  v15 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v100.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_167;
  v16 = *(_DWORD *)(v15 + 4LL * v100.m128i_u32[2] + 8);
  v17 = v100.m128i_i32[2] + ((2 * (*(_DWORD *)(v15 + 4LL * v100.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v17 == v16 )
    goto LABEL_167;
  for ( j = *(unsigned int *)(v15 + 4 * v17);
        *(_BYTE *)(v15 + 4LL * (unsigned int)j + 7) == 0xFD
     || (*(_DWORD *)(v15 + 4LL * (unsigned int)j + 4) & 0xFFFFFF) != 2;
        j = *(unsigned int *)(v15 + 4LL * (unsigned int)j) )
  {
LABEL_37:
    if ( (_DWORD)j == v16 )
      goto LABEL_167;
  }
  v19 = 2LL;
  v20 = L"op";
  v21 = v15 + 12 + 4LL * (unsigned int)j - (_QWORD)L"op";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v20 + v21) < *v20 || *(const wchar_t *)((char *)v20 + v21) > *v20 )
      goto LABEL_37;
    if ( v19 == 1 )
      break;
    --v19;
    ++v20;
  }
  if ( !(_DWORD)j )
LABEL_167:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v100.m128i_i32[0]);
  v22 = *(_QWORD *)a2 + 4LL * (unsigned int)j;
  if ( *(unsigned __int8 *)(v22 + 7) == 246 )
  {
    v23 = JsonImplementType<unsigned __int64>::GetUnchecked(v22);
    goto LABEL_42;
  }
  if ( *(unsigned __int8 *)(v22 + 7) == 247 )
  {
    v23 = JsonImplementType<__int64>::GetUnchecked(v22);
    if ( v23 >= 0x8000000000000000uLL )
      goto LABEL_153;
  }
  else
  {
    if ( *(unsigned __int8 *)(v22 + 7) != 248
      || (v98 = JsonImplementType<double>::GetUnchecked(v22, j, (unsigned int)j, 1LL), v98 < 0.0)
      || v98 >= 1.844674407370955e19 )
    {
LABEL_153:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v100.m128i_i32[0]);
    }
    v99 = 0LL;
    if ( v98 >= 9.223372036854776e18 )
    {
      v98 = v98 - 9.223372036854776e18;
      if ( v98 < 9.223372036854776e18 )
        v99 = 0x8000000000000000uLL;
    }
    v23 = v99 + (unsigned int)(int)v98;
  }
LABEL_42:
  if ( v23 >= 0x100000000LL )
    goto LABEL_153;
  v102 = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(v101, (unsigned int)v23, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v102) )
  {
    v100.m128i_i8[0] = 1;
    v100.m128i_i32[1] = dword_18038FF28[v102.m128i_i64[1]];
  }
  else
  {
    v100.m128i_i8[0] = 0;
    v100.m128i_i32[1] = 0;
  }
  if ( !v100.m128i_i8[0] )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v24 = (__int128 *)(a1 + 80);
  v25 = *a3;
  HIDWORD(v101[0]) = v100.m128i_i32[1];
  LOBYTE(v101[0]) = 1;
  *(_QWORD *)(a1 + 68) = v101[0];
  v100 = v25;
  if ( v25.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_168;
  v26 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v100.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_168;
  v27 = *(_DWORD *)(v26 + 4LL * v100.m128i_u32[2] + 8);
  v28 = v100.m128i_i32[2] + ((2 * (*(_DWORD *)(v26 + 4LL * v100.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v28 == v27 )
    goto LABEL_168;
  for ( k = *(_DWORD *)(v26 + 4 * v28); ; k = *(_DWORD *)(v26 + 4LL * k) )
  {
    v30 = k;
    if ( *(_BYTE *)(v26 + 4LL * k + 7) != 0xFD && (*(_DWORD *)(v26 + 4LL * k + 4) & 0xFFFFFF) == 3 )
      break;
LABEL_59:
    if ( k == v27 )
      goto LABEL_168;
  }
  v31 = 3LL;
  v32 = L"trn";
  v33 = v26 + 12 + 4LL * k - (_QWORD)L"trn";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v32 + v33) < *v32 || *(const wchar_t *)((char *)v32 + v33) > *v32 )
      goto LABEL_59;
    if ( v31 == 1 )
      break;
    --v31;
    ++v32;
  }
  if ( !k )
LABEL_168:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v100.m128i_i32[0]);
  v34 = *(_QWORD *)a2 + 4LL * k;
  if ( *(_BYTE *)(v34 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v100.m128i_i32[0]);
  v35 = *(_DWORD *)(v34 + 4) & 0xFFFFFFLL;
  *(_QWORD *)&pExceptionObject = 0LL;
  v36 = 7LL;
  *(_QWORD *)&v104 = 0LL;
  *((_QWORD *)&v104 + 1) = 7LL;
  v37 = (const void *)(v34 + 4 * ((unsigned __int64)(2 * v35 + 15) >> 2));
  v38 = (unsigned __int64)*(unsigned int *)(v34 + 8) >> 1;
  if ( v38 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
      &pExceptionObject,
      v38,
      v30,
      v37);
  }
  else
  {
    v39 = 2 * v38;
    *(_QWORD *)&v104 = v38;
    memmove_0(&pExceptionObject, v37, 2 * v38);
    *(_WORD *)((char *)&pExceptionObject + v39) = 0;
  }
  if ( v24 == &pExceptionObject )
  {
    v41 = *((_QWORD *)&v104 + 1);
  }
  else
  {
    std::wstring::_Tidy_deallocate(a1 + 80);
    v40 = pExceptionObject;
    v41 = 7LL;
    LOWORD(pExceptionObject) = 0;
    v42 = v104;
    *v24 = v40;
    *(_OWORD *)(a1 + 96) = v42;
  }
  if ( v41 < 8 )
  {
LABEL_70:
    v45 = (__int128 *)(a1 + 112);
    v100 = *a3;
    if ( v100.m128i_i64[0] != a2 )
      __int2c();
    if ( *(_DWORD *)(a2 + 8) )
    {
      v46 = *(_QWORD *)a2;
      if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v100.m128i_u32[2] + 7) >= 0xFEu )
      {
        v47 = *(_DWORD *)(v46 + 4LL * v100.m128i_u32[2] + 8);
        v48 = v100.m128i_i32[2] + ((2 * (*(_DWORD *)(v46 + 4LL * v100.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v48 != v47 )
        {
          for ( m = *(_DWORD *)(v46 + 4 * v48); ; m = *(_DWORD *)(v46 + 4LL * m) )
          {
            v50 = m;
            if ( *(_BYTE *)(v46 + 4LL * m + 7) != 0xFD && (*(_DWORD *)(v46 + 4LL * m + 4) & 0xFFFFFF) == 2 )
              break;
LABEL_83:
            if ( m == v47 )
              goto LABEL_86;
          }
          v51 = 2LL;
          v52 = L"bm";
          v53 = v46 + 12 + 4LL * m - (_QWORD)L"bm";
          while ( 1 )
          {
            if ( *(const wchar_t *)((char *)v52 + v53) < *v52 || *(const wchar_t *)((char *)v52 + v53) > *v52 )
              goto LABEL_83;
            if ( v51 == 1 )
              break;
            --v51;
            ++v52;
          }
          if ( m )
          {
            v61 = *(_QWORD *)a2 + 4LL * m;
            if ( *(_BYTE *)(v61 + 7) != 0xF5 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x3E3,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                (const char *)0x87C52502LL,
                v100.m128i_i32[0]);
            v62 = *(_DWORD *)(v61 + 4) & 0xFFFFFF;
            *(_QWORD *)&pExceptionObject = 0LL;
            *(_QWORD *)&v104 = 0LL;
            *((_QWORD *)&v104 + 1) = 7LL;
            v63 = (const void *)(v61 + 4 * ((unsigned __int64)(2 * v62 + 15) >> 2));
            v64 = (unsigned __int64)*(unsigned int *)(v61 + 8) >> 1;
            if ( v64 > 7 )
            {
              std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
                &pExceptionObject,
                v64,
                v50,
                v63);
            }
            else
            {
              v65 = 2 * v64;
              *(_QWORD *)&v104 = v64;
              memmove_0(&pExceptionObject, v63, 2 * v64);
              *(_WORD *)((char *)&pExceptionObject + v65) = 0;
            }
            if ( v45 == &pExceptionObject )
            {
              v67 = *((_QWORD *)&v104 + 1);
            }
            else
            {
              std::wstring::_Tidy_deallocate(a1 + 112);
              v66 = pExceptionObject;
              v67 = 7LL;
              LOWORD(pExceptionObject) = 0;
              v68 = v104;
              *v45 = v66;
              *(_OWORD *)(a1 + 128) = v68;
            }
            if ( v67 < 8 )
              goto LABEL_89;
            v43 = (void *)pExceptionObject;
            v44 = 2 * v67 + 2;
            v69 = pExceptionObject;
            if ( v44 < 0x1000 )
              goto LABEL_108;
            goto LABEL_163;
          }
        }
      }
    }
LABEL_86:
    v54 = (_WORD *)(a1 + 112);
    if ( *(_QWORD *)(a1 + 136) >= 8uLL )
      v54 = *(_WORD **)v45;
    *(_QWORD *)(a1 + 128) = 0LL;
    *v54 = 0;
    goto LABEL_89;
  }
  v43 = (void *)pExceptionObject;
  v44 = 2 * v41 + 2;
  if ( v44 < 0x1000
    || (v43 = *(void **)(pExceptionObject - 8),
        v44 = 2 * v41 + 41,
        (unsigned __int64)(pExceptionObject - (_QWORD)v43 - 8) <= 0x1F) )
  {
    operator delete(v43, v44);
    goto LABEL_70;
  }
  while ( 1 )
  {
    do
    {
      v69 = _o__invalid_parameter_noinfo_noreturn(v43, v44);
      __debugbreak();
LABEL_163:
      v43 = (void *)*((_QWORD *)v43 - 1);
      v44 += 39LL;
    }
    while ( (unsigned __int64)(v69 - (_QWORD)v43 - 8) > 0x1F );
LABEL_108:
    operator delete(v43, v44);
LABEL_89:
    v55 = (__int128 *)(a1 + 144);
    v100 = *a3;
    if ( v100.m128i_i64[0] != a2 )
      __int2c();
    if ( !*(_DWORD *)(a2 + 8) )
      break;
    v56 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v100.m128i_u32[2] + 7) < 0xFEu )
      break;
    v57 = *(_DWORD *)(v56 + 4LL * v100.m128i_u32[2] + 8);
    v58 = v100.m128i_i32[2] + ((2 * (*(_DWORD *)(v56 + 4LL * v100.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v58 == v57 )
      break;
    for ( n = *(_DWORD *)(v56 + 4 * v58); ; n = *(_DWORD *)(v56 + 4LL * n) )
    {
      v60 = n;
      if ( *(_BYTE *)(v56 + 4LL * n + 7) != 0xFD
        && (*(_DWORD *)(v56 + 4LL * n + 4) & 0xFFFFFF) == 1
        && *(_WORD *)(v56 + 12 + 4LL * n) >= aC_0[0]
        && *(_WORD *)(v56 + 12 + 4LL * n) <= aC_0[0] )
      {
        break;
      }
      if ( n == v57 )
        goto LABEL_110;
    }
    if ( !n )
      break;
    v78 = *(_QWORD *)a2 + 4LL * n;
    if ( *(_BYTE *)(v78 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v100.m128i_i32[0]);
    v79 = *(_DWORD *)(v78 + 4) & 0xFFFFFF;
    *(_QWORD *)&pExceptionObject = 0LL;
    *(_QWORD *)&v104 = 0LL;
    *((_QWORD *)&v104 + 1) = v36;
    v80 = (const void *)(v78 + 4 * ((unsigned __int64)(2 * v79 + 15) >> 2));
    v81 = (unsigned __int64)*(unsigned int *)(v78 + 8) >> 1;
    if ( v81 > v36 )
    {
      std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(
        &pExceptionObject,
        v81,
        v60,
        v80);
    }
    else
    {
      v82 = 2 * v81;
      *(_QWORD *)&v104 = v81;
      memmove_0(&pExceptionObject, v80, 2 * v81);
      *(_WORD *)((char *)&pExceptionObject + v82) = 0;
    }
    if ( v55 == &pExceptionObject )
    {
      v36 = *((_QWORD *)&v104 + 1);
    }
    else
    {
      std::wstring::_Tidy_deallocate(a1 + 144);
      v83 = pExceptionObject;
      LOWORD(pExceptionObject) = 0;
      v84 = v104;
      *v55 = v83;
      *(_OWORD *)(a1 + 160) = v84;
    }
    if ( v36 < 8 )
      goto LABEL_113;
    v43 = (void *)pExceptionObject;
    v44 = 2 * v36 + 2;
    if ( v44 >= 0x1000 )
    {
      v43 = *(void **)(pExceptionObject - 8);
      v44 = 2 * v36 + 41;
      if ( (unsigned __int64)(pExceptionObject - (_QWORD)v43 - 8) > 0x1F )
        continue;
    }
    operator delete(v43, v44);
    goto LABEL_113;
  }
LABEL_110:
  v70 = (_WORD *)(a1 + 144);
  if ( *(_QWORD *)(a1 + 168) >= 8uLL )
    v70 = *(_WORD **)v55;
  *(_QWORD *)(a1 + 160) = 0LL;
  *v70 = 0;
LABEL_113:
  v102 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
    (__int64 *)a2,
    (__int64)&v102,
    (_QWORD *)(a1 + 176));
  v100 = *a3;
  if ( v100.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_145;
  v71 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v100.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_145;
  v72 = *(_DWORD *)(v71 + 4LL * v100.m128i_u32[2] + 8);
  v73 = v100.m128i_i32[2] + ((2 * (*(_DWORD *)(v71 + 4LL * v100.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v73 == v72 )
    goto LABEL_145;
  for ( ii = *(_DWORD *)(v71 + 4 * v73);
        *(_BYTE *)(v71 + 4LL * ii + 7) == 0xFD || (*(_DWORD *)(v71 + 4LL * ii + 4) & 0xFFFFFF) != 2;
        ii = *(_DWORD *)(v71 + 4LL * ii) )
  {
LABEL_126:
    if ( ii == v72 )
      goto LABEL_145;
  }
  v75 = 2LL;
  v76 = L"vl";
  v77 = v71 + 12 + 4LL * ii - (_QWORD)L"vl";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v76 + v77) < *v76 || *(const wchar_t *)((char *)v76 + v77) > *v76 )
      goto LABEL_126;
    if ( v75 == 1 )
      break;
    --v75;
    ++v76;
  }
  if ( !ii )
LABEL_145:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C2,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v100.m128i_i32[0]);
  v85 = ii;
  if ( *(_BYTE *)(v71 + 4LL * ii + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v100.m128i_i32[0]);
  v86 = (unsigned int *)(v71 + 4LL * (ii + ((2 * (*(_DWORD *)(v71 + 4LL * ii + 4) & 0xFFFFFFu) + 15) >> 2)));
  do
  {
    v87 = *v86;
    v86 = (unsigned int *)(v71 + 4 * v87);
  }
  while ( *((_BYTE *)v86 + 7) == 0xFD );
  v88 = (unsigned int *)(v71 + 4LL * *(unsigned int *)(v71 + 4 * v85 + 8));
  do
  {
    v89 = *v88;
    v88 = (unsigned int *)(v71 + 4 * v89);
  }
  while ( *((_BYTE *)v88 + 7) == 0xFD );
  while ( (_DWORD)v87 != (_DWORD)v89 )
  {
    v90 = (unsigned int)v87;
    v91 = *(_QWORD *)a2 + 4 * v87;
    if ( *(_BYTE *)(v91 + 7) == 0xF5 )
    {
      v102.m128i_i64[0] = v91 + 4 * ((2 * (*(_DWORD *)(v91 + 4) & 0xFFFFFFuLL) + 15) >> 2);
      v102.m128i_i64[1] = (unsigned __int64)*(unsigned int *)(v91 + 8) >> 1;
      v92 = 0;
      v100 = v102;
      v93 = v102.m128i_i64[1];
      v94 = v102.m128i_i64[0];
    }
    else
    {
      v94 = 0LL;
      v93 = 0LL;
      v92 = 1;
    }
    if ( v92 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3C7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v100.m128i_i32[0]);
    v100.m128i_i64[0] = v93;
    v101[0] = v94;
    std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Emplace<wchar_t const *,unsigned __int64>(
      a1 + 200,
      &pExceptionObject,
      v101,
      &v100);
    v95 = (unsigned int *)(*(_QWORD *)a2 + 4 * v90);
    do
    {
      v87 = *v95;
      v95 = (unsigned int *)(*(_QWORD *)a2 + 4 * v87);
    }
    while ( *((_BYTE *)v95 + 7) == 0xFD );
  }
  Microsoft::Diagnostics::SinglePropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::SinglePropertyFilterDef *)a1);
}
