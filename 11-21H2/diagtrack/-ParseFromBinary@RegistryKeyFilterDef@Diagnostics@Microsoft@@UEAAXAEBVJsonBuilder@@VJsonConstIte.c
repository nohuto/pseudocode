/*
 * XREFs of ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003A550
 * Callers:
 *     <none>
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x180038750 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18003A4C0 (-_from_value_loop@ComparisonOperator@Filters@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_en.c)
 *     ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003B7B0 (-ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800614B0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@Z @ 0x1800747B8 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x180084450 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x180086370 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18008C6C8 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800B4030 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180127E50 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // esi
  unsigned int i; // r11d
  int v10; // edi
  __int64 v11; // r8
  const wchar_t *j; // rax
  wchar_t v13; // r9
  __int64 v14; // rcx
  unsigned __int64 v15; // r9
  unsigned __int64 Unchecked; // rax
  char v17; // cl
  __int64 v18; // r12
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // esi
  unsigned int k; // r11d
  char v23; // di
  int v24; // r14d
  __int64 v25; // r8
  const wchar_t *m; // rax
  wchar_t v27; // r9
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  char v30; // cl
  unsigned __int64 v31; // rdx
  const void *v32; // r9
  unsigned __int64 v33; // rbx
  __int64 v34; // r12
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // esi
  unsigned int n; // r11d
  char v39; // di
  int v40; // r14d
  __int64 v41; // r8
  const wchar_t *ii; // rax
  wchar_t v43; // r9
  __int64 v44; // rdx
  unsigned __int64 v45; // rax
  char v46; // cl
  unsigned __int64 v47; // rdx
  const void *v48; // r9
  unsigned __int64 v49; // rbx
  __int64 v50; // rcx
  __int64 v51; // rax
  int v52; // esi
  unsigned int jj; // r11d
  int v54; // edi
  int v55; // r14d
  __int64 v56; // r8
  const wchar_t *kk; // rax
  wchar_t v58; // r9
  __int64 v59; // rdx
  int v60; // eax
  unsigned __int64 v61; // rcx
  int v62; // eax
  int v63; // eax
  unsigned __int64 v64; // rax
  char v65; // al
  __int64 v66; // rcx
  __int64 v67; // rax
  int v68; // esi
  unsigned int mm; // r11d
  int v70; // edi
  int v71; // r14d
  __int64 v72; // r8
  const wchar_t *nn; // rax
  wchar_t v74; // r9
  __int64 v75; // rdx
  int v76; // eax
  unsigned __int64 v77; // rcx
  int v78; // eax
  int v79; // eax
  unsigned __int64 v80; // rax
  char v81; // cl
  __int64 v82; // r12
  __int64 v83; // rax
  __int64 v84; // rcx
  __int64 **v85; // r13
  unsigned int v86; // esi
  int v87; // r15d
  __int64 v88; // rcx
  __int64 v89; // rax
  int v90; // edi
  unsigned int i1; // r11d
  __int64 v92; // r8
  const wchar_t *i2; // rax
  wchar_t v94; // r9
  char v95; // al
  __int64 *v96; // r10
  __int64 v97; // rdx
  __int64 v98; // r8
  unsigned int *v99; // rcx
  unsigned int *v100; // rcx
  __int64 v101; // rcx
  __int64 v102; // rax
  int v103; // esi
  unsigned int i3; // r9d
  char v105; // di
  __int64 v106; // r8
  const wchar_t *i4; // rax
  wchar_t v108; // r10
  __int64 v109; // rcx
  __int64 result; // rax
  __int64 v111; // rdx
  unsigned __int64 v112; // rax
  char v113; // al
  void *v114; // rsi
  __int64 *v115; // rbx
  __int64 v116; // r15
  char *v117; // r14
  __int64 *v118; // r13
  __int64 v119; // rsi
  int v120; // r11d
  __int64 *v121; // rbx
  __int64 v122; // r10
  unsigned __int64 v123; // rdi
  char *v124; // r9
  char *v125; // rax
  unsigned __int64 v126; // r11
  __int64 v127; // r8
  int v128; // eax
  _QWORD *v129; // rax
  unsigned __int64 v130; // r10
  unsigned __int64 v131; // r9
  __int64 v132; // rcx
  unsigned __int64 v133; // rdx
  void *v134; // rcx
  __int64 v135; // rax
  signed __int64 v136; // r9
  unsigned __int16 v137; // cx
  unsigned int *v138; // rax
  signed __int64 v139; // r14
  unsigned __int16 v140; // dx
  unsigned __int64 v141; // r8
  int v142; // eax
  __int64 v143; // rax
  __int64 **v144; // r9
  __int64 v145; // rax
  __int64 *v146; // rdx
  __int64 v147; // rcx
  __int64 v148; // rcx
  __int64 v149; // r8
  double v150; // xmm0_8
  __int64 v151; // rcx
  double v152; // xmm0_8
  unsigned __int64 v153; // rcx
  double v154; // xmm0_8
  unsigned __int64 v155; // rcx
  int v156[2]; // [rsp+28h] [rbp-99h]
  int v157[2]; // [rsp+28h] [rbp-99h]
  void *Src[2]; // [rsp+30h] [rbp-91h] BYREF
  unsigned __int64 v159; // [rsp+40h] [rbp-81h]
  __int64 v160; // [rsp+48h] [rbp-79h]
  __m128i *v161; // [rsp+50h] [rbp-71h]
  __int64 *v162; // [rsp+58h] [rbp-69h]
  void *v163[2]; // [rsp+68h] [rbp-59h]
  __int64 v164; // [rsp+78h] [rbp-49h]
  __m128i pExceptionObject; // [rsp+88h] [rbp-39h] BYREF
  __int128 v166; // [rsp+98h] [rbp-29h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v161 = a3;
  v162 = a2;
  v160 = a1;
  pExceptionObject = *a3;
  Microsoft::Diagnostics::IFilterDef::ParseFromBinary(a1, a2, &pExceptionObject);
  pExceptionObject = *a3;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_58;
  v6 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_58;
  v7 = pExceptionObject.m128i_i32[2]
     + ((2 * (*(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v8 = *(_DWORD *)(v6 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  if ( (_DWORD)v7 == v8 )
    goto LABEL_58;
  for ( i = *(_DWORD *)(v6 + 4 * v7); ; i = *(_DWORD *)(v6 + 4LL * i) )
  {
    v10 = *(unsigned __int8 *)(v6 + 4LL * i + 7);
    if ( (_BYTE)v10 != 0xFD && (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF) == 2LL )
      break;
LABEL_14:
    if ( i == v8 )
      goto LABEL_58;
  }
  v11 = 2LL;
  for ( j = L"hv"; ; ++j )
  {
    v13 = *(const wchar_t *)((char *)j + v6 + 12 + 4LL * i - (_QWORD)L"hv");
    if ( v13 < *j || v13 > *j )
      goto LABEL_14;
    if ( v11 == 1 )
      break;
    --v11;
  }
  if ( !i )
LABEL_58:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v156[0]);
  v14 = v6 + 4LL * i;
  v15 = 0LL;
  if ( v10 != 246 )
  {
    if ( v10 == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
      if ( Unchecked < v141 )
        goto LABEL_19;
    }
    else if ( v10 == 248 )
    {
      v150 = JsonImplementType<double>::GetUnchecked(v14);
      if ( v150 >= 0.0 && v150 < 1.844674407370955e19 )
      {
        v151 = 0LL;
        if ( v150 >= 9.223372036854776e18 )
        {
          v150 = v150 - 9.223372036854776e18;
          if ( v150 < 9.223372036854776e18 )
            v151 = v149;
        }
        Unchecked = v151 + (unsigned int)(int)v150;
        goto LABEL_19;
      }
    }
    Unchecked = v15;
    v17 = 1;
    goto LABEL_20;
  }
  Unchecked = JsonImplementType<unsigned __int64>::GetUnchecked(v14);
LABEL_19:
  v17 = 0;
LABEL_20:
  if ( v17 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v156[0]);
  *(_QWORD *)(a1 + 56) = Unchecked;
  pExceptionObject = *a3;
  v18 = a1 + 64;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( *((_DWORD *)a2 + 2) == (_DWORD)v15 )
    goto LABEL_57;
  v19 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_57;
  v20 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v19 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v21 = *(_DWORD *)(v19 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  if ( (_DWORD)v20 == v21 )
    goto LABEL_57;
  for ( k = *(_DWORD *)(v19 + 4 * v20); ; k = *(_DWORD *)(v19 + 4LL * k) )
  {
    v23 = *(_BYTE *)(v19 + 4LL * k + 7);
    if ( v23 != -3 )
    {
      v24 = *(_DWORD *)(v19 + 4LL * k + 4);
      if ( (v24 & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_34:
    if ( k == v21 )
      goto LABEL_57;
  }
  v25 = 2LL;
  for ( m = L"kn"; ; ++m )
  {
    v27 = *(const wchar_t *)((char *)m + v19 + 12 + 4LL * k - (_QWORD)L"kn");
    if ( v27 < *m || v27 > *m )
      goto LABEL_34;
    if ( v25 == 1 )
      break;
    --v25;
  }
  if ( !k )
LABEL_57:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33F,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v156[0]);
  v28 = v19 + 4LL * k;
  if ( v23 == -11 )
  {
    v29 = (unsigned __int64)*(unsigned int *)(v28 + 8) >> 1;
    Src[1] = (void *)(v28 + 4 * ((2 * (unsigned __int64)(v24 & 0xFFFFFF) + 15) >> 2));
    v159 = v29;
    v30 = 0;
    v31 = v29;
    v32 = Src[1];
  }
  else
  {
    v32 = 0LL;
    v31 = 0LL;
    v30 = 1;
    v29 = 0LL;
  }
  if ( v30 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x349,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v156[0]);
  *(_QWORD *)&v166 = 0LL;
  *((_QWORD *)&v166 + 1) = 7LL;
  pExceptionObject.m128i_i16[0] = 0;
  if ( v29 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(&pExceptionObject);
  }
  else
  {
    *(_QWORD *)&v166 = v31;
    v33 = v31;
    memmove_0(&pExceptionObject, v32, 2 * v31);
    pExceptionObject.m128i_i16[v33] = 0;
  }
  if ( (__m128i *)v18 == &pExceptionObject )
  {
    if ( *((_QWORD *)&v166 + 1) >= 8uLL )
    {
      v133 = 2LL * *((_QWORD *)&v166 + 1) + 2;
      v134 = (void *)pExceptionObject.m128i_i64[0];
      if ( v133 >= 0x1000 )
      {
        v133 = 2LL * *((_QWORD *)&v166 + 1) + 41;
        v134 = *(void **)(pExceptionObject.m128i_i64[0] - 8);
        if ( (unsigned __int64)(pExceptionObject.m128i_i64[0] - (_QWORD)v134 - 8) > 0x1F )
          goto LABEL_239;
      }
      operator delete(v134, v133);
    }
  }
  else
  {
    std::wstring::_Tidy_deallocate(v18);
    *(__m128i *)v18 = pExceptionObject;
    *(_OWORD *)(v18 + 16) = v166;
  }
  pExceptionObject = *v161;
  v34 = v160 + 96;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_82;
  v35 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_82;
  v36 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v35 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v37 = *(_DWORD *)(v35 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  if ( (_DWORD)v36 == v37 )
    goto LABEL_82;
  for ( n = *(_DWORD *)(v35 + 4 * v36); ; n = *(_DWORD *)(v35 + 4LL * n) )
  {
    v39 = *(_BYTE *)(v35 + 4LL * n + 7);
    if ( v39 != -3 )
    {
      v40 = *(_DWORD *)(v35 + 4LL * n + 4);
      if ( (v40 & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_59:
    if ( n == v37 )
      goto LABEL_82;
  }
  v41 = 2LL;
  for ( ii = L"vn"; ; ++ii )
  {
    v43 = *(const wchar_t *)((char *)ii + v35 + 12 + 4LL * n - (_QWORD)L"vn");
    if ( v43 < *ii || v43 > *ii )
      goto LABEL_59;
    if ( v41 == 1 )
      break;
    --v41;
  }
  if ( !n )
LABEL_82:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33F,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v156[0]);
  v44 = v35 + 4LL * n;
  if ( v39 == -11 )
  {
    v45 = (unsigned __int64)*(unsigned int *)(v44 + 8) >> 1;
    Src[1] = (void *)(v44 + 4 * ((2 * (unsigned __int64)(v40 & 0xFFFFFF) + 15) >> 2));
    v159 = v45;
    v46 = 0;
    v47 = v45;
    v48 = Src[1];
  }
  else
  {
    v48 = 0LL;
    v47 = 0LL;
    v46 = 1;
    v45 = 0LL;
  }
  if ( v46 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x349,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v156[0]);
  *(_QWORD *)&v166 = 0LL;
  *((_QWORD *)&v166 + 1) = 7LL;
  pExceptionObject.m128i_i16[0] = 0;
  if ( v45 > 7 )
  {
    std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(&pExceptionObject);
  }
  else
  {
    *(_QWORD *)&v166 = v47;
    v49 = v47;
    memmove_0(&pExceptionObject, v48, 2 * v47);
    pExceptionObject.m128i_i16[v49] = 0;
  }
  if ( (__m128i *)v34 == &pExceptionObject )
  {
    if ( *((_QWORD *)&v166 + 1) >= 8uLL )
    {
      v133 = 2LL * *((_QWORD *)&v166 + 1) + 2;
      v134 = (void *)pExceptionObject.m128i_i64[0];
      v135 = pExceptionObject.m128i_i64[0];
      if ( v133 >= 0x1000 )
      {
        while ( 1 )
        {
          v133 += 39LL;
          v134 = (void *)*((_QWORD *)v134 - 1);
          if ( (unsigned __int64)(v135 - (_QWORD)v134 - 8) <= 0x1F )
            break;
LABEL_239:
          v135 = _o__invalid_parameter_noinfo_noreturn(v134, v133);
          __debugbreak();
        }
      }
      operator delete(v134, v133);
    }
  }
  else
  {
    std::wstring::_Tidy_deallocate(v34);
    *(__m128i *)v34 = pExceptionObject;
    *(_OWORD *)(v34 + 16) = v166;
  }
  pExceptionObject = *v161;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_92;
  v50 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_92;
  v51 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v50 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v52 = *(_DWORD *)(v50 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  if ( (_DWORD)v51 == v52 )
    goto LABEL_92;
  for ( jj = *(_DWORD *)(v50 + 4 * v51); ; jj = *(_DWORD *)(v50 + 4LL * jj) )
  {
    v54 = *(unsigned __int8 *)(v50 + 4LL * jj + 7);
    if ( (_BYTE)v54 != 0xFD )
    {
      v55 = *(_DWORD *)(v50 + 4LL * jj + 4);
      if ( (v55 & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_83:
    if ( jj == v52 )
      goto LABEL_92;
  }
  v56 = 2LL;
  for ( kk = L"vt"; ; ++kk )
  {
    v58 = *(const wchar_t *)((char *)kk + v50 + 12 + 4LL * jj - (_QWORD)L"vt");
    if ( v58 < *kk || v58 > *kk )
      goto LABEL_83;
    if ( v56 == 1 )
      break;
    --v56;
  }
  if ( !jj )
LABEL_92:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v156[0]);
  v59 = v50 + 4LL * jj;
  switch ( v54 )
  {
    case 246:
      v60 = *(_DWORD *)(v59 + 8);
      v61 = (2 * (unsigned __int64)(v55 & 0xFFFFFF) + 15) >> 2;
      if ( v60 == 8 )
      {
        v64 = *(_QWORD *)(v59 + 4 * v61);
      }
      else
      {
        v62 = v60 - 1;
        if ( v62 )
        {
          v63 = v62 - 1;
          if ( v63 )
          {
            if ( v63 == 2 )
              v64 = *(unsigned int *)(v59 + 4 * v61);
            else
              v64 = 0LL;
          }
          else
          {
            v64 = *(unsigned __int16 *)(v59 + 4 * v61);
          }
        }
        else
        {
          v64 = *(unsigned __int8 *)(v59 + 4 * v61);
        }
      }
      break;
    case 247:
      v64 = JsonImplementType<__int64>::GetUnchecked(v50 + 4LL * jj);
      if ( v64 >= 0x8000000000000000uLL )
        goto LABEL_245;
      break;
    case 248:
      v152 = JsonImplementType<double>::GetUnchecked(v50 + 4LL * jj);
      if ( v152 < 0.0 || v152 >= 1.844674407370955e19 )
        goto LABEL_245;
      v153 = 0LL;
      if ( v152 >= 9.223372036854776e18 )
      {
        v152 = v152 - 9.223372036854776e18;
        if ( v152 < 9.223372036854776e18 )
          v153 = 0x8000000000000000uLL;
      }
      v64 = v153 + (unsigned int)(int)v152;
      break;
    default:
      goto LABEL_245;
  }
  if ( v64 >= 0x100000000LL )
  {
LABEL_245:
    *(_DWORD *)(v160 + 128) = 0;
    v65 = 1;
    goto LABEL_96;
  }
  *(_DWORD *)(v160 + 128) = v64;
  v65 = 0;
LABEL_96:
  if ( v65 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v156[0]);
  pExceptionObject = *v161;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_119;
  v66 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_119;
  v67 = pExceptionObject.m128i_i32[2]
      + ((2 * (*(_DWORD *)(v66 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v68 = *(_DWORD *)(v66 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  if ( (_DWORD)v67 == v68 )
    goto LABEL_119;
  for ( mm = *(_DWORD *)(v66 + 4 * v67); ; mm = *(_DWORD *)(v66 + 4LL * mm) )
  {
    v70 = *(unsigned __int8 *)(v66 + 4LL * mm + 7);
    if ( (_BYTE)v70 != 0xFD )
    {
      v71 = *(_DWORD *)(v66 + 4LL * mm + 4);
      if ( (v71 & 0xFFFFFF) == 2LL )
        break;
    }
LABEL_110:
    if ( mm == v68 )
      goto LABEL_119;
  }
  v72 = 2LL;
  for ( nn = L"op"; ; ++nn )
  {
    v74 = *(const wchar_t *)((char *)nn + v66 + 12 + 4LL * mm - (_QWORD)L"op");
    if ( v74 < *nn || v74 > *nn )
      goto LABEL_110;
    if ( v72 == 1 )
      break;
    --v72;
  }
  if ( !mm )
LABEL_119:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v156[0]);
  v75 = v66 + 4LL * mm;
  switch ( v70 )
  {
    case 246:
      v76 = *(_DWORD *)(v75 + 8);
      v77 = (2 * (unsigned __int64)(v71 & 0xFFFFFF) + 15) >> 2;
      if ( v76 == 8 )
      {
        v80 = *(_QWORD *)(v75 + 4 * v77);
      }
      else
      {
        v78 = v76 - 1;
        if ( v78 )
        {
          v79 = v78 - 1;
          if ( v79 )
          {
            if ( v79 == 2 )
              v80 = *(unsigned int *)(v75 + 4 * v77);
            else
              v80 = 0LL;
          }
          else
          {
            v80 = *(unsigned __int16 *)(v75 + 4 * v77);
          }
        }
        else
        {
          v80 = *(unsigned __int8 *)(v75 + 4 * v77);
        }
      }
      break;
    case 247:
      v80 = JsonImplementType<__int64>::GetUnchecked(v66 + 4LL * mm);
      if ( v80 >= 0x8000000000000000uLL )
        goto LABEL_248;
      break;
    case 248:
      v154 = JsonImplementType<double>::GetUnchecked(v66 + 4LL * mm);
      if ( v154 < 0.0 || v154 >= 1.844674407370955e19 )
        goto LABEL_248;
      v155 = 0LL;
      if ( v154 >= 9.223372036854776e18 )
      {
        v154 = v154 - 9.223372036854776e18;
        if ( v154 < 9.223372036854776e18 )
          v155 = 0x8000000000000000uLL;
      }
      v80 = v155 + (unsigned int)(int)v154;
      break;
    default:
      goto LABEL_248;
  }
  if ( v80 >= 0x100000000LL )
  {
LABEL_248:
    LODWORD(v82) = 0;
    LODWORD(v80) = 0;
    v81 = 1;
    goto LABEL_123;
  }
  v81 = 0;
  LODWORD(v82) = 0;
LABEL_123:
  if ( v81 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v156[0]);
  pExceptionObject = *(__m128i *)Microsoft::Diagnostics::Filters::ComparisonOperator::_from_value_loop(
                                   &Src[1],
                                   (unsigned int)v80,
                                   0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(pExceptionObject) )
  {
    LOBYTE(v156[0]) = 1;
    v156[1] = dword_1803518D0[pExceptionObject.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v156[0]) = 0;
    v156[1] = 0;
  }
  v83 = HIDWORD(*(_QWORD *)v156);
  if ( !LOBYTE(v156[0]) )
  {
    std::exception::exception(
      (std::exception *)&pExceptionObject,
      "ComparisonOperator::_from_integral: invalid argument");
    pExceptionObject.m128i_i64[0] = (__int64)&std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  LOBYTE(v156[0]) = 1;
  v156[1] = v83;
  v84 = v160;
  *(_QWORD *)(v160 + 132) = *(_QWORD *)v156;
  pExceptionObject = *v161;
  v85 = (__int64 **)(v84 + 144);
  *(_QWORD *)v157 = v84 + 144;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != v162 )
    __int2c();
  v86 = 0;
  v87 = *((_DWORD *)v162 + 2);
  if ( v87 )
  {
    v88 = *v162;
    if ( *(_BYTE *)(*v162 + 4LL * pExceptionObject.m128i_u32[2] + 7) >= 0xFEu )
    {
      v89 = pExceptionObject.m128i_i32[2]
          + ((2 * (*(_DWORD *)(v88 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
      v90 = *(_DWORD *)(v88 + 4LL * pExceptionObject.m128i_u32[2] + 8);
      if ( (_DWORD)v89 != v90 )
      {
        for ( i1 = *(_DWORD *)(v88 + 4 * v89); ; i1 = *(_DWORD *)(v88 + 4LL * i1) )
        {
          if ( *(_BYTE *)(v88 + 4LL * i1 + 7) != 0xFD && (*(_DWORD *)(v88 + 4LL * i1 + 4) & 0xFFFFFF) == 2LL )
          {
            v92 = 2LL;
            for ( i2 = L"vl"; ; ++i2 )
            {
              v94 = *(const wchar_t *)((char *)i2 + v88 + 12 + 4LL * i1 - (_QWORD)L"vl");
              if ( v94 < *i2 || v94 > *i2 )
                break;
              if ( v92 == 1 )
              {
                v86 = i1;
                if ( !i1 )
                  goto LABEL_172;
                v95 = 0;
                goto LABEL_144;
              }
              --v92;
            }
          }
          if ( i1 == v90 )
            break;
        }
      }
    }
  }
LABEL_172:
  v95 = 1;
LABEL_144:
  if ( v95 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x328,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v157[0]);
  v96 = v162;
  v97 = *v162;
  if ( *(_BYTE *)(*v162 + 4LL * v86 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x329,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v157[0]);
  LODWORD(v98) = 0;
  if ( *((_DWORD *)v162 + 2) )
  {
    v99 = (unsigned int *)(v97 + 4LL * (v86 + ((2 * (*(_DWORD *)(v97 + 4LL * v86 + 4) & 0xFFFFFFu) + 15) >> 2)));
    do
    {
      v98 = *v99;
      v99 = (unsigned int *)(v97 + 4 * v98);
    }
    while ( *((_BYTE *)v99 + 7) == 0xFD );
  }
  if ( v87 )
  {
    v100 = (unsigned int *)(v97 + 4LL * *(unsigned int *)(v97 + 4LL * v86 + 8));
    do
    {
      v82 = *v100;
      v100 = (unsigned int *)(v97 + 4 * v82);
    }
    while ( *((_BYTE *)v100 + 7) == 0xFD );
  }
  while ( (_DWORD)v98 != (_DWORD)v82 )
  {
    v164 = (unsigned int)v98;
    v111 = *v96 + 4LL * (unsigned int)v98;
    if ( *(_BYTE *)(v111 + 7) == 0xF5 )
    {
      v112 = (unsigned __int64)*(unsigned int *)(v111 + 8) >> 1;
      pExceptionObject.m128i_i64[0] = v111 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v111 + 4) & 0xFFFFFF) + 15) >> 2);
      pExceptionObject.m128i_i64[1] = v112;
      *(__m128i *)v163 = pExceptionObject;
      v113 = 0;
      v114 = (void *)pExceptionObject.m128i_i64[0];
    }
    else
    {
      v114 = 0LL;
      v113 = 1;
    }
    if ( v113 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x32D,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v157[0]);
    v115 = *v85;
    Src[1] = v85;
    v159 = 0LL;
    v116 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
    v159 = v116;
    v117 = (char *)(v116 + 32);
    *(_QWORD *)(v116 + 48) = 0LL;
    *(_QWORD *)(v116 + 56) = 7LL;
    *(_WORD *)(v116 + 32) = 0;
    std::wstring::assign((void *)(v116 + 32), v114);
    *(_QWORD *)v116 = v115;
    *(_QWORD *)(v116 + 8) = v115;
    *(_QWORD *)(v116 + 16) = v115;
    *(_WORD *)(v116 + 24) = 0;
    v118 = *v85;
    v163[0] = v118;
    v119 = v118[1];
    v120 = 0;
    v121 = v118;
    if ( !*(_BYTE *)(v119 + 25) )
    {
      v122 = v118[1];
      v123 = *(_QWORD *)(v116 + 48);
      while ( 1 )
      {
        v119 = v122;
        v124 = (char *)(v122 + 32);
        v125 = (char *)(v116 + 32);
        if ( *(_QWORD *)(v116 + 56) >= 8uLL )
          v125 = *(char **)v117;
        v126 = *(_QWORD *)(v122 + 48);
        if ( *(_QWORD *)(v122 + 56) >= 8uLL )
          v124 = *(char **)v124;
        v127 = *(_QWORD *)(v122 + 48);
        if ( v123 < v126 )
          v127 = *(_QWORD *)(v116 + 48);
        if ( v127 )
        {
          v136 = v124 - v125;
          while ( 1 )
          {
            v137 = *(_WORD *)&v125[v136];
            if ( v137 < *(_WORD *)v125 )
            {
              v128 = -1;
              goto LABEL_188;
            }
            if ( v137 > *(_WORD *)v125 )
              break;
            if ( v127 == 1 )
              goto LABEL_185;
            --v127;
            v125 += 2;
          }
          v128 = 1;
LABEL_188:
          if ( v128 < 0 )
          {
LABEL_189:
            v120 = 0;
            v122 = *(_QWORD *)(v122 + 16);
            goto LABEL_190;
          }
        }
        else
        {
LABEL_185:
          if ( v126 < v123 )
            goto LABEL_189;
        }
        v120 = 1;
        v121 = (__int64 *)v122;
        v122 = *(_QWORD *)v122;
LABEL_190:
        if ( *(_BYTE *)(v122 + 25) )
        {
          v118 = (__int64 *)v163[0];
          break;
        }
      }
    }
    if ( !*((_BYTE *)v121 + 25) )
    {
      v129 = v121 + 4;
      v130 = v121[6];
      if ( (unsigned __int64)v121[7] >= 8 )
        v129 = (_QWORD *)*v129;
      v131 = *(_QWORD *)(v116 + 48);
      if ( *(_QWORD *)(v116 + 56) >= 8uLL )
        v117 = *(char **)v117;
      v132 = *(_QWORD *)(v116 + 48);
      if ( v130 < v131 )
        v132 = v121[6];
      if ( v132 )
      {
        v139 = v117 - (char *)v129;
        while ( 1 )
        {
          v140 = *(_WORD *)((char *)v129 + v139);
          if ( v140 < *(_WORD *)v129 )
          {
            v142 = -1;
            goto LABEL_253;
          }
          if ( v140 > *(_WORD *)v129 )
            break;
          if ( v132 == 1 )
            goto LABEL_200;
          --v132;
          v129 = (_QWORD *)((char *)v129 + 2);
        }
        v142 = 1;
LABEL_253:
        if ( v142 >= 0 )
        {
LABEL_201:
          std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(&Src[1]);
          goto LABEL_216;
        }
      }
      else
      {
LABEL_200:
        if ( v131 >= v130 )
          goto LABEL_201;
      }
    }
    v143 = *(_QWORD *)(v160 + 152);
    if ( v143 == 0x3FFFFFFFFFFFFFFLL )
      std::_Xlength_error("map/set too long");
    v159 = 0LL;
    *(_QWORD *)(v160 + 152) = v143 + 1;
    *(_QWORD *)(v116 + 8) = v119;
    if ( (__int64 *)v119 == v118 )
    {
      *v118 = v116;
      v118[1] = v116;
      v118[2] = v116;
      *(_BYTE *)(v116 + 24) = 1;
    }
    else
    {
      if ( v120 )
      {
        *(_QWORD *)v119 = v116;
        if ( v119 == *v118 )
          *v118 = v116;
      }
      else
      {
        *(_QWORD *)(v119 + 16) = v116;
        if ( v119 == v118[2] )
          v118[2] = v116;
      }
      if ( !*(_BYTE *)(*(_QWORD *)(v116 + 8) + 24LL) )
      {
        v144 = *(__int64 ***)v157;
        do
        {
          v145 = *(_QWORD *)(v116 + 8);
          v146 = *(__int64 **)(v145 + 8);
          v147 = *v146;
          if ( v145 == *v146 )
          {
            v148 = v146[2];
            if ( *(_BYTE *)(v148 + 24) )
            {
              if ( v116 == *(_QWORD *)(v145 + 16) )
              {
                v116 = *(_QWORD *)(v116 + 8);
                std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(v144, v145);
              }
              *(_BYTE *)(*(_QWORD *)(v116 + 8) + 24LL) = 1;
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL) + 24LL) = 0;
              std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Rrotate(
                v144,
                *(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL));
            }
            else
            {
              *(_BYTE *)(v145 + 24) = 1;
              *(_BYTE *)(v148 + 24) = 1;
              *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL) + 24LL) = 0;
              v116 = *(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL);
            }
          }
          else if ( *(_BYTE *)(v147 + 24) )
          {
            if ( v116 == *(_QWORD *)v145 )
            {
              v116 = *(_QWORD *)(v116 + 8);
              std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Rrotate(v144, v145);
            }
            *(_BYTE *)(*(_QWORD *)(v116 + 8) + 24LL) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL) + 24LL) = 0;
            std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(
              v144,
              *(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL));
          }
          else
          {
            *(_BYTE *)(v145 + 24) = 1;
            *(_BYTE *)(v147 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL) + 24LL) = 0;
            v116 = *(_QWORD *)(*(_QWORD *)(v116 + 8) + 8LL);
          }
        }
        while ( !*(_BYTE *)(*(_QWORD *)(v116 + 8) + 24LL) );
      }
      *(_BYTE *)(v118[1] + 24) = 1;
    }
LABEL_216:
    v96 = v162;
    v138 = (unsigned int *)(*v162 + 4 * v164);
    do
    {
      v98 = *v138;
      v138 = (unsigned int *)(*v162 + 4 * v98);
    }
    while ( *((_BYTE *)v138 + 7) == 0xFD );
    v85 = *(__int64 ***)v157;
  }
  pExceptionObject = *v161;
  if ( (__int64 *)pExceptionObject.m128i_i64[0] != v96 )
    __int2c();
  if ( !*((_DWORD *)v96 + 2) )
    goto LABEL_171;
  v101 = *v96;
  if ( *(_BYTE *)(*v96 + 4LL * pExceptionObject.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_171;
  v102 = pExceptionObject.m128i_i32[2]
       + ((2 * (*(_DWORD *)(v101 + 4LL * pExceptionObject.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  v103 = *(_DWORD *)(v101 + 4LL * pExceptionObject.m128i_u32[2] + 8);
  if ( (_DWORD)v102 == v103 )
    goto LABEL_171;
  for ( i3 = *(_DWORD *)(v101 + 4 * v102); ; i3 = *(_DWORD *)(v101 + 4LL * i3) )
  {
    v105 = *(_BYTE *)(v101 + 4LL * i3 + 7);
    if ( v105 != -3 && (*(_DWORD *)(v101 + 4LL * i3 + 4) & 0xFFFFFF) == 3 )
      break;
LABEL_166:
    if ( i3 == v103 )
      goto LABEL_171;
  }
  v106 = 3LL;
  for ( i4 = L"tas"; ; ++i4 )
  {
    v108 = *(const wchar_t *)((char *)i4 + v101 + 4 * (i3 + 3LL) - (_QWORD)L"tas");
    if ( v108 < *i4 || v108 > *i4 )
      goto LABEL_166;
    if ( v106 == 1 )
      break;
    --v106;
  }
  if ( !i3 )
LABEL_171:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39C,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v157[0]);
  v109 = v101 + 4LL * i3;
  if ( v105 != -7 )
  {
    *(_BYTE *)(v160 + 160) = 0;
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3A4,
      (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v157[0]);
  }
  result = JsonImplementType<bool>::GetUnchecked(v109);
  *(_BYTE *)(v160 + 160) = result;
  return result;
}
