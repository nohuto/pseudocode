/*
 * XREFs of ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18025C528
 * Callers:
 *     ?Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802D6AB0 (-Execute@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180088A80 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Tidy@?$vector@IV?$allocator@I@std@@@std@@AEAAXXZ @ 0x18008C65C (-_Tidy@-$vector@IV-$allocator@I@std@@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180106690 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ @ 0x18013F3FC (-GetMatchEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMatchEngine@23@XZ.c)
 *     ??$?0K$0?0$0?0$0A@@?$span@$$CBK$0?0@gsl@@QEAA@AEBV?$span@K$0?0@1@@Z @ 0x1801612DC (--$-0K$0-0$0-0$0A@@-$span@$$CBK$0-0@gsl@@QEAA@AEBV-$span@K$0-0@1@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180226B98 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 *     Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_85acf180a10b0edf2c9ef1e347b707b1___ @ 0x18025995C (Microsoft--Diagnostics--Utils--General--EraseIf_std--map_std--pair_unsigned_long_st_ea_18025995C.c)
 *     ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18025A824 (-ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@$$CBK$0-0@gsl@@_.c)
 *     ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18025AB00 (-ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV-$span@V-$basic.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::StopHeapSnapshotByProcessName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct Microsoft::Diagnostics::MatchEngine *MatchEngine; // rax
  __int64 v10; // rcx
  __int64 v11; // r9
  _QWORD *v12; // rax
  int v13; // eax
  __int64 v14; // r8
  const char *v15; // r9
  unsigned int v16; // ebx
  __int16 *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  _QWORD *v20; // rcx
  __int16 *appended; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r9
  int v29; // eax
  unsigned int v30; // ebx
  int v31[4]; // [rsp+20h] [rbp-B8h] BYREF
  __int128 v32; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-90h]
  int v34[2]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v35; // [rsp+58h] [rbp-80h]
  __int128 v36; // [rsp+60h] [rbp-78h] BYREF
  __int64 v37; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v38[2]; // [rsp+80h] [rbp-58h] BYREF
  __int64 v39; // [rsp+90h] [rbp-48h]
  unsigned __int64 v40; // [rsp+98h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  if ( !*(_QWORD *)(a2 + 8) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  MatchEngine = Microsoft::Diagnostics::LifetimeManager::GetMatchEngine(
                  (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                  a2,
                  a3,
                  (const char *)a4);
  *(_OWORD *)v31 = *(_OWORD *)a2;
  Microsoft::Diagnostics::MatchEngine::RemoveInflightScenarioByProcessName(
    (__int64)MatchEngine,
    a3,
    (std::_Ref_count_base *)v31);
  *(_OWORD *)v31 = *(_OWORD *)a2;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a3, (__int64)v38, (__m128i *)v31);
  v12 = v38;
  if ( v40 >= 8 )
    v12 = (_QWORD *)v38[0];
  *(_QWORD *)v34 = v12;
  v35 = v39;
  *(_QWORD *)v31 = 1LL;
  *(_QWORD *)&v31[2] = v34;
  v13 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(v10, (__int64 *)v31, 0, v11);
  v16 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x130,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)(unsigned int)v13);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
    return v16;
  }
  v17 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)(a4 + 168),
          L"Successfully stopped snapshot, processName = ",
          v14,
          v15);
  v20 = v38;
  if ( v40 >= 8 )
    v20 = (_QWORD *)v38[0];
  *(_QWORD *)v31 = v20;
  *(_QWORD *)&v31[2] = v39;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v17, (__m128i *)v31, v18, v19);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L".\r\n", v22, v23);
  v32 = 0LL;
  v33 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v36,
    (struct _Mtx_internal_imp_t *)a1);
  *(_QWORD *)v31 = v34;
  *(_QWORD *)&v31[2] = &v32;
  Microsoft::Diagnostics::Utils::General::EraseIf_std::map_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______unsigned___int64_std::less_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t________std::allocator_std::pair_std::pair_unsigned_long_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______const__unsigned___int64_______lambda_85acf180a10b0edf2c9ef1e347b707b1___(
    (__int64 **)(a1 + 80),
    (__int128 **)v31);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v36);
  v24 = v32;
  if ( (_QWORD)v32 != *((_QWORD *)&v32 + 1) )
  {
    gsl::details::extent_type<-1>::extent_type<-1>(v31, (__int64)(*((_QWORD *)&v32 + 1) - v32) >> 2);
    *(_QWORD *)&v31[2] = v24;
    if ( *(_QWORD *)v31 == -1LL || !v24 && *(_QWORD *)v31 )
    {
      _o_terminate(v26, v25);
    }
    else
    {
      v36 = *(_OWORD *)gsl::span<unsigned long const,-1>::span<unsigned long const,-1>(&v37, (__int64 *)v31);
      v29 = Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(v27, (__int64 *)&v36, 0, v28);
      v30 = v29;
      if ( v29 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x148,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v29);
        std::vector<unsigned int>::_Tidy((__int64)&v32);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
        return v30;
      }
    }
  }
  std::vector<unsigned int>::_Tidy((__int64)&v32);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v38);
  return 0LL;
}
