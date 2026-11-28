/*
 * XREFs of ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x1800B4708
 * Callers:
 *     ?StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z @ 0x1801AA020 (-StartMatchEngine@MatchEngine@Diagnostics@Microsoft@@SAKPEAX@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800028FC (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x18001FC50 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18003C490 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ @ 0x18003D314 (-GetUtcWatchdog@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVUtcWatchdog@23@XZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800472C4 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAPEAVTenant@23@@Z @ 0x1800473E0 (-GetTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180048360 (-QueryUbiTime@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x18005E71C (-FireZeroTriggerScenarios@MatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z @ 0x180061808 (-IsValidScenario@ScenarioManager@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@@Z.c)
 *     ?GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ @ 0x18006F3A8 (-GetNumberOfCores@Os@Utils@Diagnostics@Microsoft@@SAKXZ.c)
 *     ?GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1800B4E44 (-GetNextTrigger@TriggerBuffer@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITriggerInst@Diagnosti.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B524C (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEAUMatchAuxiliaryState@23@@Z @ 0x1800B528C (-ProcessEvent@MatchEngine@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@VITriggerInst@Diagnostics.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x1800B9C10 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800BE910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@@Z @ 0x1800C4078 (--$Write@U-$_tlgWrapperByRef@$0BA@@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800FC5E8 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ?UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z @ 0x180132974 (-UpdatePrivilege@ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAAJK_N@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180132AC0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x18013D264 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180144F68 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015F4D0 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x180164638 (-IsWindowsServer@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18016712C (--1ThreadPrivilegeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::MatchEngine::StartMatchEngine(HANDLE *this)
{
  __int64 v2; // rcx
  unsigned int v3; // edx
  bool v4; // r8
  HANDLE CurrentThread; // rax
  const char *v6; // r9
  char v7; // r12
  __int64 v8; // rdx
  __int64 v9; // r8
  const char *v10; // r9
  __int64 **TenantManager; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r13
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  ULONGLONG v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  struct Microsoft::Diagnostics::UtcWatchdog *UtcWatchdog; // rbx
  DWORD v21; // r14d
  __int64 v22; // rdx
  __int64 v23; // r8
  const char *v24; // r9
  struct Microsoft::Diagnostics::UtcWatchdog *v25; // rbx
  DWORD v26; // r14d
  DWORD v27; // r14d
  __int64 v28; // rcx
  const struct _GUID *v29; // rbx
  __int64 v30; // rcx
  Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  int v32; // ecx
  int v33; // r8d
  int v34; // r9d
  int v35; // ecx
  int v36; // r8d
  int v37; // r9d
  const struct _GUID **v38; // rax
  const struct _GUID *i; // rax
  const struct _GUID *j; // rcx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  __int64 v42; // r8
  __int64 v43; // r9
  std::_Ref_count_base *v44; // rax
  std::_Ref_count_base *v45; // rdx
  std::_Ref_count_base *v46; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v47; // rax
  int v48; // eax
  __int64 *NextTrigger; // rax
  __int64 v50; // r8
  __int64 v51; // r9
  std::_Ref_count_base *v52; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v53; // rax
  int v54; // eax
  int v56; // [rsp+20h] [rbp-138h]
  int v57; // [rsp+30h] [rbp-128h]
  int v58; // [rsp+34h] [rbp-124h] BYREF
  __int64 v59; // [rsp+38h] [rbp-120h] BYREF
  std::_Ref_count_base *v60[2]; // [rsp+40h] [rbp-118h] BYREF
  std::_Ref_count_base *v61[2]; // [rsp+50h] [rbp-108h] BYREF
  const wchar_t *v62; // [rsp+60h] [rbp-F8h] BYREF
  const wchar_t *v63; // [rsp+68h] [rbp-F0h] BYREF
  __int64 *v64; // [rsp+70h] [rbp-E8h] BYREF
  __int64 *v65; // [rsp+78h] [rbp-E0h] BYREF
  const wchar_t *v66; // [rsp+80h] [rbp-D8h] BYREF
  int v67[2]; // [rsp+88h] [rbp-D0h] BYREF
  __int64 v68; // [rsp+90h] [rbp-C8h]
  const wchar_t *v69; // [rsp+98h] [rbp-C0h] BYREF
  int v70[2]; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v71; // [rsp+A8h] [rbp-B0h]
  HANDLE TokenHandle; // [rsp+B0h] [rbp-A8h] BYREF
  char v73; // [rsp+B8h] [rbp-A0h]
  __int128 v74; // [rsp+C0h] [rbp-98h] BYREF
  _BYTE v75[16]; // [rsp+D0h] [rbp-88h] BYREF
  __int128 v76; // [rsp+E0h] [rbp-78h] BYREF
  char v77[8]; // [rsp+F0h] [rbp-68h] BYREF
  std::_Ref_count_base *v78; // [rsp+F8h] [rbp-60h]
  HANDLE Handles[4]; // [rsp+100h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v57 = 0;
  if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 19LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1803ED088);
  if ( Microsoft::Diagnostics::Utils::Os::IsWindowsServer()
    && (unsigned int)Microsoft::Diagnostics::Utils::Os::GetNumberOfCores() == 1 )
  {
    CurrentThread = GetCurrentThread();
    if ( !SetThreadPriorityBoost(CurrentThread, 1) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x441,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
        v6);
  }
  TokenHandle = 0LL;
  v73 = 0;
  Microsoft::Diagnostics::ThreadPrivilegeManager::UpdatePrivilege(&TokenHandle, v3, v4);
  v7 = 1;
  v59 = 0LL;
  TenantManager = (__int64 **)Microsoft::Diagnostics::LifetimeManager::GetTenantManager(
                                (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                                v8,
                                v9,
                                v10);
  v74 = *(_OWORD *)&off_180371E18;
  Microsoft::Diagnostics::TenantManager::GetTenant(TenantManager, &v74, &v59);
  v15 = v59;
  if ( !v59 )
  {
    if ( (unsigned int)dword_18044C298 > 2 )
    {
      v62 = (const wchar_t *)"StartMatchEngine";
      v63 = (const wchar_t *)"sevilleTenant != nullptr";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v12,
        (int)&unk_1803E0486,
        v13,
        v14,
        &v63,
        &v62);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  Handles[0] = this[21];
  Handles[1] = *(HANDLE *)(*(_QWORD *)(v15 + 696) + 128LL);
  Handles[2] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
               + 29);
  Handles[3] = *((HANDLE *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
               + 3);
  do
  {
    *(_OWORD *)v60 = 0LL;
    UtcWatchdog = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
                    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                    v17,
                    v18,
                    v19);
    *((_QWORD *)UtcWatchdog + 33) = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    v21 = WaitForMultipleObjects(4u, Handles, 0, 0xFFFFFFFF);
    v25 = Microsoft::Diagnostics::LifetimeManager::GetUtcWatchdog(
            (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
            v22,
            v23,
            v24);
    v17 = Microsoft::Diagnostics::Utils::Time::QueryUbiTime() / 0x2710;
    *((_QWORD *)v25 + 33) = v17;
    if ( v21 )
    {
      v26 = v21 - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 == 1 )
          {
            if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 11LL) )
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                v28,
                byte_1803ECF92);
            std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v75, this + 10);
            v29 = *(const struct _GUID **)this[22];
            while ( v29 != this[22] )
            {
              if ( (__int64)(*(_QWORD *)v29[3].Data4 - *(_QWORD *)&v29[3].Data1) >> 4 )
              {
                ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
                if ( Microsoft::Diagnostics::ScenarioManager::IsValidScenario(ScenarioManager, v29 + 2) )
                {
                  if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 11LL) )
                  {
                    v65 = (__int64 *)&v29[2];
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
                      v35,
                      (unsigned int)&unk_1803ECF15,
                      v36,
                      v37,
                      (__int64)&v65);
                  }
                }
                else
                {
                  if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 11LL) )
                  {
                    v64 = (__int64 *)&v29[2];
                    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>>(
                      v32,
                      (unsigned int)&unk_1803ECFC1,
                      v33,
                      v34,
                      (__int64)&v64);
                  }
                  std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>(
                    *(_QWORD *)&v29[3].Data1,
                    *(_QWORD *)v29[3].Data4);
                  *(_QWORD *)v29[3].Data4 = *(_QWORD *)&v29[3].Data1;
                }
              }
              v38 = *(const struct _GUID ***)&v29[1].Data1;
              if ( *((_BYTE *)v38 + 25) )
              {
                for ( i = *(const struct _GUID **)v29->Data4;
                      !i[1].Data4[1] && v29 == *(const struct _GUID **)&i[1].Data1;
                      i = *(const struct _GUID **)i->Data4 )
                {
                  v29 = i;
                }
                v29 = i;
              }
              else
              {
                v29 = *(const struct _GUID **)&v29[1].Data1;
                for ( j = *v38; !j[1].Data4[1]; j = *(const struct _GUID **)&j->Data1 )
                  v29 = j;
              }
            }
            std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v75);
            if ( (unsigned int)dword_18044C298 > 4 && (unsigned __int8)tlgKeywordOn(&dword_18044C298, 11LL) )
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
                v30,
                byte_1803ECF5F);
            Microsoft::Diagnostics::MatchEngine::FireZeroTriggerScenarios((Microsoft::Diagnostics::MatchEngine *)this);
          }
          else
          {
            v7 = 0;
          }
        }
        else if ( !*((_BYTE *)this + 321)
               || (v58 = 0,
                   v76 = *(_OWORD *)&off_18037F440,
                   !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v76, (__int64)&v58))
               || !v58 )
        {
          TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
          Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger((char *)TriggerListener + 104, v61);
          v57 |= 1u;
          v44 = v61[0];
          v45 = v61[1];
          *(_OWORD *)v61 = 0LL;
          v60[0] = v44;
          v46 = v60[1];
          v60[1] = v45;
          if ( v46 )
          {
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v46);
            v46 = v61[1];
            if ( v61[1] )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v61[1]);
          }
          if ( !v60[0] )
          {
            if ( (unsigned int)dword_18044C298 > 2 )
            {
              v66 = (const wchar_t *)"StartMatchEngine";
              *(_QWORD *)v67 = "trigger != nullptr";
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
                (__int64)v46,
                (int)&unk_1803E0486,
                v42,
                v43,
                (const wchar_t **)v67,
                &v66);
            }
            if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
            {
              v47 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
              Microsoft::Diagnostics::TelemetryAssert::Assert(v47);
            }
          }
          v68 = 0LL;
          v48 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((Microsoft::Diagnostics::MatchEngine *)this);
          if ( v48 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x486,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
              (const char *)(unsigned int)v48,
              v56);
        }
      }
      else
      {
        NextTrigger = (__int64 *)Microsoft::Diagnostics::TriggerBuffer::GetNextTrigger(*(_QWORD *)(v15 + 696), v77);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v60,
          NextTrigger);
        v52 = v78;
        if ( v78 )
          std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v78);
        if ( !v60[0] )
        {
          if ( (unsigned int)dword_18044C298 > 2 )
          {
            v69 = (const wchar_t *)"StartMatchEngine";
            *(_QWORD *)v70 = "trigger != nullptr";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
              (__int64)v52,
              (int)&unk_1803E0486,
              v50,
              v51,
              (const wchar_t **)v70,
              &v69);
          }
          if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
          {
            v53 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
            Microsoft::Diagnostics::TelemetryAssert::Assert(v53);
          }
        }
        v71 = 0LL;
        v54 = Microsoft::Diagnostics::MatchEngine::ProcessEvent((Microsoft::Diagnostics::MatchEngine *)this);
        if ( v54 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x472,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\matchengine.cpp",
            (const char *)(unsigned int)v54,
            v56);
      }
    }
    else
    {
      v7 = 0;
      if ( *((_BYTE *)this + 201) )
      {
        Microsoft::Diagnostics::MatchEngine::DrainEventsOnShutdown((Microsoft::Diagnostics::MatchEngine *)this);
        *((_BYTE *)this + 201) = 0;
      }
      v15 = v59;
    }
    if ( v60[1] )
      std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v60[1]);
  }
  while ( v7 );
  Microsoft::Diagnostics::ThreadPrivilegeManager::~ThreadPrivilegeManager((Microsoft::Diagnostics::ThreadPrivilegeManager *)&TokenHandle);
  return 0LL;
}
