/*
 * XREFs of ?RestartChildProcess@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXVRestartChildProcessReason@EnumDetails@23@@Z @ 0x1801EB238
 * Callers:
 *     ?GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801EA1C4 (-GetChildProcessToReadyState@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     std::_Func_impl_no_alloc__lambda_8e9164760e9e8c522b63d44a89f079cc__void_::_Do_call @ 0x1801EB770 (std--_Func_impl_no_alloc__lambda_8e9164760e9e8c522b63d44a89f079cc__void_--_Do_call.c)
 * Callees:
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x18001DDAC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_N@Z @ 0x180077318 (--$AddField@_N@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@@Z @ 0x180110158 (-AddField@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@123@V-$basic_strin.c)
 *     ?initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801669EC (-initialize@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18017B1D0 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E9294 (-ArmStartTimer@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801EB4CC (-UpdateChildProcessReady@RemoteAggregatorManager@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@F_K@Z @ 0x1801EBD9C (-_from_value_loop@RestartChildProcessReason@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_.c)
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
  int v17[282]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v18[3]; // [rsp+500h] [rbp+3F8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+550h] [rbp+448h]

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
      (void *)0x19F,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\remoteaggregatormanager.cpp",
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
    (Microsoft::Diagnostics::IAsimovEvent *)v17,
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
  v15.m128i_i64[0] = (__int64)L"Reason";
  v15.m128i_i64[1] = 6LL;
  v13.m128i_i64[0] = v9;
  v10 = -1LL;
  do
    ++v10;
  while ( *(_BYTE *)(v9 + v10) );
  v13.m128i_i64[1] = v10;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField((__int64)v17, v18, &v15, &v13);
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
    (Microsoft::Diagnostics::AsimovSyntheticEvent *)v17,
    *v11);
  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v17);
}
