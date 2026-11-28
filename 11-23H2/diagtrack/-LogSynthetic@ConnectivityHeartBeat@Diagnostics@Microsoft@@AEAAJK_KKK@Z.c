/*
 * XREFs of ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1800EF4B8
 * Callers:
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x1800EF0EC (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007338C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV45@@Z @ 0x1800747BC (--$AddField@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@AsimovSyntheticEvent@Diagnostic.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800759D0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075A10 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180075ACC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180075FF0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBK@Z @ 0x18007707C (--$AddField@K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A11F0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF95C (--0CensusTaskData@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        int a2,
        __int64 a3,
        int a4,
        ...)
{
  _QWORD *v4; // rax
  int v5; // eax
  unsigned __int8 *v6; // r9
  unsigned __int8 *v7; // r10
  unsigned __int64 v8; // rax
  int v9; // eax
  unsigned int v10; // ebx
  const char *v11; // r9
  __int64 result; // rax
  char v13; // [rsp+40h] [rbp-548h] BYREF
  char v14; // [rsp+41h] [rbp-547h] BYREF
  char Src[8]; // [rsp+48h] [rbp-540h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-538h] BYREF
  _DWORD v17[4]; // [rsp+60h] [rbp-528h] BYREF
  __int64 v18[2]; // [rsp+70h] [rbp-518h] BYREF
  int v19[4]; // [rsp+80h] [rbp-508h] BYREF
  __int128 v20; // [rsp+90h] [rbp-4F8h] BYREF
  _DWORD v21[2]; // [rsp+A0h] [rbp-4E8h] BYREF
  _QWORD v22[5]; // [rsp+A8h] [rbp-4E0h] BYREF
  int v23[4]; // [rsp+D0h] [rbp-4B8h] BYREF
  unsigned __int64 v24[139]; // [rsp+E0h] [rbp-4A8h] BYREF
  int v25[4]; // [rsp+538h] [rbp-50h] BYREF
  int v26; // [rsp+550h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+588h] [rbp+0h]
  va_list va; // [rsp+5B0h] [rbp+28h] BYREF

  va_start(va, a4);
  try
  {
    v17[0] = a2;
    *(_QWORD *)v19 = a3;
    *(_DWORD *)Src = a4;
    v18[0] = (__int64)L"ConnectivityHeartBeat_0";
    v18[1] = 23LL;
    *(_OWORD *)v16 = *(_OWORD *)v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)v23,
      (__int64)v16,
      2048LL,
      0x800000000000LL,
      1,
      a2 != 1 ? 0 : 2,
      1);
    v18[0] = (__int64)L"NetworkState";
    v18[1] = 12LL;
    *(_OWORD *)v16 = *(_OWORD *)v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v23,
      (__int64)v25,
      (__m128i *)v16,
      (char *)v17);
    v18[0] = (__int64)L"LastConnectivityLossTime";
    v18[1] = 24LL;
    *(_OWORD *)v16 = *(_OWORD *)v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
      (int)v23,
      (__int64)v25,
      (__m128i *)v16,
      v19);
    v18[0] = (__int64)L"NoNetworkTime";
    v18[1] = 13LL;
    *(_OWORD *)v16 = *(_OWORD *)v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v23,
      (__int64)v25,
      (__m128i *)v16,
      Src);
    v18[0] = (__int64)L"RestrictedNetworkTime";
    v18[1] = 21LL;
    *(_OWORD *)v16 = *(_OWORD *)v18;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned long>(
      (__int64)v23,
      (__int64)v25,
      (__m128i *)v16,
      va);
    Microsoft::Diagnostics::CensusTaskData::CensusTaskData((Microsoft::Diagnostics::CensusTaskData *)v21);
    *(_DWORD *)Src = v21[0];
    v16[0] = (__int64)L"CensusTaskEnabled";
    v16[1] = 17LL;
    v18[0] = (__int64)L"CensusTaskEnabled";
    v18[1] = 17LL;
    *(_OWORD *)v19 = *(_OWORD *)v25;
    JsonBuilder::AddValue(v24, &v20, 0, (__int64)v19, (char *)v18, 0xF6u, 4u, Src);
    *(_QWORD *)v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v19 && v26 )
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v23,
        &v20,
        (__int64)v25,
        (__m128i *)v16,
        v19);
    *(_DWORD *)Src = v21[1];
    v18[0] = (__int64)L"CensusExitCode";
    v18[1] = 14LL;
    v16[0] = (__int64)L"CensusExitCode";
    v16[1] = 14LL;
    *(_OWORD *)v19 = *(_OWORD *)v25;
    JsonBuilder::AddValue(v24, &v20, 0, (__int64)v19, (char *)v16, 0xF6u, 4u, Src);
    *(_QWORD *)v19 = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(3u, 0, 0);
    if ( *(_QWORD *)v19 && v26 )
    {
      *(_OWORD *)v16 = *(_OWORD *)v18;
      Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
        (__int64)v23,
        &v20,
        (__int64)v25,
        (__m128i *)v16,
        v19);
    }
    v4 = v22;
    if ( v22[3] >= 8uLL )
      v4 = (_QWORD *)v22[0];
    v18[0] = (__int64)v4;
    v18[1] = v22[2];
    v16[0] = (__int64)L"CensusStartTime";
    v16[1] = 15LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring_view>(
      (int)v23,
      (__int64)v25,
      (__m128i *)v16,
      (__m128i *)v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
    v13 = 0;
    v5 = 0;
    v17[0] = 0;
    v6 = (unsigned __int8 *)&v13;
    v7 = (unsigned __int8 *)&v14;
    while ( v6 != v7 )
    {
      v8 = *v6;
      if ( v8 >= 2 )
        std::_Xout_of_range("invalid bitset position");
      v17[v8 >> 5] |= 1 << (v8 & 0x1F);
      ++v6;
      v5 = v17[0];
    }
    v9 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)v23,
           v5);
    v10 = v9;
    if ( v9 >= 0 )
    {
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v23);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xDD,
        (int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
        (const char *)(unsigned int)v9);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v23);
      result = v10;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE0,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\analysis\\connectivityheartbeat.cpp",
                           v11);
  }
  return result;
}
