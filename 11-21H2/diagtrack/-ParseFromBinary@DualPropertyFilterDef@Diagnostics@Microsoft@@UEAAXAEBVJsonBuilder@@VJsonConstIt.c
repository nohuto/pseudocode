/*
 * XREFs of ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180083250
 * Callers:
 *     <none>
 * Callees:
 *     ?_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x180038F70 (-_from_value_loop@MathOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K.c)
 *     ?DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@AEAVPropertySelector@23@@Z @ 0x1800390D4 (-DeserializePropertySelector@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJso.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18003A4C0 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003B7B0 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180083DA0 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800B4AB8 (ConvertToJsonUInt_unsigned_long_.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180127E50 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::DualPropertyFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __int64 v6; // r9
  unsigned __int32 v7; // esi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // rax
  unsigned __int32 i; // edx
  __int64 v13; // r10
  const wchar_t *j; // rax
  __m128i v15; // xmm6
  __int64 v16; // rcx
  int v17; // r14d
  __int64 v18; // rax
  unsigned int k; // edx
  char v20; // di
  __int64 v21; // r10
  __int64 v22; // r11
  const wchar_t *m; // rax
  __int64 v24; // rcx
  int v25; // r9d
  __int64 v26; // r9
  __int64 v27; // rcx
  __int64 v28; // rax
  int v29; // esi
  unsigned int n; // edx
  __int64 v31; // r11
  const wchar_t *ii; // rax
  __int64 v33; // r9
  unsigned __int32 v34; // esi
  __int64 v35; // rdx
  __int64 v36; // rcx
  int v37; // r14d
  __int64 v38; // rax
  unsigned __int32 jj; // edx
  __int64 v40; // r11
  const wchar_t *kk; // rax
  __m128i v42; // xmm6
  __int64 v43; // rcx
  int v44; // r14d
  __int64 v45; // rax
  unsigned int mm; // edx
  char v47; // di
  __int64 v48; // r9
  __int64 v49; // r11
  const wchar_t *nn; // rax
  __int64 v51; // rcx
  int v52; // r9d
  __int64 v53; // r9
  __int64 v54; // rcx
  int v55; // edi
  __int64 v56; // rax
  unsigned int i1; // edx
  __int64 v58; // r10
  const wchar_t *i2; // rax
  __m128i v60; // xmm0
  __int64 v61; // rcx
  int v62; // ebx
  __int64 v63; // rax
  unsigned int i3; // edx
  __int64 v65; // r9
  __int64 v66; // r10
  const wchar_t *i4; // rax
  int v68; // [rsp+20h] [rbp-50h]
  int v69; // [rsp+20h] [rbp-50h]
  int v70; // [rsp+20h] [rbp-50h]
  int v71; // [rsp+20h] [rbp-50h]
  int v72; // [rsp+20h] [rbp-50h]
  int v73; // [rsp+20h] [rbp-50h]
  int v74; // [rsp+20h] [rbp-50h]
  __m128i v75; // [rsp+30h] [rbp-40h] BYREF
  __m128i pExceptionObject; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v78; // [rsp+B8h] [rbp+48h] BYREF
  int v79; // [rsp+BCh] [rbp+4Ch]
  __int64 v80; // [rsp+C0h] [rbp+50h]

  v75 = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &v75);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v7 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v8 = a3->m128i_u32[2];
    v9 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v8 + 7) >= 0xFEu )
    {
      v10 = *(_DWORD *)(v9 + 4 * v8 + 8);
      v11 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v9 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v11 != v10 )
      {
        for ( i = *(_DWORD *)(v9 + 4 * v11); ; i = *(_DWORD *)(v9 + 4LL * i) )
        {
          if ( *(_BYTE *)(v9 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v9 + 4LL * i + 4) & 0xFFFFFF) == 3 )
          {
            v6 = 3LL;
            v13 = v9 + 12 + 4LL * i - (_QWORD)L"ltg";
            for ( j = L"ltg"; *(const wchar_t *)((char *)j + v13) >= *j && *(const wchar_t *)((char *)j + v13) <= *j; ++j )
            {
              if ( v6 == 1 )
              {
                v7 = i;
                goto LABEL_17;
              }
              --v6;
            }
          }
          if ( i == v10 )
            break;
        }
      }
    }
  }
LABEL_17:
  v75.m128i_i64[0] = a2;
  v75.m128i_i32[2] = v7;
  if ( !v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C0,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v68);
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C1,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v68);
  LOBYTE(v6) = 0;
  v15 = v75;
  pExceptionObject = *(__m128i *)&off_180332DD0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&v75,
    (unsigned int)&pExceptionObject,
    v6,
    a1 + 72);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v16 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) >= 0xFEu )
    {
      v17 = *(_DWORD *)(v16 + 4LL * v7 + 8);
      v18 = v7 + ((2 * (*(_DWORD *)(v16 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v18 != v17 )
      {
        for ( k = *(_DWORD *)(v16 + 4 * v18); ; k = *(_DWORD *)(v16 + 4LL * k) )
        {
          v20 = *(_BYTE *)(v16 + 4LL * k + 7);
          if ( v20 != -3 && (*(_DWORD *)(v16 + 4LL * k + 4) & 0xFFFFFF) == 3 )
          {
            v21 = 3LL;
            v22 = v16 + 12 + 4LL * k - (_QWORD)L"str";
            for ( m = L"str"; *(const wchar_t *)((char *)m + v22) >= *m && *(const wchar_t *)((char *)m + v22) <= *m; ++m )
            {
              if ( v21 == 1 )
              {
                if ( k )
                {
                  v24 = v16 + 4LL * k;
                  if ( v20 != -7 )
                  {
                    *(_BYTE *)(a1 + 57) = 0;
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x3A4,
                      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v69);
                  }
                  *(_BYTE *)(a1 + 57) = JsonImplementType<bool>::GetUnchecked(v24);
                }
                goto LABEL_35;
              }
              --v21;
            }
          }
          if ( k == v17 )
            break;
        }
      }
    }
  }
LABEL_35:
  pExceptionObject = v15;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
    (__int64 *)a2,
    (__int64)&pExceptionObject,
    (_QWORD *)(a1 + 168));
  LOBYTE(v25) = 1;
  v75 = v15;
  pExceptionObject = *(__m128i *)&off_180332DC0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&v75,
    (unsigned int)&pExceptionObject,
    v25,
    a1 + 104);
  v78 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v27 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v7 + 7) >= 0xFEu )
    {
      v28 = v7 + ((2 * (*(_DWORD *)(v27 + 4LL * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
      v29 = *(_DWORD *)(v27 + 4LL * v7 + 8);
      if ( (_DWORD)v28 != v29 )
      {
        for ( n = *(_DWORD *)(v27 + 4 * v28); ; n = *(_DWORD *)(v27 + 4LL * n) )
        {
          if ( *(_BYTE *)(v27 + 4LL * n + 7) != 0xFD && (*(_DWORD *)(v27 + 4LL * n + 4) & 0xFFFFFF) == 2 )
          {
            v26 = 2LL;
            v31 = v27 + 12 + 4LL * n - (_QWORD)L"mo";
            for ( ii = L"mo";
                  *(const wchar_t *)((char *)ii + v31) >= *ii && *(const wchar_t *)((char *)ii + v31) <= *ii;
                  ++ii )
            {
              if ( v26 == 1 )
              {
                if ( n )
                {
                  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(v27 + 4LL * n, &v78) )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x3A4,
                      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v70);
                  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                                   &v75,
                                                   v78,
                                                   0LL);
                  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
                  {
                    LOBYTE(v78) = 1;
                    v79 = dword_1803518C0[pExceptionObject.m128i_i64[1]];
                  }
                  else
                  {
                    LOBYTE(v78) = 0;
                    v79 = 0;
                  }
                  if ( !(_BYTE)v78 )
                  {
                    std::logic_error::logic_error(
                      (std::logic_error *)&pExceptionObject,
                      "MathOperator::_from_integral: invalid argument");
                    throw (std::runtime_error *)&pExceptionObject;
                  }
                  HIDWORD(v80) = v79;
                  LOBYTE(v80) = 1;
                  *(_QWORD *)(a1 + 60) = v80;
                }
                goto LABEL_54;
              }
              --v26;
            }
          }
          if ( n == v29 )
            break;
        }
      }
    }
  }
LABEL_54:
  LOBYTE(v26) = 1;
  v75 = v15;
  pExceptionObject = *(__m128i *)&off_180332DB0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&v75,
    (unsigned int)&pExceptionObject,
    v26,
    a1 + 136);
  if ( a3->m128i_i64[0] != a2 )
    __int2c();
  v34 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v35 = a3->m128i_u32[2];
    v36 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4 * v35 + 7) >= 0xFEu )
    {
      v37 = *(_DWORD *)(v36 + 4 * v35 + 8);
      v38 = a3->m128i_i32[2] + ((2 * (*(_DWORD *)(v36 + 4 * v35 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v38 != v37 )
      {
        for ( jj = *(_DWORD *)(v36 + 4 * v38); ; jj = *(_DWORD *)(v36 + 4LL * jj) )
        {
          if ( *(_BYTE *)(v36 + 4LL * jj + 7) != 0xFD && (*(_DWORD *)(v36 + 4LL * jj + 4) & 0xFFFFFF) == 3 )
          {
            v33 = 3LL;
            v40 = v36 + 12 + 4LL * jj - (_QWORD)L"rtg";
            for ( kk = L"rtg";
                  *(const wchar_t *)((char *)kk + v40) >= *kk && *(const wchar_t *)((char *)kk + v40) <= *kk;
                  ++kk )
            {
              if ( v33 == 1 )
              {
                v34 = jj;
                goto LABEL_70;
              }
              --v33;
            }
          }
          if ( jj == v37 )
            break;
        }
      }
    }
  }
LABEL_70:
  v75.m128i_i64[0] = a2;
  v75.m128i_i32[2] = v34;
  if ( !v34 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D4,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52501LL,
      v71);
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v34 + 7) != 0xFF )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D5,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\dualpropertyfilter.cpp",
      (const char *)0x87C52502LL,
      v71);
  LOBYTE(v33) = 0;
  v42 = v75;
  pExceptionObject = *(__m128i *)&off_180332DD0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&v75,
    (unsigned int)&pExceptionObject,
    v33,
    a1 + 216);
  if ( *(_DWORD *)(a2 + 8) )
  {
    v43 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v34 + 7) >= 0xFEu )
    {
      v44 = *(_DWORD *)(v43 + 4LL * v34 + 8);
      v45 = v34 + ((2 * (*(_DWORD *)(v43 + 4LL * v34 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v45 != v44 )
      {
        for ( mm = *(_DWORD *)(v43 + 4 * v45); ; mm = *(_DWORD *)(v43 + 4LL * mm) )
        {
          v47 = *(_BYTE *)(v43 + 4LL * mm + 7);
          if ( v47 != -3 && (*(_DWORD *)(v43 + 4LL * mm + 4) & 0xFFFFFF) == 3 )
          {
            v48 = 3LL;
            v49 = v43 + 12 + 4LL * mm - (_QWORD)L"str";
            for ( nn = L"str";
                  *(const wchar_t *)((char *)nn + v49) >= *nn && *(const wchar_t *)((char *)nn + v49) <= *nn;
                  ++nn )
            {
              if ( v48 == 1 )
              {
                if ( mm )
                {
                  v51 = v43 + 4LL * mm;
                  if ( v47 != -7 )
                  {
                    *(_BYTE *)(a1 + 201) = 0;
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x3A4,
                      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v72);
                  }
                  *(_BYTE *)(a1 + 201) = JsonImplementType<bool>::GetUnchecked(v51);
                }
                goto LABEL_88;
              }
              --v48;
            }
          }
          if ( mm == v44 )
            break;
        }
      }
    }
  }
LABEL_88:
  pExceptionObject = v42;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializePropertySelector(
    (__int64 *)a2,
    (__int64)&pExceptionObject,
    (_QWORD *)(a1 + 312));
  LOBYTE(v52) = 1;
  v75 = v42;
  pExceptionObject = *(__m128i *)&off_180332DC0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&v75,
    (unsigned int)&pExceptionObject,
    v52,
    a1 + 248);
  v78 = 0;
  if ( *(_DWORD *)(a2 + 8) )
  {
    v54 = *(_QWORD *)a2;
    if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v34 + 7) >= 0xFEu )
    {
      v55 = *(_DWORD *)(v54 + 4LL * v34 + 8);
      v56 = v34 + ((2 * (*(_DWORD *)(v54 + 4LL * v34 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v56 != v55 )
      {
        for ( i1 = *(_DWORD *)(v54 + 4 * v56); ; i1 = *(_DWORD *)(v54 + 4LL * i1) )
        {
          if ( *(_BYTE *)(v54 + 4LL * i1 + 7) != 0xFD && (*(_DWORD *)(v54 + 4LL * i1 + 4) & 0xFFFFFF) == 2 )
          {
            v53 = 2LL;
            v58 = v54 + 12 + 4LL * i1 - (_QWORD)L"mo";
            for ( i2 = L"mo";
                  *(const wchar_t *)((char *)i2 + v58) >= *i2 && *(const wchar_t *)((char *)i2 + v58) <= *i2;
                  ++i2 )
            {
              if ( v53 == 1 )
              {
                if ( i1 )
                {
                  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(v54 + 4LL * i1, &v78) )
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x3A4,
                      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v73);
                  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::MathOperator::_from_value_loop(
                                                   &v75,
                                                   v78,
                                                   0LL);
                  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
                  {
                    LOBYTE(v78) = 1;
                    v79 = dword_1803518C0[pExceptionObject.m128i_i64[1]];
                  }
                  else
                  {
                    LOBYTE(v78) = 0;
                    v79 = 0;
                  }
                  if ( !(_BYTE)v78 )
                  {
                    std::logic_error::logic_error(
                      (std::logic_error *)&pExceptionObject,
                      "MathOperator::_from_integral: invalid argument");
                    throw (std::runtime_error *)&pExceptionObject;
                  }
                  HIDWORD(v80) = v79;
                  LOBYTE(v80) = 1;
                  *(_QWORD *)(a1 + 204) = v80;
                }
                goto LABEL_107;
              }
              --v53;
            }
          }
          if ( i1 == v55 )
            break;
        }
      }
    }
  }
LABEL_107:
  LOBYTE(v53) = 1;
  v75 = v42;
  pExceptionObject = *(__m128i *)&off_180332DB0;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(
    a2,
    (unsigned int)&v75,
    (unsigned int)&pExceptionObject,
    v53,
    a1 + 280);
  v60 = *a3;
  v78 = 0;
  v75 = v60;
  if ( v60.m128i_i64[0] != a2 )
    __int2c();
  if ( !*(_DWORD *)(a2 + 8) )
    goto LABEL_128;
  v61 = *(_QWORD *)a2;
  if ( *(_BYTE *)(*(_QWORD *)a2 + 4LL * v75.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_128;
  v62 = *(_DWORD *)(v61 + 4LL * v75.m128i_u32[2] + 8);
  v63 = v75.m128i_i32[2] + ((2 * (*(_DWORD *)(v61 + 4LL * v75.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v63 == v62 )
    goto LABEL_128;
  for ( i3 = *(_DWORD *)(v61 + 4 * v63);
        *(_BYTE *)(v61 + 4LL * i3 + 7) == 0xFD || (*(_DWORD *)(v61 + 4LL * i3 + 4) & 0xFFFFFF) != 2;
        i3 = *(_DWORD *)(v61 + 4LL * i3) )
  {
LABEL_120:
    if ( i3 == v62 )
      goto LABEL_128;
  }
  v65 = 2LL;
  v66 = v61 + 12 + 4LL * i3 - (_QWORD)L"op";
  for ( i4 = L"op"; ; ++i4 )
  {
    if ( *(const wchar_t *)((char *)i4 + v66) < *i4 || *(const wchar_t *)((char *)i4 + v66) > *i4 )
      goto LABEL_120;
    if ( v65 == 1 )
      break;
    --v65;
  }
  if ( !i3 )
LABEL_128:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v74);
  if ( !(unsigned __int8)ConvertToJsonUInt_unsigned_long_(v61 + 4LL * i3, &v78) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v74);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(&v75, v78, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v78) = 1;
    v79 = dword_1803518D0[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v78) = 0;
    v79 = 0;
  }
  if ( !(_BYTE)v78 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  HIDWORD(v80) = v79;
  LOBYTE(v80) = 1;
  *(_QWORD *)(a1 + 192) = v80;
  Microsoft::Diagnostics::DualPropertyFilterDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::DualPropertyFilterDef *)a1);
}
