/*
 * XREFs of ?ParseFromBinary@ETWTriggerDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180030D20
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180027D30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x180031840 (-_from_value_loop@TriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x1800318AC (-_from_value_loop@ETWTriggerType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@E_K@Z.c)
 *     ?EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ @ 0x180031918 (-EstablishParseDynamicMembers@ETWTriggerDef@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180032580 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9898 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119590 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 */

void __fastcall Microsoft::Diagnostics::ETWTriggerDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rax
  __int64 i; // rdx
  __int64 v10; // r9
  const wchar_t *v11; // rax
  __int64 v12; // r10
  __int64 v13; // rcx
  unsigned __int64 Unchecked; // rax
  __int64 v15; // rdx
  __int64 v16; // r9
  __m128i v17; // xmm0
  __int64 v18; // rcx
  int v19; // edi
  __int64 v20; // rax
  __int64 j; // rdx
  __int64 v22; // r9
  const wchar_t *v23; // rax
  __int64 v24; // r11
  __int64 v25; // rcx
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // edi
  __int64 v30; // rax
  unsigned int k; // edx
  const wchar_t *v32; // rax
  __int64 v33; // r9
  __int64 v34; // r10
  __int64 v35; // rdx
  __int64 v36; // rax
  _OWORD *v37; // rsi
  __int64 v38; // rcx
  int v39; // edi
  __int64 v40; // rax
  unsigned int m; // edx
  __int64 v42; // rcx
  int v43; // edi
  __int64 v44; // rax
  unsigned int n; // edx
  const wchar_t *v46; // rax
  __int64 v47; // r9
  __int64 v48; // r10
  __int64 v49; // r8
  __int64 v50; // rdi
  __int64 v51; // rcx
  int v52; // edi
  __int64 v53; // rax
  unsigned int jj; // edx
  const wchar_t *v55; // rax
  __int64 v56; // r9
  __int64 v57; // r10
  __int64 v58; // rcx
  int v59; // edi
  __int64 v60; // rax
  unsigned int kk; // edx
  const wchar_t *v62; // rax
  __int64 v63; // r9
  __int64 v64; // r10
  __int64 v65; // rcx
  int v66; // edi
  __int64 v67; // rax
  unsigned int ii; // edx
  double v69; // xmm0_8
  unsigned __int64 v70; // rcx
  double v71; // xmm0_8
  unsigned __int64 v72; // rcx
  int v73; // [rsp+20h] [rbp-60h]
  __m128i pExceptionObject; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v75[32]; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  pExceptionObject = *a3;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_186;
  v6 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_186;
  v7 = *(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v8 = pExceptionObject.m128i_i32[2]
     + ((2 * (*(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_186;
  for ( i = *(unsigned int *)(v6 + 4 * v8);
        *(_BYTE *)(v6 + 4LL * (unsigned int)i + 7) == 0xFD
     || (*(_DWORD *)(v6 + 4LL * (unsigned int)i + 4) & 0xFFFFFF) != 2;
        i = *(unsigned int *)(v6 + 4LL * (unsigned int)i) )
  {
LABEL_14:
    if ( (_DWORD)i == v7 )
      goto LABEL_186;
  }
  v10 = 2LL;
  v11 = L"ty";
  v12 = v6 + 12 + 4LL * (unsigned int)i - (_QWORD)L"ty";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v11 + v12) < *v11 || *(const wchar_t *)((char *)v11 + v12) > *v11 )
      goto LABEL_14;
    if ( v10 == 1 )
      break;
    --v10;
    ++v11;
  }
  if ( !(_DWORD)i )
LABEL_186:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v73);
  v13 = *a2 + 4LL * (unsigned int)i;
  if ( *(unsigned __int8 *)(v13 + 7) == 246 )
  {
    Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v13);
    goto LABEL_19;
  }
  if ( *(unsigned __int8 *)(v13 + 7) == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v13);
    if ( Unchecked >= 0x8000000000000000uLL )
      goto LABEL_155;
  }
  else
  {
    if ( *(unsigned __int8 *)(v13 + 7) != 248
      || (v69 = JsonImplementType<double>::GetUnchecked(v13, i, (unsigned int)i, v10), v69 < 0.0)
      || v69 >= 1.844674407370955e19 )
    {
LABEL_155:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v73);
    }
    v70 = 0LL;
    if ( v69 >= 9.223372036854776e18 )
    {
      v69 = v69 - 9.223372036854776e18;
      if ( v69 < 9.223372036854776e18 )
        v70 = 0x8000000000000000uLL;
    }
    Unchecked = v70 + (unsigned int)(int)v69;
  }
