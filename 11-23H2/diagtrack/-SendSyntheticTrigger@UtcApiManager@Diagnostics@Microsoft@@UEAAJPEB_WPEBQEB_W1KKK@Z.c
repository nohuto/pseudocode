/*
 * XREFs of ?SendSyntheticTrigger@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEBQEB_W1KKK@Z @ 0x180204460
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180033F40 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x18003D354 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x180042900 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ @ 0x180042B8C (-GetSettingsManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSettingsManager@23@XZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1800433A0 (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180043654 (-StampGroupInfoAndToken@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@$$CBUP.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecursive_mutex@std@@AEAK@Z @ 0x18005F544 (--$LockAndIncrement@Vrecursive_mutex@std@@K@UsageAnalyzer@Diagnostics@Microsoft@@AEAAXAEAVrecurs.c)
 *     ?GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ @ 0x18005F59C (-GetUsageAnalyzer@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUsageAnalyzer@23@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180073594 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18007714C (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800B528C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ @ 0x1800FA4FC (-GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x1801155A4 (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXXZ @ 0x1801431E0 (-_Tidy@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXXZ.c)
 *     ??$emplace_back@PEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@QEAA?A_T$$QEAPEAX@Z @ 0x1801609D4 (--$emplace_back@PEAX@-$vector@PEAXV-$allocator@PEAX@std@@@std@@QEAA-A_T$$QEAPEAX@Z.c)
 *     ?WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV?$span@QEAX$0?0@gsl@@_NKJPEAK@Z @ 0x180164498 (-WaitForMultipleObjectsHr@Os@Utils@Diagnostics@Microsoft@@SAJV-$span@QEAX$0-0@gsl@@_NKJPEAK@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017EC14 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ??$emplace_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@QEAA?A_TAEBK@Z @ 0x1801F3E2C (--$emplace_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@QEAA-A_TAEBK@Z.c)
 *     ?Input@?$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z @ 0x18020228C (-Input@-$ModeEstimator@K@Diagnostics@Microsoft@@QEAAXAEBK@Z.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::SendSyntheticTrigger(
        Microsoft::Diagnostics::UtcApiManager *this,
        const wchar_t *a2,
        const wchar_t *const *a3,
        const wchar_t *const *a4,
        unsigned int a5,
        char a6,
        DWORD a7)
{
  ULONGLONG TickCount64; // rax
  _QWORD *v12; // rsi
  _QWORD *v13; // rcx
  _QWORD *i; // rax
  _DWORD *v15; // rax
  char *v17; // rdi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int *v21; // rax
  int v22; // eax
  _DWORD *v23; // rax
  unsigned int v24; // ecx
  _QWORD *v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  std::_Ref_count_base *v32; // rbx
  __int64 v33; // rdx
  __int64 v34; // r8
  const char *v35; // r9
  struct Microsoft::Diagnostics::SettingsManager *SettingsManager; // rax
  _QWORD *CachedGroupInfo; // rdx
  __int64 v38; // rdx
  __int64 v39; // r8
  const char *v40; // r9
  unsigned int j; // ebx
  const wchar_t *v42; // rcx
  char **v43; // r9
  __int64 v44; // rax
  WCHAR *MatchEngine; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  const char *v48; // r9
  struct Microsoft::Diagnostics::UsageAnalyzer *UsageAnalyzer; // rbx
  __int64 v50; // rcx
  __int64 v51; // rcx
  __int128 v52; // rdi
  __int64 v53; // rbx
  __int64 v54; // rdx
  __int64 v55; // rcx
  int v56; // eax
  unsigned int v57; // ebx
  unsigned int v58; // [rsp+40h] [rbp-5C8h] BYREF
  unsigned int Pid; // [rsp+44h] [rbp-5C4h] BYREF
  int v60; // [rsp+48h] [rbp-5C0h] BYREF
  std::_Ref_count_base *v61[2]; // [rsp+50h] [rbp-5B8h] BYREF
  __m128i v62; // [rsp+60h] [rbp-5A8h] BYREF
  __int128 v63; // [rsp+70h] [rbp-598h] BYREF
  __int64 v64; // [rsp+80h] [rbp-588h]
  std::_Ref_count_base *v65[2]; // [rsp+90h] [rbp-578h] BYREF
  unsigned __int64 v66; // [rsp+A0h] [rbp-568h] BYREF
  __int64 v67[3]; // [rsp+A8h] [rbp-560h] BYREF
  __int128 v68; // [rsp+C0h] [rbp-548h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-538h]
  char *v70; // [rsp+E0h] [rbp-528h] BYREF
  __m128i v71; // [rsp+F0h] [rbp-518h] BYREF
  __int128 v72; // [rsp+100h] [rbp-508h]
  __int64 v73; // [rsp+110h] [rbp-4F8h] BYREF
  std::_Ref_count_base *v74; // [rsp+118h] [rbp-4F0h]
  int v75[282]; // [rsp+120h] [rbp-4E8h] BYREF
  int v76[14]; // [rsp+588h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+608h] [rbp+0h]

  v70 = (char *)a2;
  if ( !a2 || a5 && (!a3 || !a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAE0,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v67,
    (Microsoft::Diagnostics::UtcApiManager *)((char *)this + 544));
  TickCount64 = GetTickCount64();
  v12 = (_QWORD *)((char *)this + 664);
  if ( TickCount64 - *((_QWORD *)this + 86) <= 0x36EE80 )
  {
    Pid = 0;
    I_RpcBindingInqLocalClientPID(0LL, &Pid);
    v15 = (_DWORD *)*v12;
    if ( *((_QWORD *)this + 83) != *((_QWORD *)this + 84) )
    {
      while ( *v15 != Pid )
      {
        if ( ++v15 == *((_DWORD **)this + 84) )
          goto LABEL_15;
      }
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v67);
      return 2277838904LL;
    }
LABEL_15:
    v17 = (char *)this + 624;
    Microsoft::Diagnostics::ModeEstimator<unsigned long>::Input((__int64)this + 624, &Pid);
    v58 = Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 696);
    if ( *((_DWORD *)this + 156) > v58 )
    {
      v18 = *((_QWORD *)this + 81);
      v19 = *((_QWORD *)this + 80);
      v20 = v19;
      if ( v19 != v18 )
      {
        while ( 1 )
        {
          v19 += 8LL;
          if ( v19 == v18 )
            break;
          if ( *(_DWORD *)(v20 + 4) < *(_DWORD *)(v19 + 4) )
            v20 = v19;
        }
      }
      v60 = *(_DWORD *)v20;
      std::vector<unsigned long>::emplace_back<unsigned long const &>((__int64)v12, &v60);
      v61[0] = (std::_Ref_count_base *)L"UtcApiManager_SendSyntheticTriggerThrottled";
      v61[1] = (std::_Ref_count_base *)43;
      v62 = *(__m128i *)v61;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v75,
        (__int64)&v62,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v61[0] = (std::_Ref_count_base *)L"FinalEventName";
      v61[1] = (std::_Ref_count_base *)14;
      v62 = *(__m128i *)v61;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>((__int64)v75, (__int64)v76, &v62, &v70);
      v61[0] = (std::_Ref_count_base *)L"TopOffendingPidHitCount";
      v61[1] = (std::_Ref_count_base *)23;
      v62 = *(__m128i *)v61;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v75,
        (__int64)v76,
        &v62,
        (char *)(v20 + 4));
      v61[0] = (std::_Ref_count_base *)L"LimitPerHourSetting";
      v61[1] = (std::_Ref_count_base *)19;
      v62 = *(__m128i *)v61;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
        (__int64)v75,
        (__int64)v76,
        &v62,
        (char *)&v58);
      v62 = 0LL;
      v21 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v58,
              (__int64)&v62);
      v22 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v75,
              *v21);
      if ( v22 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xB0D,
          (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
          (const char *)(unsigned int)v22);
      v23 = (_DWORD *)*((_QWORD *)v17 + 2);
      if ( v23 != *((_DWORD **)v17 + 3) )
      {
        do
        {
          if ( *v23 == v60 )
            break;
          v23 += 2;
        }
        while ( v23 != *((_DWORD **)v17 + 3) );
        if ( v23 != *((_DWORD **)v17 + 3) )
        {
          v24 = v23[1];
          if ( v24 >= *(_DWORD *)v17 )
            v24 = *(_DWORD *)v17;
          *(_DWORD *)v17 -= v24;
          while ( 1 )
          {
            v25 = (_QWORD *)*((_QWORD *)v17 + 2);
            if ( v25 >= (_QWORD *)v23 )
              break;
            *v23 = *(v23 - 2);
            v23[1] = *(v23 - 1);
            v23 -= 2;
          }
          *v25 = 0LL;
        }
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v75);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v67);
      return 2277838904LL;
    }
  }
  else
  {
    *((_QWORD *)this + 86) = TickCount64;
    *((_QWORD *)this + 84) = *((_QWORD *)this + 83);
    v13 = (_QWORD *)*((_QWORD *)this + 81);
    for ( i = (_QWORD *)*((_QWORD *)this + 80); i != v13; ++i )
      *i = 0LL;
    *((_DWORD *)this + 156) = 0;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v67);
  if ( (*(_BYTE *)Microsoft::Diagnostics::LifetimeManager::GetAuthorizationInfo((__int64)&gs_lifetimeManager, &v60, 0) & 0x10) == 0 )
    return 0LL;
  v26 = a6 & 2 | 0x800LL;
  if ( (a6 & 4) == 0 )
    v26 = a6 & 2;
  v27 = v26 | 0x20000;
  if ( (a6 & 8) == 0 )
    v27 = v26;
  v28 = v27 | 0x1000000;
  if ( (a6 & 0x10) == 0 )
    v28 = v27;
  v29 = v28 | 0x2000000;
  if ( (a6 & 0x20) == 0 )
    v29 = v28;
  v30 = v29 | 0x80000000LL;
  if ( (a6 & 0x40) == 0 )
    v30 = v29;
  if ( !v30 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB3F,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_QWORD *)&v72 = a2;
  v31 = -1LL;
  do
    ++v31;
  while ( a2[v31] );
  *((_QWORD *)&v72 + 1) = v31;
  v68 = v72;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v75,
    &v68,
    v30,
    0LL,
    0,
    0,
    0,
    2);
  std::make_shared<Microsoft::Diagnostics::AsimovSyntheticEvent,Microsoft::Diagnostics::AsimovSyntheticEvent>(
    v65,
    (__int64)v75);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v75);
  v32 = v65[0];
  SettingsManager = Microsoft::Diagnostics::LifetimeManager::GetSettingsManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v33,
                      v34,
                      v35);
  CachedGroupInfo = Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                      (__int64)SettingsManager,
                      &v73,
                      &s_microsoftTelemetryGroupId);
  Microsoft::Diagnostics::AsimovSyntheticEvent::StampGroupInfoAndToken(v32, CachedGroupInfo);
  if ( v74 )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v74);
  for ( j = 0; j < a5; ++j )
  {
    v42 = a3[j];
    if ( !v42 || (v43 = (char **)&a4[j], !*v43) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB4A,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)0x80070057LL);
      if ( v65[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v65[1]);
      return 2147942487LL;
    }
    v62.m128i_i64[0] = (__int64)a3[j];
    v44 = -1LL;
    do
      ++v44;
    while ( v42[v44] );
    v62.m128i_i64[1] = v44;
    v71 = v62;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
      (__int64)v65[0],
      (__int64)v65[0] + 1128,
      &v71,
      v43);
  }
  *((_BYTE *)v65[0] + 697) |= 0x40u;
  v63 = 0LL;
  v64 = 0LL;
  v66 = (unsigned __int64)&v63 & -(__int64)((a6 & 1) != 0);
  MatchEngine = (WCHAR *)Microsoft::Diagnostics::LifetimeManager::GetMatchEngine(
                           (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                           v38,
                           v39,
                           v40);
  *(_OWORD *)v61 = 0LL;
  if ( v65[1] )
    _InterlockedIncrement((volatile signed __int32 *)v65[1] + 2);
  *(_OWORD *)v61 = *(_OWORD *)v65;
  Microsoft::Diagnostics::MatchEngine::ProcessEvent(MatchEngine, v61, &v66);
  if ( v61[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v61[1]);
  UsageAnalyzer = Microsoft::Diagnostics::LifetimeManager::GetUsageAnalyzer(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v46,
                    v47,
                    v48);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v50,
    (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 200),
    (_DWORD *)UsageAnalyzer + 75);
  Microsoft::Diagnostics::UsageAnalyzer::LockAndIncrement<std::recursive_mutex,unsigned long>(
    v51,
    (struct Microsoft::Diagnostics::UsageAnalyzer *)((char *)UsageAnalyzer + 848),
    (_DWORD *)UsageAnalyzer + 237);
  v52 = v63;
  if ( a7 && (_QWORD)v63 != *((_QWORD *)&v63 + 1) )
  {
    v68 = 0LL;
    v69 = 0LL;
    while ( (_QWORD)v52 != *((_QWORD *)&v52 + 1) )
    {
      v66 = **(_QWORD **)v52;
      std::vector<void *>::emplace_back<void *>((__int64)&v68, &v66);
      *(_QWORD *)&v52 = v52 + 16;
    }
    v53 = v68;
    gsl::details::extent_type<-1>::extent_type<-1>(v67, (__int64)(*((_QWORD *)&v68 + 1) - v68) >> 3);
    v67[1] = v53;
    if ( v67[0] == -1 || !v53 && v67[0] )
    {
      _o_terminate(v55, v54);
      __debugbreak();
      __debugbreak();
      JUMPOUT(0x180204CDFLL);
    }
    v71 = *(__m128i *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v73, v67);
    v56 = Microsoft::Diagnostics::Utils::Os::WaitForMultipleObjectsHr((__int64)&v71, 1u, a7, 0x800705B4, 0LL);
    v57 = v56;
    if ( v56 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB64,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
        (const char *)(unsigned int)v56);
      std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v68);
      if ( (_QWORD)v63 )
      {
        std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
          v63,
          *((__int64 *)&v63 + 1));
        std::_Deallocate<16,0>((char *)v63, (v64 - v63) & 0xFFFFFFFFFFFFFFF0uLL);
        v63 = 0LL;
        v64 = 0LL;
      }
      if ( v65[1] )
        std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v65[1]);
      return v57;
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Tidy((__int64)&v68);
    v52 = v63;
  }
  if ( (_QWORD)v52 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
      v52,
      *((__int64 *)&v52 + 1));
    std::_Deallocate<16,0>((char *)v63, (v64 - v63) & 0xFFFFFFFFFFFFFFF0uLL);
    v63 = 0LL;
    v64 = 0LL;
  }
  if ( v65[1] )
    std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v65[1]);
  return 0LL;
}
