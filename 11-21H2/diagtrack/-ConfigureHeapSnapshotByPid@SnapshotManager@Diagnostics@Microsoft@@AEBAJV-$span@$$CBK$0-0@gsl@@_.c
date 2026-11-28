/*
 * XREFs of ?ConfigureHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18025A824
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18025AF30 (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025B530 (-StartHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18025B860 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18025C384 (-StopHeapSnapshotByPid@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$cha.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18025C528 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 * Callees:
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x18001C180 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x18004CECC (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x18007C1AC (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x18009B614 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801655C4 (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@$$CBK$0?0@gsl@@_N@Z @ 0x18025ADE0 (-ConfigureSnapshotByPID@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@$$CBK$0-0@gsl@@_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByPid(
        __int64 a1,
        __int64 *a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // rdi
  __int64 result; // rax
  char *v7; // rdi
  char *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  char v17[16]; // [rsp+40h] [rbp-628h] BYREF
  __m128i v18; // [rsp+50h] [rbp-618h] BYREF
  __m128i v19; // [rsp+60h] [rbp-608h] BYREF
  __m128i v20; // [rsp+70h] [rbp-5F8h] BYREF
  __m128i v21[3]; // [rsp+80h] [rbp-5E8h] BYREF
  __m128i v22[3]; // [rsp+B8h] [rbp-5B0h] BYREF
  _BYTE v23[1056]; // [rsp+F0h] [rbp-578h] BYREF
  _OWORD v24[19]; // [rsp+510h] [rbp-158h] BYREF
  char v25; // [rsp+640h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+668h] [rbp+0h]

  v17[0] = a3;
  v5 = *a2;
  if ( *a2 )
  {
    try
    {
      v19.m128i_i64[0] = (__int64)L"ErrorCode";
      v19.m128i_i64[1] = 9LL;
      v18.m128i_i64[0] = (__int64)L"SnapshotManager_ConfigureHeapSnapshotByPidFailed_0";
      v18.m128i_i64[1] = 50LL;
      Microsoft::Diagnostics::SyntheticOnFailure::SyntheticOnFailure(
        (__int64)v23,
        (__int128 *)v18.m128i_i8,
        &v19,
        a4,
        0,
        0);
      v18.m128i_i64[0] = (__int64)L"Enable";
      v18.m128i_i64[1] = 6LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v23, v24, &v18, v17);
      v19.m128i_i64[0] = v5;
      v18.m128i_i64[0] = (__int64)L"ProcessIdCount";
      v18.m128i_i64[1] = 14LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
        (__int64)v23,
        (__int64)v24,
        &v18,
        v19.m128i_i8);
      v18.m128i_i64[0] = (__int64)L"ProcessIds";
      v18.m128i_i64[1] = 10LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v23, v21, (__int64)v24, &v18, 1);
      v8 = (char *)a2[1];
      v7 = &v8[4 * v5];
      while ( v8 != v7 )
      {
        v18.m128i_i64[0] = (__int64)&LocaleName;
        v18.m128i_i64[1] = 0LL;
        v20 = (__m128i)(unsigned __int64)&LocaleName;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject((__int64)v23, v22, (__int64)v21, &v20, 0);
        v19.m128i_i64[0] = (__int64)L"PID";
        v19.m128i_i64[1] = 3LL;
        v20 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v23, (__int64)v22, &v20, v8);
        v8 += 4;
      }
      Microsoft::Diagnostics::AsimovSyntheticEvent::CompactObject(
        (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
        (struct Microsoft::Diagnostics::AsimovSyntheticEvent::ObjectIterator *)v21);
      v25 = 1;
      TraceManager = Microsoft::Diagnostics::LifetimeManager::GetTraceManager(
                       (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                       v9,
                       v10,
                       v11);
      v20 = *(__m128i *)a2;
      LOBYTE(v13) = v17[0];
      v14 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByPID(TraceManager, &v20, v13);
      v15 = v14;
      if ( v14 >= 0 )
      {
        v25 = 0;
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v23);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B2,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
          (const char *)(unsigned int)v14);
        Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v23);
        result = v15;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x1B7,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A3,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