LABEL_19:
  if ( Unchecked >= 0x100 )
    goto LABEL_155;
  LOBYTE(v15) = Unchecked;
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::TriggerType::_from_value_loop(v75, v15, 0LL, v16);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v73) = 1;
    BYTE1(v73) = byte_1803920C4[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOWORD(v73) = 0;
  }
  if ( !(_BYTE)v73 )
  {
    std::runtime_error::runtime_error(
      (std::runtime_error *)&pExceptionObject,
      "TriggerType::_from_integral: invalid argument");
    throw (std::runtime_error *)&pExceptionObject;
  }
  v17 = *a3;
  *(_BYTE *)(a1 + 48) = BYTE1(v73);
  pExceptionObject = v17;
  if ( (__int64 *)v17.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v18 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v19 = *(_DWORD *)(v18 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v20 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v18 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v20 != v19 )
      {
        for ( j = *(unsigned int *)(v18 + 4 * v20);
              *(_BYTE *)(v18 + 4LL * (unsigned int)j + 7) == 0xFD
           || (*(_DWORD *)(v18 + 4LL * (unsigned int)j + 4) & 0xFFFFFF) != 2;
              j = *(unsigned int *)(v18 + 4LL * (unsigned int)j) )
        {
LABEL_36:
          if ( (_DWORD)j == v19 )
            goto LABEL_46;
        }
        v22 = 2LL;
        v23 = L"tr";
        v24 = v18 + 12 + 4LL * (unsigned int)j - (_QWORD)L"tr";
        while ( 1 )
        {
          if ( *(const wchar_t *)((char *)v23 + v24) < *v23 || *(const wchar_t *)((char *)v23 + v24) > *v23 )
            goto LABEL_36;
          if ( v22 == 1 )
            break;
          --v22;
          ++v23;
        }
        if ( (_DWORD)j )
        {
          v25 = *a2 + 4LL * (unsigned int)j;
          switch ( *(unsigned __int8 *)(v25 + 7) )
          {
            case 0xF6u:
              v26 = JsonImplementType<unsigned __int64>::GetUnchecked(v25);
              break;
            case 0xF7u:
              v26 = JsonImplementType<__int64>::GetUnchecked(v25);
              if ( v26 >= 0x8000000000000000uLL )
                goto LABEL_153;
              break;
            case 0xF8u:
              v71 = JsonImplementType<double>::GetUnchecked(v25, j, (unsigned int)j, v22);
              if ( v71 < 0.0 || v71 >= 1.844674407370955e19 )
                goto LABEL_153;
              v72 = 0LL;
              if ( v71 >= 9.223372036854776e18 )
              {
                v71 = v71 - 9.223372036854776e18;
                if ( v71 < 9.223372036854776e18 )
                  v72 = 0x8000000000000000uLL;
              }
              v26 = v72 + (unsigned int)(int)v71;
              break;
            default:
              goto LABEL_153;
          }
          if ( v26 < 0x100 )
          {
            LOBYTE(v27) = v26;
            pExceptionObject = *(__m128i *)Microsoft::Diagnostics::ETWTriggerType::_from_value_loop(v75, v27, 0LL);
            if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
            {
              LOBYTE(v73) = 1;
              BYTE1(v73) = byte_1803920C8[pExceptionObject.m128i_i64[1]];
            }
            else
            {
              LOWORD(v73) = 0;
            }
            if ( !(_BYTE)v73 )
            {
              std::runtime_error::runtime_error(
                (std::runtime_error *)&pExceptionObject,
                "ETWTriggerType::_from_integral: invalid argument");
              throw (std::runtime_error *)&pExceptionObject;
            }
            *(_BYTE *)(a1 + 89) = BYTE1(v73);
            goto LABEL_46;
          }
LABEL_153:
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x51C,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
            (const char *)0x87C52502LL,
            v73);
        }
      }
    }
  }
