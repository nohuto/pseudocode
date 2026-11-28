/*
 * XREFs of ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180023DE0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180026A80 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x1800284E4 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x180028550 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18002AF90 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18002B580 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119AA8 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x1801693A8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rax
  unsigned int i; // edx
  __int64 v12; // r9
  const wchar_t *v13; // rax
  __int64 v14; // r10
  __m128i v15; // xmm6
  __int64 v16; // rcx
  int v17; // esi
  __int64 v18; // rax
  unsigned int j; // edx
  __int64 v20; // r9
  const wchar_t *v21; // rax
  __int64 v22; // r11
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // edi
  unsigned int k; // edx
  __int64 v27; // r9
  const wchar_t *v28; // rax
  __int64 v29; // r11
  __int64 v30; // rcx
  unsigned int v31; // edi
  __int64 v32; // rdx
  __int64 v33; // rcx
  int v34; // esi
  __int64 v35; // rax
  unsigned int m; // edx
  __int64 v37; // r9
  const wchar_t *v38; // rax
  __int64 v39; // r11
  __m128i v40; // xmm6
  __int64 v41; // rcx
  int v42; // esi
  __int64 v43; // rax
  unsigned int n; // edx
  __int64 v45; // r9
  const wchar_t *v46; // rax
  __int64 v47; // r11
  __int64 v48; // rcx
  __int64 v49; // rax
  int v50; // edi
  unsigned int ii; // edx
  __int64 v52; // r9
  const wchar_t *v53; // rax
  __int64 v54; // r10
  __int64 v55; // rcx
  __m128i v56; // xmm0
  __int64 v57; // rcx
  int v58; // edi
  __int64 v59; // rax
  unsigned int jj; // edx
  __int64 v61; // r9
  const wchar_t *v62; // rax
  __int64 v63; // r10
  int v64; // [rsp+20h] [rbp-50h]
  int v65; // [rsp+20h] [rbp-50h]
  int v66; // [rsp+20h] [rbp-50h]
  int v67; // [rsp+20h] [rbp-50h]
  int v68; // [rsp+20h] [rbp-50h]
  int v69; // [rsp+20h] [rbp-50h]
  int v70; // [rsp+20h] [rbp-50h]
  __m128i v71; // [rsp+30h] [rbp-40h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v74; // [rsp+A8h] [rbp+38h] BYREF
  int v75; // [rsp+ACh] [rbp+3Ch]
  __int64 v76; // [rsp+B0h] [rbp+40h]

  v71 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v71);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v6 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v7 = a3->m128i_u32[2];
    v8 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v7 + 7) >= 0xFEu )
    {
      v9 = *(_DWORD *)(v8 + 4 * v7 + 8);
      v10 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v8 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v10 != v9 )
      {
        for ( i = *(_DWORD *)(v8 + 4 * v10); ; i = *(_DWORD *)(v8 + 4LL * i) )
        {
          if ( *(_BYTE *)(v8 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v8 + 4LL * i + 4) & 0xFFFFFF) == 3 )
          {
            v12 = 3LL;
            v13 = L"ltg";
            v14 = v8 + 12 + 4LL * i - (_QWORD)L"ltg";
            while ( *(const wchar_t *)((char *)v13 + v14) >= *v13 && *(const wchar_t *)((char *)v13 + v14) <= *v13 )
            {
              if ( v12 == 1 )
              {
                v6 = i;
                goto LABEL_17;
              }
              --v12;
              ++v13;
            }
          }
          if ( i == v9 )
            break;
        }
      }
    }
  }
LABEL_17:
  v71.m128i_i64[0] = a2;
  v71.m128i_i32[2] = v6;
  if ( !v6 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C0,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v64);
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v6 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C1,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v64);
  v15 = v71;
  pExceptionObject = *(__m128i *)&off_18036F5A8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&v71,
    &pExceptionObject,
    0,
    a1 + 72);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v16 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v6 + 7) >= 0xFEu )
    {
      v17 = *(_DWORD *)(v16 + 4LL * v6 + 8);
      v18 = v6 + ((2 * (*(_DWORD *)(v16 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v18 != v17 )
      {
        for ( j = *(_DWORD *)(v16 + 4 * v18); ; j = *(_DWORD *)(v16 + 4LL * j) )
        {
          if ( *(_BYTE *)(v16 + 4LL * j + 7) != 0xFD && (*(_DWORD *)(v16 + 4LL * j + 4) & 0xFFFFFF) == 3 )
          {
            v20 = 3LL;
            v21 = L"str";
            v22 = v16 + 12 + 4LL * j - (_QWORD)L"str";
            while ( *(const wchar_t *)((char *)v21 + v22) >= *v21 && *(const wchar_t *)((char *)v21 + v22) <= *v21 )
            {
              if ( v20 == 1 )
              {
                if ( j )
                {
                  v30 = *(_QWORD *)a2 + 4LL * j;
                  if ( *(_BYTE *)(v30 + 7) != 0xF9 )
                  {
                    *(_BYTE *)(a1 + 57) = 0;
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x51C,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v65);
                  }
                  *(_BYTE *)(a1 + 57) = JsonImplementType<bool>::GetUnchecked(v30);
                }
                goto LABEL_35;
              }
              --v20;
              ++v21;
            }
          }
          if ( j == v17 )
            break;
        }
      }
    }
  }
LABEL_35:
  pExceptionObject = v15;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, &pExceptionObject, a1 + 168);
  v71 = v15;
  pExceptionObject = *(__m128i *)&off_18036F6E8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&v71,
    &pExceptionObject,
    1,
    a1 + 104);
  v74 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v23 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v6 + 7) >= 0xFEu )
    {
      v24 = v6 + ((2 * (*(_DWORD *)(v23 + 4LL * v6 + 4) & 0xFFFFFFu) + 15) >> 2);
      v25 = *(_DWORD *)(v23 + 4LL * v6 + 8);
      if ( (_DWORD)v24 != v25 )
      {
        for ( k = *(_DWORD *)(v23 + 4 * v24); ; k = *(_DWORD *)(v23 + 4LL * k) )
        {
          if ( *(_BYTE *)(v23 + 4LL * k + 7) != 0xFD && (*(_DWORD *)(v23 + 4LL * k + 4) & 0xFFFFFF) == 2 )
          {
            v27 = 2LL;
            v28 = L"mo";
            v29 = v23 + 12 + 4LL * k - (_QWORD)L"mo";
            while ( *(const wchar_t *)((char *)v28 + v29) >= *v28 && *(const wchar_t *)((char *)v28 + v29) <= *v28 )
            {
              if ( v27 == 1 )
              {
                if ( k )
                {
                  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * k, &v74) )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x51C,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v66);
                  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                                   &v71,
                                                   v74,
                                                   0LL);
                  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
                  {
                    LOBYTE(v74) = 1;
                    v75 = dword_18038FF08[pExceptionObject.m128i_i64[1]];
                  }
                  else
                  {
                    LOBYTE(v74) = 0;
                    v75 = 0;
                  }
                  if ( !(_BYTE)v74 )
                  {
                    std::runtime_error::runtime_error(
                      (std::runtime_error *)&pExceptionObject,
                      "MathOperator::_from_integral: invalid argument");
                    throw (std::runtime_error *)&pExceptionObject;
                  }
                  HIDWORD(v76) = v75;
                  LOBYTE(v76) = 1;
                  *(_QWORD *)(a1 + 60) = v76;
                }
                goto LABEL_56;
              }
              --v27;
              ++v28;
            }
          }
          if ( k == v25 )
            break;
        }
      }
    }
  }
LABEL_56:
  v71 = v15;
  pExceptionObject = *(__m128i *)&off_18036F6F8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&v71,
    &pExceptionObject,
    1,
    a1 + 136);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v31 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v32 = a3->m128i_u32[2];
    v33 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v32 + 7) >= 0xFEu )
    {
      v34 = *(_DWORD *)(v33 + 4 * v32 + 8);
      v35 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v33 + 4 * v32 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v35 != v34 )
      {
        for ( m = *(_DWORD *)(v33 + 4 * v35); ; m = *(_DWORD *)(v33 + 4LL * m) )
        {
          if ( *(_BYTE *)(v33 + 4LL * m + 7) != 0xFD && (*(_DWORD *)(v33 + 4LL * m + 4) & 0xFFFFFF) == 3 )
          {
            v37 = 3LL;
            v38 = L"rtg";
            v39 = v33 + 12 + 4LL * m - (_QWORD)L"rtg";
            while ( *(const wchar_t *)((char *)v38 + v39) >= *v38 && *(const wchar_t *)((char *)v38 + v39) <= *v38 )
            {
              if ( v37 == 1 )
              {
                v31 = m;
                goto LABEL_72;
              }
              --v37;
              ++v38;
            }
          }
          if ( m == v34 )
            break;
        }
      }
    }
  }
LABEL_72:
  v71.m128i_i64[0] = a2;
  v71.m128i_i32[2] = v31;
  if ( !v31 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D4,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v67);
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v31 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D5,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v67);
  v40 = v71;
  pExceptionObject = *(__m128i *)&off_18036F5A8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&v71,
    &pExceptionObject,
    0,
    a1 + 216);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v41 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v31 + 7) >= 0xFEu )
    {
      v42 = *(_DWORD *)(v41 + 4LL * v31 + 8);
      v43 = v31 + ((2 * (*(_DWORD *)(v41 + 4LL * v31 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v43 != v42 )
      {
        for ( n = *(_DWORD *)(v41 + 4 * v43); ; n = *(_DWORD *)(v41 + 4LL * n) )
        {
          if ( *(_BYTE *)(v41 + 4LL * n + 7) != 0xFD && (*(_DWORD *)(v41 + 4LL * n + 4) & 0xFFFFFF) == 3 )
          {
            v45 = 3LL;
            v46 = L"str";
            v47 = v41 + 12 + 4LL * n - (_QWORD)L"str";
            while ( *(const wchar_t *)((char *)v46 + v47) >= *v46 && *(const wchar_t *)((char *)v46 + v47) <= *v46 )
            {
              if ( v45 == 1 )
              {
                if ( n )
                {
                  v55 = *(_QWORD *)a2 + 4LL * n;
                  if ( *(_BYTE *)(v55 + 7) != 0xF9 )
                  {
                    *(_BYTE *)(a1 + 201) = 0;
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x51C,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v68);
                  }
                  *(_BYTE *)(a1 + 201) = JsonImplementType<bool>::GetUnchecked(v55);
                }
                goto LABEL_90;
              }
              --v45;
              ++v46;
            }
          }
          if ( n == v42 )
            break;
        }
      }
    }
  }
LABEL_90:
  pExceptionObject = v40;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(a2, &pExceptionObject, a1 + 312);
  v71 = v40;
  pExceptionObject = *(__m128i *)&off_18036F6E8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&v71,
    &pExceptionObject,
    1,
    a1 + 248);
  v74 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v48 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v31 + 7) >= 0xFEu )
    {
      v49 = v31 + ((2 * (*(_DWORD *)(v48 + 4LL * v31 + 4) & 0xFFFFFFu) + 15) >> 2);
      v50 = *(_DWORD *)(v48 + 4LL * v31 + 8);
      if ( (_DWORD)v49 != v50 )
      {
        for ( ii = *(_DWORD *)(v48 + 4 * v49); ; ii = *(_DWORD *)(v48 + 4LL * ii) )
        {
          if ( *(_BYTE *)(v48 + 4LL * ii + 7) != 0xFD && (*(_DWORD *)(v48 + 4LL * ii + 4) & 0xFFFFFF) == 2 )
          {
            v52 = 2LL;
            v53 = L"mo";
            v54 = v48 + 12 + 4LL * ii - (_QWORD)L"mo";
            while ( *(const wchar_t *)((char *)v53 + v54) >= *v53 && *(const wchar_t *)((char *)v53 + v54) <= *v53 )
            {
              if ( v52 == 1 )
              {
                if ( ii )
                {
                  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * ii, &v74) )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x51C,
                      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v69);
                  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                                   &v71,
                                                   v74,
                                                   0LL);
                  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
                  {
                    LOBYTE(v74) = 1;
                    v75 = dword_18038FF08[pExceptionObject.m128i_i64[1]];
                  }
                  else
                  {
                    LOBYTE(v74) = 0;
                    v75 = 0;
                  }
                  if ( !(_BYTE)v74 )
                  {
                    std::runtime_error::runtime_error(
                      (std::runtime_error *)&pExceptionObject,
                      "MathOperator::_from_integral: invalid argument");
                    throw (std::runtime_error *)&pExceptionObject;
                  }
                  HIDWORD(v76) = v75;
                  LOBYTE(v76) = 1;
                  *(_QWORD *)(a1 + 204) = v76;
                }
                goto LABEL_111;
              }
              --v52;
              ++v53;
            }
          }
          if ( ii == v50 )
            break;
        }
      }
    }
  }
LABEL_111:
  v71 = v40;
  pExceptionObject = *(__m128i *)&off_18036F6F8;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    (__int64 *)a2,
    (__int64)&v71,
    &pExceptionObject,
    1,
    a1 + 280);
  v56 = *a3;
  v74 = 0;
  v71 = v56;
  if ( v56.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_135;
  v57 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v71.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_135;
  v58 = *(_DWORD *)(v57 + 4LL * v71.m128i_u32[2] + 8);
  v59 = v71.m128i_i32[2] + ((2 * (*(_DWORD *)(v57 + 4LL * v71.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v59 == v58 )
    goto LABEL_135;
  for ( jj = *(_DWORD *)(v57 + 4 * v59);
        *(_BYTE *)(v57 + 4LL * jj + 7) == 0xFD || (*(_DWORD *)(v57 + 4LL * jj + 4) & 0xFFFFFF) != 2;
        jj = *(_DWORD *)(v57 + 4LL * jj) )
  {
LABEL_124:
    if ( jj == v58 )
      goto LABEL_135;
  }
  v61 = 2LL;
  v62 = L"op";
  v63 = v57 + 12 + 4LL * jj - (_QWORD)L"op";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v62 + v63) < *v62 || *(const wchar_t *)((char *)v62 + v63) > *v62 )
      goto LABEL_124;
    if ( v61 == 1 )
      break;
    --v61;
    ++v62;
  }
  if ( !jj )
LABEL_135:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v70);
  if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)a2 + 4LL * jj, &v74) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v70);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(&v71, v74, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v74) = 1;
    v75 = dword_18038FF28[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v74) = 0;
    v75 = 0;
  }
  if ( !(_BYTE)v74 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  HIDWORD(v76) = v75;
  LOBYTE(v76) = 1;
  *(_QWORD *)(a1 + 192) = v76;
  Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::DualPropertyFilterDef *)a1);
}
