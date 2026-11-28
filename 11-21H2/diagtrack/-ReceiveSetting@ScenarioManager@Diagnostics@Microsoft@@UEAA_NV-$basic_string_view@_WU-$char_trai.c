/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x180057120
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180046204 (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180057700 (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180057770 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1800577C0 (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     _lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator() @ 0x18007364C (_lambda_8c3e56243524acb1f37ad7dfed7e86ca_--operator().c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18014A1A0 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18015CB24 (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        char a6,
        __m128i *a7)
{
  unsigned __int64 v10; // rsi
  __int64 v11; // r8
  int v12; // eax
  int v13; // esi
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  unsigned __int64 v16; // rbx
  __int64 v17; // r8
  unsigned __int64 v18; // rbx
  __int64 v19; // r8
  unsigned __int64 v20; // rbx
  __int64 v21; // r8
  unsigned __int64 v22; // rbx
  __int64 v23; // r8
  RTL_SRWLOCK *v25; // rdi
  __int64 v26; // rbx
  char v27; // r14
  __int64 v28; // rdx
  __int64 v29; // r8
  const char *v30; // r9
  char v31; // bl
  RTL_SRWLOCK *v32; // r14
  __int64 v33; // rdi
  __m128i *v34; // rbx
  unsigned __int64 v35; // r15
  __int64 v36; // r8
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  RTL_SRWLOCK *v38; // rdi
  __int64 v39; // rax
  RTL_SRWLOCK *v40; // rdi
  __int64 v41; // r14
  __m128i *v42; // r15
  unsigned __int64 v43; // rbx
  __int64 v44; // r8
  unsigned __int64 v45; // rbx
  __int64 v46; // r8
  char v47; // al
  __int64 v48; // r8
  __m128i v49; // [rsp+20h] [rbp-40h] BYREF
  __m128i v50; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v51[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v52; // [rsp+A0h] [rbp+40h] BYREF

  v52 = a3;
  v51[0] = a7;
  v51[1] = a1;
  v51[2] = a2;
  v51[3] = &v52;
  v49 = *(__m128i *)&off_1803326C8;
  v10 = _mm_srli_si128(*a7, 8).m128i_u64[0];
  v11 = v10;
  if ( v10 > 0xE )
    v11 = 14LL;
  v12 = _o__wcsnicmp(a7->m128i_i64[0], L"P-DevHealthMon", v11);
  if ( v12 )
    v13 = v12;
  else
    v13 = v10 - v49.m128i_i32[2];
  v49 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName;
  v14 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v15 = v14;
  if ( v14 > 0xA )
    v15 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(
                        a4->m128i_i64[0],
                        Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName,
                        v15)
    && (_DWORD)v14 == v49.m128i_i32[2] )
  {
    v25 = a1 + 68;
    AcquireSRWLockExclusive(v25);
    a7 = (__m128i *)v25;
    v26 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v51);
    v49 = *a5;
    *(double *)v26 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v49);
    *(_BYTE *)(v26 + 12) = a6;
    if ( v25 )
      ReleaseSRWLockExclusive(v25);
    return v13 != 0;
  }
  v49 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_latencySettingName;
  v16 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v17 = v16;
  if ( v16 > 7 )
    v17 = 7LL;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], Microsoft::Diagnostics::ScenarioManager::k_latencySettingName, v17)
    && (_DWORD)v16 == v49.m128i_i32[2] )
  {
    v32 = a1 + 68;
    AcquireSRWLockExclusive(a1 + 68);
    a7 = (__m128i *)&a1[68];
    v33 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v51);
    v34 = a5;
    v35 = _mm_srli_si128(*a5, 8).m128i_u64[0];
    v36 = v35;
    if ( v35 > 6 )
      v36 = 6LL;
    if ( (unsigned int)_o__wcsnicmp(a5->m128i_i64[0], L"Normal", v36) || (_DWORD)v35 != 6 )
    {
      v49.m128i_i64[0] = (__int64)L"CostDeferred";
      v49.m128i_i64[1] = 12LL;
      v50 = *v34;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v50, &v49) )
      {
        v49.m128i_i64[0] = (__int64)L"Realtime";
        v49.m128i_i64[1] = 8LL;
        v50 = v49;
        v49 = *v34;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v50) )
        {
LABEL_40:
          if ( v32 )
            ReleaseSRWLockExclusive(v32);
          return v13 != 0;
        }
        LOWORD(a7) = 513;
      }
      else
      {
        LOWORD(a7) = 257;
      }
    }
    else
    {
      LOWORD(a7) = 1;
    }
    *(_WORD *)(v33 + 8) = (_WORD)a7;
    goto LABEL_40;
  }
  v50 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName;
  v18 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v19 = v18;
  if ( v18 > 0xB )
    v19 = 11LL;
  if ( !(unsigned int)_o__wcsnicmp(
                        a4->m128i_i64[0],
                        Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName,
                        v19)
    && (_DWORD)v18 == v50.m128i_i32[2] )
  {
    v40 = a1 + 68;
    AcquireSRWLockExclusive(v40);
    a7 = (__m128i *)v40;
    v41 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v51);
    v42 = a5;
    v43 = _mm_srli_si128(*a5, 8).m128i_u64[0];
    v44 = v43;
    if ( v43 > 6 )
      v44 = 6LL;
    if ( !(unsigned int)_o__wcsnicmp(a5->m128i_i64[0], L"Normal", v44) && (_DWORD)v43 == 6 )
    {
      LOWORD(a7) = 1;
    }
    else
    {
      v45 = _mm_srli_si128(*v42, 8).m128i_u64[0];
      v46 = v45;
      if ( v45 > 8 )
        v46 = 8LL;
      if ( (unsigned int)_o__wcsnicmp(v42->m128i_i64[0], L"Critical", v46) || (_DWORD)v45 != 8 )
        goto LABEL_55;
      LOWORD(a7) = 257;
    }
    *(_WORD *)(v41 + 10) = (_WORD)a7;
