/*
 * XREFs of ?HandleChildProcessExit@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EBA60
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_450d94ce459d5e70ba595d6b56284e82__void_::_Do_call @ 0x1801EC840 (std--_Func_impl_no_alloc__lambda_450d94ce459d5e70ba595d6b56284e82__void_--_Do_call.c)
 * Callees:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007AA6C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BD4 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EA3B4 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801EC5EC (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::HandleChildProcessExit(HANDLE *this)
{
  const char *v2; // r9
  int *v3; // rax
  DWORD ExitCode[4]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v5; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v6[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v7[282]; // [rsp+70h] [rbp-90h] BYREF
  int v8[14]; // [rsp+4D8h] [rbp+3D8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+428h]

  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)this,
    0);
  ResetEvent(this[115]);
  ResetEvent(this[116]);
  ExitCode[0] = 259;
  if ( !GetExitCodeProcess(this[117], ExitCode) )
    wil::details::in1diag3::_FailFast_GetLastError(
      retaddr,
      (void *)0x185,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v2);
  v5.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessExit_0";
  v5.m128i_i64[1] = 42LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v7,
    (__int64)&v5,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v5.m128i_i64[0] = (__int64)L"ExitCode";
  v5.m128i_i64[1] = 8LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((__int64)v7, (__int64)v8, &v5, (char *)ExitCode);
  v5 = 0LL;
  v3 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
         v6,
         (__int64)&v5);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v7,
    *v3);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)this);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v7);
}
