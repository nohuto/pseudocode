/*
 * XREFs of ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x180244744
 * Callers:
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180242E20 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006FE4 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlg.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x180020C4C (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002F2E4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage@23@XZ @ 0x18004A0DC (-GetScenarioCounterStorage@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioCounterStorage.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18004F3E0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenarioDef@23@K@Z @ 0x180065DDC (-CanPerformEscalationDiagnosis@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAA_NAEBVIScenario.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x180075AD8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180076DE0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18007995C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBQEB_W@Z @ 0x18007AB3C (--$AddField@PEB_W@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$bas.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x18007AD08 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800B6978 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18011ABEC (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180153020 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimovSyntheticEvent@23@AEBUDetailedResults@123@@Z @ 0x180154F48 (-AppendCommonEscalationSyntheticFields@EscalationWorkItem@Diagnostics@Microsoft@@AEAAXAEAVAsimov.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x1801569C0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180161DE8 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z @ 0x180219720 (-SendReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJAEBU_GUID@@0VCategoryIdType@23@_N22AEAJ@Z.c)
 *     ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1802381F0 (-IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVISce.c)
 *     _alloca_probe @ 0x1803473F0 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::ProcessEscalationFailed(
        Microsoft::Diagnostics::EscalationWorkItem *this,
        unsigned int a2,
        struct Microsoft::Diagnostics::EscalationWorkItem::DetailedResults *a3)
{
  char *v5; // r13
  Microsoft::Diagnostics::EscalationWorkItem *v6; // rcx
  int *v7; // rax
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v13; // rcx
  Microsoft::Diagnostics::ScenarioCounterStorage *ScenarioCounterStorage; // r14
  unsigned int v15; // ebx
  __int64 v16; // r9
  const wchar_t *v17; // rax
  __int64 v18; // rax
  _DWORD *v19; // rcx
  _DWORD *v20; // rdx
  unsigned int v21; // r13d
  int appended; // eax
  __int64 v23; // rdx
  __int64 v24; // r8
  const char *v25; // r9
  unsigned int v26; // r14d
  __m128i v27; // xmm0
  __int64 v28; // r8
  __int64 v29; // r10
  int v30; // eax
  unsigned int v31; // r14d
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int16 *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  __int64 v38; // r8
  const char *v39; // r9
  __int16 *v40; // rax
  int v41; // eax
  unsigned int v42; // r14d
  int v43; // eax
  unsigned int v44; // r14d
  char *v45; // r12
  int v46; // eax
  unsigned int v47; // r14d
  __int64 v48; // rcx
  __int64 v49; // r8
  __int64 v50; // r9
  unsigned __int64 v51; // r9
  int v52; // eax
  const wchar_t *v53; // rax
  int *v54; // rax
  int v55; // eax
  __int64 v56; // rcx
  char *v57; // [rsp+38h] [rbp-1020h]
  char v58[8]; // [rsp+40h] [rbp-1018h] BYREF
  unsigned int v59; // [rsp+48h] [rbp-1010h] BYREF
  __m128i v60; // [rsp+50h] [rbp-1008h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-FF8h] BYREF
  int v62[4]; // [rsp+70h] [rbp-FE8h] BYREF
  char *v63; // [rsp+80h] [rbp-FD8h]
  _QWORD v64[3]; // [rsp+88h] [rbp-FD0h] BYREF
  __m128i v65[2]; // [rsp+A0h] [rbp-FB8h] BYREF
  _QWORD v66[4]; // [rsp+C0h] [rbp-F98h] BYREF
  __int16 Src[16]; // [rsp+E0h] [rbp-F78h] BYREF
  int v68; // [rsp+100h] [rbp-F58h]
  __int64 v69; // [rsp+108h] [rbp-F50h]
  _QWORD v70[4]; // [rsp+110h] [rbp-F48h] BYREF
  __int64 (__fastcall ***v71[141])(); // [rsp+130h] [rbp-F28h] BYREF
  __int128 v72[3]; // [rsp+598h] [rbp-AC0h] BYREF
  int v73[282]; // [rsp+5D0h] [rbp-A88h] BYREF
  _OWORD v74[19]; // [rsp+A38h] [rbp-620h] BYREF
  char v75; // [rsp+B68h] [rbp-4F0h]
  int v76[282]; // [rsp+B70h] [rbp-4E8h] BYREF
  _OWORD v77[3]; // [rsp+FD8h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1058h] [rbp+0h]

  v59 = a2;
  SystemTimeAsFileTime = (_FILETIME)(*((_QWORD *)this + 75) + 12LL);
  v5 = (char *)SystemTimeAsFileTime;
  v63 = (char *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 72LL))(*((_QWORD *)this + 1));
  v65[0].m128i_i64[0] = (__int64)L"EscalationFailed_0";
  v65[0].m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v71,
    (__int64)v65,
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v65[0].m128i_i64[0] = (__int64)L"ScenarioId";
  v65[0].m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v71, v72, v65, v63);
  v65[0].m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v65[0].m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v71, v72, v65, *(char **)&SystemTimeAsFileTime);
  v65[0].m128i_i64[0] = (__int64)L"ErrorCode";
  v65[0].m128i_i64[1] = 9LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v71, v72, v65, (char *)&v59);
  v65[0].m128i_i64[0] = (__int64)L"WerErrorCode";
  v65[0].m128i_i64[1] = 12LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v71, v72, v65, (char *)a3);
  v65[0].m128i_i64[0] = (__int64)L"FailedDuringPreEscalationChecks";
  v65[0].m128i_i64[1] = 31LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v71, v72, v65, (char *)a3 + 64);
  v65[0].m128i_i64[0] = (__int64)L"FailedActionName";
  v65[0].m128i_i64[1] = 16LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((int)v71, v72, v65, (void **)a3 + 1);
  Microsoft::Diagnostics::EscalationWorkItem::AppendCommonEscalationSyntheticFields(
    v6,
    (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v71,
    a3);
  v65[0] = 0LL;
  v7 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v62,
         (__int64)v65);
  v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
         (Microsoft::Diagnostics::AsimovSyntheticEvent *)v71,
         *v7);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x67F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v8);
  if ( *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 1) + 320LL))(
                   *((_QWORD *)this + 1),
                   v58) != 1 )
  {
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
    return 0LL;
  }
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v13,
      byte_1803F1AEA);
  ScenarioCounterStorage = Microsoft::Diagnostics::LifetimeManager::GetScenarioCounterStorage(
                             (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                             v9,
                             v10,
                             v11);
  if ( !Microsoft::Diagnostics::ScenarioCounterStorage::CanPerformEscalationDiagnosis(
          ScenarioCounterStorage,
          *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1)) )
  {
    v15 = wil::details::in1diag3::Return_Win32(
            retaddr,
            (void *)0x696,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)0x503);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
    return v15;
  }
  Microsoft::Diagnostics::ScenarioCounterStorage::IncrementEscalationDiagnosisAttempt(
    ScenarioCounterStorage,
    *((const struct Microsoft::Diagnostics::IScenarioDef **)this + 1));
  v65[0].m128i_i64[0] = (__int64)L"ErrorCode";
  v65[0].m128i_i64[1] = 9LL;
  *(_QWORD *)v62 = L"EscalationWorkItem_SelfDiagnosisFailed_0";
  *(_QWORD *)&v62[2] = 40LL;
  Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure((__int64)v73, (__int128 *)v62, v65, v16, 0, 0);
  v65[0].m128i_i64[0] = (__int64)L"ScenarioId";
  v65[0].m128i_i64[1] = 10LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v73, v74, v65, v63);
  v65[0].m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v65[0].m128i_i64[1] = 18LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v73, v74, v65, v5);
  v17 = L"Completion";
  if ( *((_BYTE *)this + 576) )
    v17 = L"Failure";
  *(_QWORD *)v62 = v17;
  v65[0].m128i_i64[0] = (__int64)L"EscalationType";
  v65[0].m128i_i64[1] = 14LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>((__int64)v73, (__int64)v74, v65, (char **)v62);
  v75 = 1;
  v18 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 328LL))(*((_QWORD *)this + 1));
  v19 = *(_DWORD **)v18;
  v20 = *(_DWORD **)(v18 + 8);
  v21 = v59;
  if ( *(_DWORD **)v18 != v20 )
  {
    while ( *v19 != v59 )
    {
      if ( ++v19 == v20 )
        goto LABEL_42;
    }
  }
  std::wstring::wstring(v66, (__int64)this + 544);
  v65[0] = *(__m128i *)&off_180373DD0;
  appended = Microsoft::Diagnostics::Utils::String::AppendPath(v66, (__int64)v65);
  v26 = appended;
  if ( appended < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6AE,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)appended);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v73);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
    return v26;
  }
  Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v23,
    v24,
    v25);
  v65[0].m128i_i64[0] = 0LL;
  v65[0].m128i_i8[8] = 0;
  v27 = *(__m128i *)std::wstring::operator std::wstring_view(v66, v64);
  *(_QWORD *)v62 = v28;
  v60 = v27;
  v30 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
          v29,
          3u,
          (__int64)v63,
          *(_QWORD *)&SystemTimeAsFileTime,
          (__int64)v62,
          (__int128 *)v60.m128i_i8,
          v28,
          (__int64)v65);
  v31 = v30;
  if ( v30 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6B8,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v30);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v73);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
    return v31;
  }
  std::wstring::wstring(Src, &LocaleName);
  v68 = 0x200000;
  v69 = 0LL;
  v34 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Escalation Error: ", v32, v33);
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<(v34, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v35, L"\r\n", v36, v37);
  v40 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"WER Error: ", v38, v39);
  Microsoft::Diagnostics::WideStringStream::operator<<(v40, *(_DWORD *)a3);
  std::wstring::wstring(v70, (__int64)this + 544);
  v65[0].m128i_i64[0] = (__int64)L"selfdiagnosis.txt";
  v65[0].m128i_i64[1] = 17LL;
  v60 = v65[0];
  v41 = Microsoft::Diagnostics::Utils::String::AppendPath(v70, (__int64)&v60);
  v42 = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C1,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v41);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v73);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
    return v42;
  }
  v60 = *(__m128i *)std::wstring::operator std::wstring_view(Src, v64);
  v65[0] = *(__m128i *)std::wstring::operator std::wstring_view(v70, v62);
  v43 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(
          (__int128 *)v65[0].m128i_i8,
          (__int128 *)v60.m128i_i8);
  v44 = v43;
  if ( v43 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C2,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v43);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
    Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v73);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
    return v44;
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v70);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  if ( *(_BYTE *)(*((_QWORD *)this + 73) + 41LL) )
  {
    if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
    {
      v58[0] = v49;
      *(_QWORD *)v62 = v63;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
        v48,
        (int)&unk_1803F1A86,
        v49,
        v50,
        v62,
        (__int64)v58);
    }
    v45 = (char *)SystemTimeAsFileTime;
  }
  else
  {
    v65[0].m128i_i64[0] = 0LL;
    v65[1] = _mm_load_si128((const __m128i *)&_xmm);
    v60 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 68, v64);
    std::wstring::assign<std::wstring_view,0>((void **)v65, &v60);
    v57 = (char *)a3;
    v45 = (char *)SystemTimeAsFileTime;
    v46 = Microsoft::Diagnostics::WERLoggerBase::SendReport(
            v65,
            v63,
            *(_QWORD *)&SystemTimeAsFileTime,
            2u,
            0,
            0,
            0,
            v57);
    v47 = v46;
    if ( v46 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D3,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v46);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v73);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
      return v47;
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v65);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v60 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)this + 68, v64);
  v52 = Microsoft::Diagnostics::EscalationWorkItem::CopyOutputDirectory((__int64)this, &v60, 1, v51);
  if ( v52 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6E3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v52);
  v75 = 0;
  v65[0].m128i_i64[0] = (__int64)L"EscalationSelfDiagnosisSucceeded_0";
  v65[0].m128i_i64[1] = 34LL;
  v60 = v65[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v76,
    (__int64)&v60,
    0x1000000LL,
    0x800000000000LL,
    0,
    0);
  v65[0].m128i_i64[0] = (__int64)L"ScenarioId";
  v65[0].m128i_i64[1] = 10LL;
  v60 = v65[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v76, v77, &v60, v63);
  v65[0].m128i_i64[0] = (__int64)L"ScenarioInstanceId";
  v65[0].m128i_i64[1] = 18LL;
  v60 = v65[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v76, v77, &v60, v45);
  v53 = L"Completion";
  if ( *((_BYTE *)this + 576) )
    v53 = L"Failure";
  SystemTimeAsFileTime = (_FILETIME)v53;
  v65[0].m128i_i64[0] = (__int64)L"EscalationType";
  v65[0].m128i_i64[1] = 14LL;
  v60 = v65[0];
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<wchar_t const *>(
    (__int64)v76,
    (__int64)v77,
    &v60,
    (char **)&SystemTimeAsFileTime);
  v60 = 0LL;
  v54 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          v62,
          (__int64)&v60);
  v55 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v76,
          *v54);
  if ( v55 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6F3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
      (const char *)(unsigned int)v55);
  if ( (unsigned int)dword_18044F228 > 4 && tlgKeywordOn((__int64)&dword_18044F228, 4LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v56,
      byte_1803F1A43);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v76);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v66);
LABEL_42:
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v73);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v71);
  return 0LL;
}
