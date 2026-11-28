/*
 * XREFs of ?ReceiveSetting@ScenarioManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800175F0
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180017B9C (--$ToFloat@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180017C10 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180017C60 (-GetKeywordForCategoryName@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator() @ 0x1800D4F08 (_lambda_8c3e56243524acb1f37ad7dfed7e86ca_--operator().c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1801056B4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801126FC (-ToBool@String@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::ScenarioManager::ReceiveSetting(
        RTL_SRWLOCK *a1,
        _QWORD *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5,
        char a6,
        __m128i *a7)
{
  unsigned __int64 v10; // xmm0_8
  __int64 v11; // r13
  __int64 v12; // r8
  int v13; // eax
  int v14; // esi
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // r8
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r14
  __int64 v19; // r8
  unsigned __int64 v20; // xmm0_8
  __int64 v21; // r8
  unsigned __int64 v22; // xmm0_8
  unsigned __int64 v23; // xmm0_8
  RTL_SRWLOCK *v25; // rdi
  __int64 v26; // rbx
  RTL_SRWLOCK *v27; // rcx
  char v28; // r14
  char v29; // bl
  RTL_SRWLOCK *v30; // r14
  __int64 v31; // rdi
  __m128i *v32; // rbx
  unsigned __int64 v33; // xmm0_8
  __int64 v34; // r8
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  RTL_SRWLOCK *v36; // rdi
  __int64 v37; // rax
  __int64 v38; // r14
  __m128i *v39; // r15
  unsigned __int64 v40; // xmm0_8
  __int64 v41; // r8
  unsigned __int64 v42; // xmm0_8
  __int64 v43; // r8
  __int64 v44; // rax
  __int64 v45; // rdx
  char v46; // al
  __int64 v47; // r8
  __m128i v48; // [rsp+20h] [rbp-40h] BYREF
  __m128i v49; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v50[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v51; // [rsp+B0h] [rbp+50h] BYREF

  v51 = a3;
  v50[0] = a7;
  v50[1] = a1;
  v50[2] = a2;
  v50[3] = &v51;
  v48 = *(__m128i *)&off_18036F070;
  v10 = _mm_srli_si128(*a7, 8).m128i_u64[0];
  v11 = 14LL;
  v12 = 14LL;
  if ( v10 <= 0xE )
    v12 = v10;
  v13 = _o__wcsnicmp(a7->m128i_i64[0], L"P-DevHealthMon", v12);
  if ( v13 )
    v14 = v13;
  else
    v14 = v10 - v48.m128i_i32[2];
  v48 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName;
  v15 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v16 = 10LL;
  if ( v15 <= 0xA )
    v16 = v15;
  if ( !(unsigned int)_o__wcsnicmp(
                        a4->m128i_i64[0],
                        Microsoft::Diagnostics::ScenarioManager::k_sampleRateSettingName,
                        v16)
    && (_DWORD)v15 == v48.m128i_i32[2] )
  {
    v25 = a1 + 68;
    AcquireSRWLockExclusive(v25);
    a7 = (__m128i *)v25;
    v26 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v50);
    v48 = *a5;
    *(double *)v26 = Microsoft::Diagnostics::Utils::String::ToFloat<double>(&v48);
    *(_BYTE *)(v26 + 12) = a6;
    goto LABEL_27;
  }
  v48 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_latencySettingName;
  v17 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v18 = 7LL;
  v19 = 7LL;
  if ( v17 <= 7 )
    v19 = v17;
  if ( !(unsigned int)_o__wcsnicmp(a4->m128i_i64[0], Microsoft::Diagnostics::ScenarioManager::k_latencySettingName, v19)
    && (_DWORD)v17 == v48.m128i_i32[2] )
  {
    v30 = a1 + 68;
    AcquireSRWLockExclusive(a1 + 68);
    a7 = (__m128i *)&a1[68];
    v31 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v50);
    v32 = a5;
    v33 = _mm_srli_si128(*a5, 8).m128i_u64[0];
    v34 = 6LL;
    if ( v33 <= 6 )
      v34 = v33;
    if ( (unsigned int)_o__wcsnicmp(a5->m128i_i64[0], L"Normal", v34) || (_DWORD)v33 != 6 )
    {
      v48.m128i_i64[0] = (__int64)L"CostDeferred";
      v48.m128i_i64[1] = 12LL;
      v49 = *v32;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v49, &v48) )
      {
        v48.m128i_i64[0] = (__int64)L"Realtime";
        v48.m128i_i64[1] = 8LL;
        v49 = v48;
        v48 = *v32;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v48, &v49) )
          goto LABEL_42;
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
    *(_WORD *)(v31 + 8) = (_WORD)a7;
LABEL_42:
    if ( !v30 )
      return v14 != 0;
    v27 = v30;
    goto LABEL_29;
  }
  v49 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName;
  v20 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  v21 = 11LL;
  if ( v20 <= 0xB )
    v21 = v20;
  if ( !(unsigned int)_o__wcsnicmp(
                        a4->m128i_i64[0],
                        Microsoft::Diagnostics::ScenarioManager::k_persistenceSettingName,
                        v21)
    && (_DWORD)v20 == v49.m128i_i32[2] )
  {
    v25 = a1 + 68;
    AcquireSRWLockExclusive(v25);
    a7 = (__m128i *)v25;
    v38 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v50);
    v39 = a5;
    v40 = _mm_srli_si128(*a5, 8).m128i_u64[0];
    v41 = 6LL;
    if ( v40 <= 6 )
      v41 = v40;
    if ( !(unsigned int)_o__wcsnicmp(a5->m128i_i64[0], L"Normal", v41) && (_DWORD)v40 == 6 )
    {
      LOWORD(a7) = 1;
    }
    else
    {
      v42 = _mm_srli_si128(*v39, 8).m128i_u64[0];
      v43 = 8LL;
      if ( v42 <= 8 )
        v43 = v42;
      if ( (unsigned int)_o__wcsnicmp(v39->m128i_i64[0], L"Critical", v43) || (_DWORD)v42 != 8 )
        goto LABEL_27;
      LOWORD(a7) = 257;
    }
    *(_WORD *)(v38 + 10) = (_WORD)a7;
LABEL_27:
    if ( !v25 )
      return v14 != 0;
    v27 = v25;
LABEL_29:
    ReleaseSRWLockExclusive(v27);
    return v14 != 0;
  }
  v49 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName;
  v22 = _mm_srli_si128(*a4, 8).m128i_u64[0];
  if ( v22 <= 7 )
    v18 = v22;
  if ( (unsigned int)_o__wcsnicmp(
                       a4->m128i_i64[0],
                       Microsoft::Diagnostics::ScenarioManager::k_categoryNameSettingName,
                       v18)
    || (_DWORD)v22 != v49.m128i_i32[2] )
  {
    v49 = *(__m128i *)&Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName;
    v23 = _mm_srli_si128(*a4, 8).m128i_u64[0];
    if ( v23 <= 0xE )
      v11 = v23;
    if ( (unsigned int)_o__wcsnicmp(
                         a4->m128i_i64[0],
                         Microsoft::Diagnostics::ScenarioManager::k_removeCoreDataAttributeSettingName,
                         v11)
      || (_DWORD)v23 != v49.m128i_i32[2] )
    {
      return 0;
    }
    AcquireSRWLockExclusive(a1 + 68);
    a7 = (__m128i *)&a1[68];
    v44 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v50);
    v49 = *a5;
    v46 = Microsoft::Diagnostics::Utils::String::ToBool(&v49, v45, v44);
    *(_BYTE *)(v47 + 24) = v46;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&a7);
    return v14 != 0;
  }
  v28 = 0;
  v29 = 1;
  if ( std::_Traits_find_ch<std::char_traits<wchar_t>>(*a2, a2[1], 0LL, 58LL) != -1 )
  {
    a7 = 0LL;
    SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v49 = *a5;
    if ( (unsigned __int8)Microsoft::Diagnostics::SettingsManager::GetKeywordForCategoryName(SettingsManager, &v49, &a7) )
    {
      v36 = a1 + 68;
      AcquireSRWLockExclusive(v36);
      v37 = lambda_8c3e56243524acb1f37ad7dfed7e86ca_::operator()(v50);
      *(_QWORD *)(v37 + 16) = a7;
      *(_BYTE *)(v37 + 12) = a6;
      v28 = 1;
      if ( v36 )
        ReleaseSRWLockExclusive(v36);
    }
  }
  if ( !v14 || !v28 )
    return 0;
  return v29;
}
