/*
 * XREFs of ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800B3580
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800B3DF4 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800B3E60 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800B3FC0 (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800B41F0 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800B4554 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800B4890 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?_Move_assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@U_Equal_allocators@2@@Z @ 0x1800B49F0 (-_Move_assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@U_Equa.c)
 *     ??0logic_error@std@@QEAA@PEBD@Z @ 0x1800C3F00 (--0logic_error@std@@QEAA@PEBD@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __m128i v3; // xmm0
  __m128i *v4; // r12
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rax
  unsigned int i; // edx
  __int64 v11; // r9
  __int64 v12; // r10
  const wchar_t *j; // rax
  __int64 v14; // rdx
  __int64 v15; // r9
  __m128i v16; // xmm0
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // rax
  unsigned int k; // edx
  __int64 v21; // r9
  __int64 v22; // r10
  const wchar_t *m; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  int v26; // r14d
  __int64 v27; // rax
  unsigned int n; // edx
  char v29; // si
  int v30; // r9d
  __int64 v31; // r10
  __int64 v32; // rdi
  const wchar_t *ii; // rax
  __int64 v34; // rdx
  __int64 v35; // rcx
  int v36; // esi
  __int64 v37; // rax
  unsigned int jj; // edx
  char v39; // di
  int v40; // r14d
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // edi
  __int64 v44; // rax
  unsigned int kk; // edx
  __int64 v46; // r9
  __int64 v47; // r10
  const wchar_t *mm; // rax
  __int64 v49; // rcx
  int v50; // ebx
  __int64 v51; // rax
  unsigned int nn; // edx
  __int64 v53; // r9
  __int64 v54; // r10
  const wchar_t *i1; // rax
  __m128i v56; // xmm1
  __m128i v57; // xmm1
  int v58; // [rsp+20h] [rbp-59h]
  __int16 v59; // [rsp+30h] [rbp-49h]
  __int16 v60; // [rsp+30h] [rbp-49h]
  __m128i pExceptionObject; // [rsp+40h] [rbp-39h] BYREF
  __m128i v62; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v63[32]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = *a3;
  v4 = a3;
  pExceptionObject.m128i_i64[0] = (__int64)a3;
  v62 = v3;
  if ( (__int64 *)v3.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_77;
  v7 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v62.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_77;
  v8 = *(_DWORD *)(v7 + 4LL * v62.m128i_u32[2] + 8);
  v9 = v62.m128i_i32[2] + ((2 * (*(_DWORD *)(v7 + 4LL * v62.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v9 == v8 )
    goto LABEL_77;
  for ( i = *(_DWORD *)(v7 + 4 * v9);
        *(_BYTE *)(v7 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v7 + 4LL * i + 4) & 0xFFFFFF) != 2;
        i = *(_DWORD *)(v7 + 4LL * i) )
  {
LABEL_14:
    if ( i == v8 )
      goto LABEL_77;
  }
  v11 = 2LL;
  v12 = v7 + 12 + 4LL * i - (_QWORD)L"ty";
  for ( j = L"ty"; ; ++j )
  {
    if ( *(const wchar_t *)((char *)j + v12) < *j || *(const wchar_t *)((char *)j + v12) > *j )
      goto LABEL_14;
    if ( v11 == 1 )
      break;
    --v11;
  }
  if ( !i )
LABEL_77:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v58);
  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v7 + 4LL * i, &v62)
    || v62.m128i_i64[0] >= 0x100uLL )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v58);
  }
  LOBYTE(v14) = v62.m128i_i8[0];
  v62 = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(v63, v14, 0LL, v15);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v62) )
  {
    LOBYTE(v59) = 1;
    HIBYTE(v59) = byte_1803556E8[v62.m128i_i64[1]];
  }
  else
  {
    v59 = 0;
  }
  if ( !(_BYTE)v59 )
  {
    std::logic_error::logic_error(
      (std::logic_error *)&pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v16 = *v4;
  *(_BYTE *)(a1 + 48) = HIBYTE(v59);
  v62 = v16;
  if ( (__int64 *)v16.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v17 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v62.m128i_u32[2] + 7) >= 0xFEu )
    {
      v18 = *(_DWORD *)(v17 + 4LL * v62.m128i_u32[2] + 8);
      v19 = v62.m128i_i32[2] + ((2 * (*(_DWORD *)(v17 + 4LL * v62.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v19 != v18 )
      {
        for ( k = *(_DWORD *)(v17 + 4 * v19); ; k = *(_DWORD *)(v17 + 4LL * k) )
        {
          if ( *(_BYTE *)(v17 + 4LL * k + 7) != 0xFD && (*(_DWORD *)(v17 + 4LL * k + 4) & 0xFFFFFF) == 2 )
          {
            v21 = 2LL;
            v22 = v17 + 12 + 4LL * k - (_QWORD)L"tr";
            for ( m = L"tr"; *(const wchar_t *)((char *)m + v22) >= *m && *(const wchar_t *)((char *)m + v22) <= *m; ++m )
            {
              if ( v21 == 1 )
              {
                if ( k )
                {
                  if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v17 + 4LL * k, &v62)
                    || v62.m128i_i64[0] >= 0x100uLL )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x3A4,
                      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                      (const char *)0x87C52502LL,
                      v58);
                  }
                  LOBYTE(v24) = v62.m128i_i8[0];
                  v62 = *(__m128i *)Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(v63, v24, 0LL);
                  if ( (unsigned __int8)_mm_cvtsi128_si32(v62) )
                  {
                    LOBYTE(v60) = 1;
                    HIBYTE(v60) = byte_1803556EC[v62.m128i_i64[1]];
                  }
                  else
                  {
                    v60 = 0;
                  }
                  if ( !(_BYTE)v60 )
                  {
                    std::logic_error::logic_error(
                      (std::logic_error *)&pExceptionObject,
                      "ETWTriggerType::_from_integral: invalid argument");
                    throw (std::runtime_error *)&pExceptionObject;
                  }
                  *(_BYTE *)(a1 + 89) = HIBYTE(v60);
                }
                goto LABEL_44;
              }
              --v21;
            }
          }
          if ( k == v18 )
            break;
        }
      }
    }
  }
LABEL_44:
  v62 = *v4;
  if ( (__int64 *)v62.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_76;
  v25 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v62.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_76;
  v26 = *(_DWORD *)(v25 + 4LL * v62.m128i_u32[2] + 8);
  v27 = v62.m128i_i32[2] + ((2 * (*(_DWORD *)(v25 + 4LL * v62.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v27 == v26 )
    goto LABEL_76;
  for ( n = *(_DWORD *)(v25 + 4 * v27); ; n = *(_DWORD *)(v25 + 4LL * n) )
  {
    v29 = *(_BYTE *)(v25 + 4LL * n + 7);
    if ( v29 != -3 )
    {
      v30 = *(_DWORD *)(v25 + 4LL * n + 4);
      if ( (v30 & 0xFFFFFF) == 2 )
        break;
    }
LABEL_57:
    if ( n == v26 )
      goto LABEL_76;
  }
  v31 = 2LL;
  v32 = v25 + 12 + 4LL * n - (_QWORD)L"pv";
  for ( ii = L"pv"; ; ++ii )
  {
    if ( *(const wchar_t *)((char *)ii + v32) < *ii || *(const wchar_t *)((char *)ii + v32) > *ii )
      goto LABEL_57;
    if ( v31 == 1 )
      break;
    --v31;
  }
  if ( !n )
LABEL_76:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v58);
  v34 = v25 + 4LL * n;
  if ( v29 != -5 )
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v58);
  }
  if ( *(_DWORD *)(v34 + 8) == 16 )
    v62 = *(__m128i *)(v34 + 4 * ((2 * (*(_QWORD *)&v30 & 0xFFFFFFuLL) + 15) >> 2));
  else
    v62 = 0LL;
  *(__m128i *)(a1 + 56) = v62;
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    v62 = *v4;
    if ( (__int64 *)v62.m128i_i64[0] != a2 )
      __int2c();
    if ( !*((_DWORD *)a2 + 2) )
      goto LABEL_118;
    v35 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * v62.m128i_u32[2] + 7) < 0xFEu )
      goto LABEL_118;
    v36 = *(_DWORD *)(v35 + 4LL * v62.m128i_u32[2] + 8);
    v37 = v62.m128i_i32[2] + ((2 * (*(_DWORD *)(v35 + 4LL * v62.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v37 == v36 )
      goto LABEL_118;
    for ( jj = *(_DWORD *)(v35 + 4 * v37); ; jj = *(_DWORD *)(v35 + 4LL * jj) )
    {
      v39 = *(_BYTE *)(v35 + 4LL * jj + 7);
      if ( v39 != -3 )
      {
        v40 = *(_DWORD *)(v35 + 4LL * jj + 4);
        if ( (v40 & 0xFFFFFF) == 1
          && *(_WORD *)(v35 + 12 + 4LL * jj) >= aN[0]
          && *(_WORD *)(v35 + 12 + 4LL * jj) <= aN[0] )
        {
          break;
        }
      }
      if ( jj == v36 )
        goto LABEL_118;
    }
    if ( !jj )
LABEL_118:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33F,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v58);
    if ( v39 != -11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x349,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v58);
    v41 = std::wstring::wstring(
            v63,
            v35 + 4LL * jj + 4 * ((2 * (*(_QWORD *)&v40 & 0xFFFFFFuLL) + 15) >> 2),
            (unsigned __int64)*(unsigned int *)(v35 + 4LL * jj + 8) >> 1);
    if ( a1 + 16 != v41 )
      std::wstring::_Move_assign(a1 + 16, v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v63);
    v4 = (__m128i *)pExceptionObject.m128i_i64[0];
  }
  else
  {
    v56 = *v4;
    pExceptionObject = *(__m128i *)&off_180334270;
    v62 = v56;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      (_DWORD)a2,
      (unsigned int)&v62,
      (unsigned int)&pExceptionObject,
      0,
      a1 + 72);
    v57 = *v4;
    pExceptionObject = *(__m128i *)&off_180334280;
    v62 = v57;
    Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
      (_DWORD)a2,
      (unsigned int)&v62,
      (unsigned int)&pExceptionObject,
      0,
      a1 + 76);
  }
  pExceptionObject = *v4;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v42 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v43 = *(_DWORD *)(v42 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v44 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v42 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v44 != v43 )
      {
        for ( kk = *(_DWORD *)(v42 + 4 * v44); ; kk = *(_DWORD *)(v42 + 4LL * kk) )
        {
          if ( *(_BYTE *)(v42 + 4LL * kk + 7) != 0xFD && (*(_DWORD *)(v42 + 4LL * kk + 4) & 0xFFFFFF) == 2 )
          {
            v46 = 2LL;
            v47 = v42 + 12 + 4LL * kk - (_QWORD)L"kw";
            for ( mm = L"kw";
                  *(const wchar_t *)((char *)mm + v47) >= *mm && *(const wchar_t *)((char *)mm + v47) <= *mm;
                  ++mm )
            {
              if ( v46 == 1 )
              {
                if ( kk && !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(v42 + 4LL * kk, a1 + 80) )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x3A4,
                    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                    (const char *)0x87C52502LL,
                    v58);
                goto LABEL_100;
              }
              --v46;
            }
          }
          if ( kk == v43 )
            break;
        }
      }
    }
  }
LABEL_100:
  pExceptionObject = *v4;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v49 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v50 = *(_DWORD *)(v49 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v51 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v49 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v51 != v50 )
      {
        for ( nn = *(_DWORD *)(v49 + 4 * v51); ; nn = *(_DWORD *)(v49 + 4LL * nn) )
        {
          if ( *(_BYTE *)(v49 + 4LL * nn + 7) != 0xFD && (*(_DWORD *)(v49 + 4LL * nn + 4) & 0xFFFFFF) == 2 )
          {
            v53 = 2LL;
            v54 = v49 + 12 + 4LL * nn - (_QWORD)L"lv";
            for ( i1 = L"lv";
                  *(const wchar_t *)((char *)i1 + v54) >= *i1 && *(const wchar_t *)((char *)i1 + v54) <= *i1;
                  ++i1 )
            {
              if ( v53 == 1 )
              {
                if ( nn && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(v49 + 4LL * nn, a1 + 88) )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x3A4,
                    (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                    (const char *)0x87C52502LL,
                    v58);
                goto LABEL_117;
              }
              --v53;
            }
          }
          if ( nn == v50 )
            break;
        }
      }
    }
  }
LABEL_117:
  Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::ETWTriggerDef *)a1);
}