LABEL_46:
  pExceptionObject = *a3;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_185;
  v28 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_185;
  v29 = *(_DWORD *)(v28 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  v30 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v28 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v30 == v29 )
    goto LABEL_185;
  for ( k = *(_DWORD *)(v28 + 4 * v30);
        *(_BYTE *)(v28 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v28 + 4LL * k + 4) & 0xFFFFFF) != 2;
        k = *(_DWORD *)(v28 + 4LL * k) )
  {
LABEL_59:
    if ( k == v29 )
      goto LABEL_185;
  }
  v32 = L"pv";
  v33 = 2LL;
  v34 = v28 + 12 + 4LL * k - (_QWORD)L"pv";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v32 + v34) < *v32 || *(const wchar_t *)((char *)v32 + v34) > *v32 )
      goto LABEL_59;
    if ( v33 == 1 )
      break;
    --v33;
    ++v32;
  }
  if ( !k )
LABEL_185:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v73);
  v35 = *a2 + 4LL * k;
  if ( *(_BYTE *)(v35 + 7) != 0xFB )
  {
    *(_OWORD *)(a1 + 56) = 0LL;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v73);
  }
  if ( *(_DWORD *)(v35 + 8) == 16 )
    pExceptionObject = *(__m128i *)(v35 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v35 + 4) & 0xFFFFFF) + 15) >> 2));
  else
    pExceptionObject = 0LL;
  *(__m128i *)(a1 + 56) = pExceptionObject;
  v36 = a3->m128i_i64[0];
  pExceptionObject = *a3;
  if ( *(_BYTE *)(a1 + 89) == 1 )
  {
    v37 = (_OWORD *)(a1 + 16);
    if ( (__int64 *)v36 != a2 )
      __int2c();
    if ( !*((_DWORD *)a2 + 2) )
      goto LABEL_159;
    v38 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
      goto LABEL_159;
    v39 = *(_DWORD *)(v38 + 4LL * pExceptionObject.m128i_u32[2] + 8);
    v40 = pExceptionObject.m128i_i32[2]
        + ((2 * (*(_DWORD *)(v38 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v40 == v39 )
      goto LABEL_159;
    for ( m = *(_DWORD *)(v38 + 4 * v40);
          *(_BYTE *)(v38 + 4LL * m + 7) == 0xFD
       || (*(_DWORD *)(v38 + 4LL * m + 4) & 0xFFFFFF) != 1
       || *(_WORD *)(v38 + 12 + 4LL * m) < aN[0]
       || *(_WORD *)(v38 + 12 + 4LL * m) > aN[0];
          m = *(_DWORD *)(v38 + 4LL * m) )
    {
      if ( m == v39 )
        goto LABEL_159;
    }
    if ( !m )
LABEL_159:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3D9,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v73);
    v49 = *a2 + 4LL * m;
    if ( *(_BYTE *)(v49 + 7) != 0xF5 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E3,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v73);
    v50 = std::wstring::wstring(
            v75,
            v49 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v49 + 4) & 0xFFFFFF) + 15) >> 2),
            (unsigned __int64)*(unsigned int *)(v49 + 8) >> 1);
    if ( v37 != (_OWORD *)v50 )
    {
      std::wstring::_Tidy_deallocate(a1 + 16);
      *v37 = *(_OWORD *)v50;
      *(_OWORD *)(a1 + 32) = *(_OWORD *)(v50 + 16);
      *(_QWORD *)(v50 + 16) = 0LL;
      *(_QWORD *)(v50 + 24) = 7LL;
      *(_WORD *)v50 = 0;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v75);
  }
  else
  {
    if ( (__int64 *)v36 != a2 )
      __int2c();
    if ( !*((_DWORD *)a2 + 2) )
      goto LABEL_157;
    v42 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
      goto LABEL_157;
    v43 = *(_DWORD *)(v42 + 4LL * pExceptionObject.m128i_u32[2] + 8);
    v44 = pExceptionObject.m128i_i32[2]
        + ((2 * (*(_DWORD *)(v42 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v44 == v43 )
      goto LABEL_157;
    for ( n = *(_DWORD *)(v42 + 4 * v44);
          *(_BYTE *)(v42 + 4LL * n + 7) == 0xFD || (*(_DWORD *)(v42 + 4LL * n + 4) & 0xFFFFFF) != 2;
          n = *(_DWORD *)(v42 + 4LL * n) )
    {
LABEL_91:
      if ( n == v43 )
        goto LABEL_157;
    }
    v46 = L"id";
    v47 = 2LL;
    v48 = v42 + 12 + 4LL * n - (_QWORD)L"id";
    while ( 1 )
    {
      if ( *(const wchar_t *)((char *)v46 + v48) < *v46 || *(const wchar_t *)((char *)v46 + v48) > *v46 )
        goto LABEL_91;
      if ( v47 == 1 )
        break;
      --v47;
      ++v46;
    }
    if ( !n )
LABEL_157:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x514,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v73);
    if ( !ConvertToJsonUInt_unsigned_long_(*a2 + 4LL * n, (_DWORD *)(a1 + 72)) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v73);
    pExceptionObject = *a3;
    if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
      __int2c();
    if ( !*((_DWORD *)a2 + 2) )
      goto LABEL_156;
    v65 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
      goto LABEL_156;
    v66 = *(_DWORD *)(v65 + 4LL * pExceptionObject.m128i_u32[2] + 8);
    v67 = pExceptionObject.m128i_i32[2]
        + ((2 * (*(_DWORD *)(v65 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v67 == v66 )
      goto LABEL_156;
    for ( ii = *(_DWORD *)(v65 + 4 * v67);
          *(_BYTE *)(v65 + 4LL * ii + 7) == 0xFD
       || (*(_DWORD *)(v65 + 4LL * ii + 4) & 0xFFFFFF) != 1
       || *(_WORD *)(v65 + 12 + 4LL * ii) < aV[0]
       || *(_WORD *)(v65 + 12 + 4LL * ii) > aV[0];
          ii = *(_DWORD *)(v65 + 4LL * ii) )
    {
      if ( ii == v66 )
        goto LABEL_156;
    }
    if ( !ii )
LABEL_156:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x514,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v73);
    if ( !ConvertToJsonUInt_unsigned_long_(*a2 + 4LL * ii, (_DWORD *)(a1 + 76)) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x51C,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v73);
  }
  pExceptionObject = *a3;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v51 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v52 = *(_DWORD *)(v51 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v53 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v51 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v53 != v52 )
      {
        for ( jj = *(_DWORD *)(v51 + 4 * v53); ; jj = *(_DWORD *)(v51 + 4LL * jj) )
        {
          if ( *(_BYTE *)(v51 + 4LL * jj + 7) != 0xFD && (*(_DWORD *)(v51 + 4LL * jj + 4) & 0xFFFFFF) == 2 )
          {
            v55 = L"kw";
            v56 = 2LL;
            v57 = v51 + 12 + 4LL * jj - (_QWORD)L"kw";
            while ( *(const wchar_t *)((char *)v55 + v57) >= *v55 && *(const wchar_t *)((char *)v55 + v57) <= *v55 )
            {
              if ( v56 == 1 )
              {
                if ( jj && !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*a2 + 4LL * jj, a1 + 80) )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x51C,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                    (const char *)0x87C52502LL,
                    v73);
                goto LABEL_114;
              }
              --v56;
              ++v55;
            }
          }
          if ( jj == v52 )
            break;
        }
      }
    }
  }
