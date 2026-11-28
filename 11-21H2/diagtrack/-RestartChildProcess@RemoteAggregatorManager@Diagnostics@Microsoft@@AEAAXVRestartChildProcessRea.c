/*
 * XREFs of ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801DFC14
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DE61C (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_8e9164760e9e8c522b63d44a89f079cc__void_::_Do_call @ 0x1801E0170 (std--_Func_impl_no_alloc__lambda_8e9164760e9e8c522b63d44a89f079cc__void_--_Do_call.c)
 * Callees:
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180079C7C (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180097CE4 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180159DF0 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x18017791C (-initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018A794 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DDC64 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801DFEB4 (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801E0670 (-_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::RemoteAggregatorManager::RestartChildProcess(HANDLE *a1, unsigned __int16 a2)
{
  BOOL v4; // esi
  const char *v5; // r9
  char v6; // cl
  char v7; // al
  char *v8; // rcx
  unsigned __int64 v9; // rcx
  __int64 v10; // rax
  int *v11; // rax
  char v12[8]; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v13; // [rsp+58h] [rbp-B0h] BYREF
  DWORD LastError; // [rsp+68h] [rbp-A0h] BYREF
  __m128i v15; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v16[16]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v17[1056]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v18[4]; // [rsp+4B8h] [rbp+3B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  v4 = TerminateProcess(a1[117], 0x7Fu);
  if ( v4 )
  {
    LastError = 0;
    v6 = 0;
  }
  else
  {
    LastError = GetLastError();
    v6 = 1;
  }
  if ( v6 )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x196,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
      v5);
  if ( v4 || (v7 = Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(a1[117], 0)) != 0 )
    v7 = 1;
  v12[0] = v7;
  Microsoft::Diagnostics::RemoteAggregatorManager::UpdateChildProcessReady(
    (Microsoft::Diagnostics::RemoteAggregatorManager *)a1,
    0);
  Microsoft::Diagnostics::RemoteAggregatorManager::ArmStartTimer((Microsoft::Diagnostics::RemoteAggregatorManager *)a1);
  v15.m128i_i64[0] = (__int64)L"RemoteAggregatorManager_ChildProcessRestart_0";
  v15.m128i_i64[1] = 45LL;
  v13 = v15;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (__int64)v17,
    (__int64)&v13,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::initialize();
  v13 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::RestartChildProcessReason::_from_value_loop(v16, a2, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v13) )
  {
    v8 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_RestartChildProcessReason::_name_array'::`2'::value)[v13.m128i_i64[1]];
    v15.m128i_i8[0] = 1;
    v15.m128i_i64[1] = (__int64)v8;
  }
  else
  {
    v15.m128i_i8[0] = 0;
    v15.m128i_i64[1] = 0LL;
  }
  v9 = _mm_srli_si128(v15, 8).m128i_u64[0] & -(__int64)((unsigned __int8)_mm_cvtsi128_si32(v15) != 0);
  v15.m128i_i64[0] = v9;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_BYTE *)(v9 + v10) );
  v15.m128i_i64[1] = v10;
  v13.m128i_i64[0] = (__int64)L"Reason";
  v13.m128i_i64[1] = 6LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v17, v18, &v13, &v15);
  v13.m128i_i64[0] = (__int64)L"TerminateProcessError";
  v13.m128i_i64[1] = 21LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
    (__int64)v17,
    (__int64)v18,
    &v13,
    (char *)&LastError);
  v13.m128i_i64[0] = (__int64)L"ProcessClosed";
  v13.m128i_i64[1] = 13LL;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<bool>((__int64)v17, v18, &v13, v12);
  v13 = 0LL;
  v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
          &LastError,
          (__int64)&v13);
  Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v17,
    *v11);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
}