LABEL_55:
    if ( v40 )
      ReleaseSRWLockExclusive(v40);
    return v13 != 0;
  }
  v50 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName;
  v20 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v21 = v20;
  if ( v20 > 7 )
    v21 = 7LL;
  if ( (unsigned int)_o__wcsnicmp(
                       a4->m128i_i64[0],
                       Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName,
                       v21)
    || (_DWORD)v20 != v50.m128i_i32[2] )
  {
    v50 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName;
    v22 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    v23 = v22;
    if ( v22 > 0xE )
      v23 = 14LL;
    if ( (unsigned int)_o__wcsnicmp(
                         a4->m128i_i64[0],
                         Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName,
                         v23)
      || (_DWORD)v22 != v50.m128i_i32[2] )
    {
      return 0;
    }
    AcquireSRWLockExclusive(a1 + 68);
    a7 = (__m128i *)&a1[68];
    lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v51);
    v50 = *a5;
    v47 = Microsoft::Diagnostics::Utils::String::ToBool(&v50);
    *(_BYTE *)(v48 + 24) = v47;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&a7);
    return v13 != 0;
  }
  v27 = 0;
  v31 = 1;
  if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, a2[1], 0LL, 58LL) != -1 )
  {
    a7 = 0LL;
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                        (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                        v28,
                        v29,
                        v30);
    v50 = *a5;
    if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(SettingsManager, &v50, &a7) )
    {
      v38 = a1 + 68;
      AcquireSRWLockExclusive(v38);
      v39 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v51);
      *(_QWORD *)(v39 + 16) = a7;
      *(_BYTE *)(v39 + 12) = a6;
      v27 = 1;
      if ( v38 )
        ReleaseSRWLockExclusive(v38);
    }
  }
  if ( !v13 || !v27 )
    return 0;
  return v31;
}