LABEL_114:
  pExceptionObject = *a3;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) )
  {
    v58 = *a2;
    if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v59 = *(_DWORD *)(v58 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      v60 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v58 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v60 != v59 )
      {
        for ( kk = *(_DWORD *)(v58 + 4 * v60); ; kk = *(_DWORD *)(v58 + 4LL * kk) )
        {
          if ( *(_BYTE *)(v58 + 4LL * kk + 7) != 0xFD && (*(_DWORD *)(v58 + 4LL * kk + 4) & 0xFFFFFF) == 2 )
          {
            v62 = L"lv";
            v63 = 2LL;
            v64 = v58 + 12 + 4LL * kk - (_QWORD)L"lv";
            while ( *(const wchar_t *)((char *)v62 + v64) >= *v62 && *(const wchar_t *)((char *)v62 + v64) <= *v62 )
            {
              if ( v63 == 1 )
              {
                if ( kk && !(unsigned __int8)ConvertToJsonUInt_unsigned_char_(*a2 + 4LL * kk, a1 + 88) )
                  wil::details::in1diag3::Throw_Hr(
                    retaddr,
                    (void *)0x51C,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
                    (const char *)0x87C52502LL,
                    v73);
                goto LABEL_133;
              }
              --v63;
              ++v62;
            }
          }
          if ( kk == v59 )
            break;
        }
      }
    }
  }
LABEL_133:
  Microsoft::Diagnostics::ETWTriggerDef::EstablishParseDynamicMembers((Microsoft::Diagnostics::ETWTriggerDef *)a1);
}
