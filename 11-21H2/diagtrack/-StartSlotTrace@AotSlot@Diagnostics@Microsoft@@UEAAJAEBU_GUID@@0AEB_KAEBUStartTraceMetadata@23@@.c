/*
 * XREFs of ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18014F5F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ @ 0x180040758 (--1ITriggerInst@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180049B60 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x18004BF60 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007C008 (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F990 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AotSlot::StartSlotTrace(
        Microsoft::Diagnostics::AotSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  int started; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  __int64 result; // rax
  int *v13; // rax
  int v14; // eax
  unsigned int v15[4]; // [rsp+40h] [rbp-4E8h] BYREF
  __m128i v16; // [rsp+50h] [rbp-4D8h] BYREF
  int Src[4]; // [rsp+60h] [rbp-4C8h] BYREF
  int v18[4]; // [rsp+70h] [rbp-4B8h] BYREF
  __int64 v19[2]; // [rsp+80h] [rbp-4A8h] BYREF
  __int128 v20; // [rsp+90h] [rbp-498h] BYREF
  int v21; // [rsp+A0h] [rbp-488h] BYREF
  char *v22[115]; // [rsp+A8h] [rbp-480h] BYREF
  _BYTE v23[64]; // [rsp+440h] [rbp-E8h] BYREF
  _BYTE v24[64]; // [rsp+480h] [rbp-A8h] BYREF
  int v25[4]; // [rsp+4C0h] [rbp-68h] BYREF
  int v26; // [rsp+4D8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+528h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v7 = started;
    v15[0] = started;
    if ( started >= 0 )
    {
      *(_QWORD *)Src = L"AotSlot_AOTStarted_0";
      *(_QWORD *)&Src[2] = 20LL;
      v16 = *(__m128i *)Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)&v21,
        (__int64)&v16,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)Src = L"ScenarioId";
      *(_QWORD *)&Src[2] = 10LL;
      v16 = *(__m128i *)Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)&v21, v25, &v16, (char *)this + 8);
      *(_QWORD *)Src = *((_QWORD *)this + 3);
      v16.m128i_i64[0] = (__int64)L"Hash";
      v16.m128i_i64[1] = 4LL;
      v19[0] = (__int64)L"Hash";
      v19[1] = 4LL;
      *(_OWORD *)v18 = *(_OWORD *)v25;
      JsonBuilder::AddValue(v22, &v20, 0, (__int64)v18, (char **)v19, 0xF6u, 8u, (char *)Src);
      *(_QWORD *)Src = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
      if ( *(_QWORD *)Src && v26 )
      {
        *(__m128i *)v18 = v16;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)&v21,
          &v20,
          (__int64)v25,
          (__m128i *)v18,
          (char *)Src);
      }
      v15[0] = 0;
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::IAsimovEvent *)&v21,
             0);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x55,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v24);
      v22[113] = (char *)&Microsoft::Diagnostics::ITriggerDef::`vftable';
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v23);
      Microsoft::Diagnostics::ITriggerInst::~ITriggerInst((Microsoft::Diagnostics::ITriggerInst *)&v21, v9, v10, v11);
      return v7;
    }
    if ( started != -2147024664 && started != -2147024891 )
    {
      if ( started == -2147024713 )
        return 0LL;
      v16.m128i_i64[0] = (__int64)L"AotSlot_AOTStartFailed_0";
      v16.m128i_i64[1] = 24LL;
      *(__m128i *)v18 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)&v21,
        (__int64)v18,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v16.m128i_i64[0] = (__int64)L"ErrorCode";
      v16.m128i_i64[1] = 9LL;
      *(__m128i *)v18 = v16;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)&v21, v25, (__m128i *)v18, (char *)v15);
      *(_OWORD *)v18 = 0LL;
      v13 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              Src,
              (__int64)v18);
      v14 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::IAsimovEvent *)&v21,
              *v13);
      if ( v14 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x74,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v14);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)&v21);
      return v15[0];
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x79,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
                           v6);
  }
  return result;
}
