/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x180078FB4
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180112AC0 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x18004C07C (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007937C (-QueryValues@CensusTaskData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007A1C8 (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$?0Vsz_wstring_view@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x1800B132C (--$-0Vsz_wstring_view@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4)
{
  int v4; // ebx
  _QWORD *v5; // rax
  char *i; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-508h]
  char v13; // [rsp+40h] [rbp-4E8h] BYREF
  char v14; // [rsp+41h] [rbp-4E7h] BYREF
  __m128i v15; // [rsp+50h] [rbp-4D8h] BYREF
  int v16; // [rsp+60h] [rbp-4C8h]
  _DWORD v17[2]; // [rsp+68h] [rbp-4C0h]
  __int128 v18; // [rsp+70h] [rbp-4B8h] BYREF
  int v19; // [rsp+80h] [rbp-4A8h] BYREF
  int v20; // [rsp+84h] [rbp-4A4h]
  _QWORD v21[5]; // [rsp+88h] [rbp-4A0h] BYREF
  _BYTE v22[912]; // [rsp+B0h] [rbp-478h] BYREF
  void **v23; // [rsp+440h] [rbp-E8h]
  char v24[64]; // [rsp+450h] [rbp-D8h] BYREF
  char v25[64]; // [rsp+490h] [rbp-98h] BYREF
  _BYTE v26[64]; // [rsp+4D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  try
  {
    v17[0] = a2;
    *(_QWORD *)&v18 = a3;
    v16 = a4;
    v15.m128i_i64[0] = (__int64)L"ConnectivityHeartBeat_0";
    v15.m128i_i64[1] = 23LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v22,
      (unsigned int)&v15,
      2048,
      0,
      1,
      a2 != 1 ? 0 : 2,
      1);
    v15.m128i_i64[0] = (__int64)L"NetworkState";
    v15.m128i_i64[1] = 12LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)v22, (unsigned int)v26);
    v15.m128i_i64[0] = (__int64)L"LastConnectivityLossTime";
    v15.m128i_i64[1] = 24LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v22, (unsigned int)v26);
    v15.m128i_i64[0] = (__int64)L"NoNetworkTime";
    v15.m128i_i64[1] = 13LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)v22, (unsigned int)v26);
    v15.m128i_i64[0] = (__int64)L"RestrictedNetworkTime";
    v15.m128i_i64[1] = 21LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)v22, (unsigned int)v26);
    v19 = -1;
    v20 = -1;
    std::wstring::wstring(v21, &Microsoft::Diagnostics::CensusTaskData::k_unsetString);
    Microsoft::Diagnostics::CensusTaskData::QueryValues((Microsoft::Diagnostics::CensusTaskData *)&v19);
    v16 = v19;
    v15.m128i_i64[0] = (__int64)L"CensusTaskEnabled";
    v15.m128i_i64[1] = 17LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)v22, (unsigned int)v26);
    v16 = v20;
    v15.m128i_i64[0] = (__int64)L"CensusExitCode";
    v15.m128i_i64[1] = 14LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>((unsigned int)v22, (unsigned int)v26);
    v5 = v21;
    if ( v21[3] >= 8uLL )
      v5 = (_QWORD *)v21[0];
    *(_QWORD *)&v18 = v5;
    *((_QWORD *)&v18 + 1) = v21[2];
    v15.m128i_i64[0] = (__int64)L"CensusStartTime";
    v15.m128i_i64[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>((__int64)v22, (__int64)v26, &v15, &v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    v13 = 0;
    v17[0] = 0;
    for ( i = &v13; i != &v14; ++i )
    {
      if ( (unsigned __int8)*i >= 2uLL )
      {
        std::_Xout_of_range("invalid bitset position");
        goto LABEL_11;
      }
      v17[(unsigned __int64)(unsigned __int8)*i >> 5] |= 1 << (*i & 0x1F);
    }
    v4 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v22);
    if ( v4 >= 0 )
    {
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
      v23 = &Microsoft::Diagnostics::ITriggerDef::`vftable';
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)v22, v7, v8, v9);
      return 0LL;
    }
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDD,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
      (const char *)(unsigned int)v4,
      v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
    result = (unsigned int)v4;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v10);
  }
  return result;
}
