/*
 * XREFs of _lambda_7b092859ea0307f8032d96b18a8687ef_::operator() @ 0x180234B04
 * Callers:
 *     wil::details::lambda_call__lambda_7b092859ea0307f8032d96b18a8687ef___::_lambda_call__lambda_7b092859ea0307f8032d96b18a8687ef___ @ 0x180234928 (wil--details--lambda_call__lambda_7b092859ea0307f8032d96b18a8687ef___--_lambda_call__lambda_7b09.c)
 *     ?Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ @ 0x180237C40 (-Execute@EscalationWorkItem@Diagnostics@Microsoft@@UEAAJXZ.c)
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_7b092859ea0307f8032d96b18a8687ef_::operator()(__int64 a1)
{
  __int64 v1; // rax
  char **v2; // rbx
  char **v3; // rdi
  char *v4; // rsi
  char *v5; // r14
  __m128i v6; // xmm6
  __m128i v7; // xmm7
  __m128i v8; // xmm8
  __m128i v9; // xmm9
  int *v10; // rax
  int v11; // eax
  __m128i v12; // [rsp+48h] [rbp-C0h] BYREF
  int v13; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v14; // [rsp+68h] [rbp-A0h]
  __m128i v15; // [rsp+78h] [rbp-90h]
  __m128i v16; // [rsp+88h] [rbp-80h]
  _BYTE v17[1056]; // [rsp+98h] [rbp-70h] BYREF
  _OWORD v18[4]; // [rsp+4B8h] [rbp+3B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+560h] [rbp+458h]

  if ( **(_BYTE **)a1 )
  {
    v1 = *(_QWORD *)(a1 + 8);
    v2 = *(char ***)(v1 + 40);
    v3 = *(char ***)(v1 + 48);
    if ( v2 != v3 )
    {
      v4 = *(char **)(a1 + 16);
      v5 = *(char **)(a1 + 24);
      v14.m128i_i64[0] = (__int64)L"FailedIgnorableAction_EscalationSucceeded_0";
      v14.m128i_i64[1] = 43LL;
      v15.m128i_i64[0] = (__int64)L"ScenarioId";
      v15.m128i_i64[1] = 10LL;
      v16.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
      v16.m128i_i64[1] = 18LL;
      v12.m128i_i64[0] = (__int64)L"ActionName";
      v12.m128i_i64[1] = 10LL;
      v6 = v14;
      v7 = v15;
      v8 = v16;
      v9 = v12;
      do
      {
        v12 = v6;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v17,
          (__int64)&v12,
          0x1000000LL,
          0x200000000000LL,
          0,
          0,
          0);
        v12 = v7;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, v18, &v12, v4);
        v12 = v8;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v17, v18, &v12, v5);
        v12 = v9;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>((__int64)v17, v18, &v12, v2);
        v12 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v13,
                (__int64)&v12);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v17,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x5E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v17);
        v2 += 4;
      }
      while ( v2 != v3 );
    }
  }
}
