/*
 * XREFs of ?ConfigureHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@AEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18026E3CC
 * Callers:
 *     ?OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18026E7FC (-OnActionTimerExpired@SnapshotManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K_N2AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026F1B8 (-StartHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view.c)
 *     ?StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@AEAVEscalationWorkItemState@23@@Z @ 0x18026FE48 (-StopHeapSnapshotByProcessName@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@.c)
 *     ?StopHeapSnapshotByProcessNameOnScenarioExpiry@SnapshotManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802700F4 (-StopHeapSnapshotByProcessNameOnScenarioExpiry@SnapshotManager@Diagnostics@Microsoft@@QEAAJV-$ba.c)
 * Callees:
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800720E8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z @ 0x180073A98 (-CompactObject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@@Z.c)
 *     ?CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA?AUObjectIterator@123@AEAU4123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VJsonObjectType@23@@Z @ 0x180074268 (-CreateSubobject@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA-AUObjectIterator@123@AEAU4123@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180077318 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ @ 0x1800BA288 (-GetTraceManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTraceManager@23@XZ.c)
 *     ??0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18011B13C (--0SyntheticOnFailure@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV?$span@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0?0@gsl@@_N@Z @ 0x18026E754 (-ConfigureSnapshotByProcesName@TraceManager@Diagnostics@Microsoft@@QEBAJV-$span@V-$basic_string_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::SnapshotManager::ConfigureHeapSnapshotByProcessName(
        __int64 a1,
        __int64 *a2,
        char a3,
        __int64 a4)
{
  __int64 v5; // rbx
  __int64 result; // rax
  __m128i *v7; // rbx
  __m128i *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::TraceManager *TraceManager; // rax
  __int64 v13; // r8
  int v14; // eax
  unsigned int v15; // ebx
  const char *v16; // r9
  char v17[16]; // [rsp+40h] [rbp-668h] BYREF
  __m128i v18; // [rsp+50h] [rbp-658h] BYREF
  __m128i v19; // [rsp+60h] [rbp-648h] BYREF
  __m128i v20; // [rsp+70h] [rbp-638h] BYREF
  _BYTE v21[56]; // [rsp+80h] [rbp-628h] BYREF
  _BYTE v22[56]; // [rsp+B8h] [rbp-5F0h] BYREF
  _BYTE v23[1128]; // [rsp+F0h] [rbp-5B8h] BYREF
  _OWORD v24[19]; // [rsp+558h] [rbp-150h] BYREF
  char v25; // [rsp+688h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+6A8h] [rbp+0h]

  v17[0] = a3;
  v5 = *a2;
  if ( *a2 )
  {
    try
    {
      v19.m128i_i64[0] = (__int64)L"ErrorCode";
      v19.m128i_i64[1] = 9LL;
      v18.m128i_i64[0] = (__int64)L"SnapshotManager_ConfigureHeapSnapshotByProcessName_0";
      v18.m128i_i64[1] = 52LL;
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
      v18.m128i_i64[0] = (__int64)L"ProcessNameCount";
      v18.m128i_i64[1] = 16LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v23, (__int64)v24, &v18, &v19);
      v18.m128i_i64[0] = (__int64)L"ProcessNames";
      v18.m128i_i64[1] = 12LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
        (__int64)v23,
        (__int64)v21,
        (__int64)v24,
        v18.m128i_i8,
        1);
      v8 = (__m128i *)a2[1];
      v7 = &v8[v5];
      while ( v8 != v7 )
      {
        v18.m128i_i64[0] = (__int64)&LocaleName;
        v18.m128i_i64[1] = 0LL;
        v20 = (__m128i)(unsigned __int64)&LocaleName;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateSubobject(
          (__int64)v23,
          (__int64)v22,
          (__int64)v21,
          v20.m128i_i8,
          0);
        v19.m128i_i64[0] = (__int64)L"ProcessName";
        v19.m128i_i64[1] = 11LL;
        v20 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((int)v23, (__int64)v22, &v20, v8++);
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
      v14 = Microsoft::Diagnostics::TraceManager::ConfigureSnapshotByProcesName(TraceManager, &v20, v13);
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
          (void *)0x1D6,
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
                             (void *)0x1DB,
                             (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
                             v16);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C7,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\snapshotmanager.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  return result;
}
