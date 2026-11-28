/*
 * XREFs of ?StartSlotTrace@AotSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180107D20
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@VMetadataPiiKind@23@VMetadataCustomerContentType@23@@Z @ 0x1800793C0 (-PackMetadataTypeInfo@AsimovMetadataSectionUtil@Diagnostics@Microsoft@@SA_KVMetadataTypeCode@23@.c)
 *     ??$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA?AVJsonConstIterator@@AEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x1800794BC (--$CreateMetadataHelper@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA-AVJsonConstIterator@.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x1800799E0 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18015AA44 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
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
  __int64 result; // rax
  int *v10; // rax
  int v11; // eax
  unsigned int v12[4]; // [rsp+40h] [rbp-528h] BYREF
  int v13[4]; // [rsp+50h] [rbp-518h] BYREF
  __int64 Src[2]; // [rsp+60h] [rbp-508h] BYREF
  int v15[4]; // [rsp+70h] [rbp-4F8h] BYREF
  __int64 v16[2]; // [rsp+80h] [rbp-4E8h] BYREF
  __int128 v17; // [rsp+90h] [rbp-4D8h] BYREF
  int v18[4]; // [rsp+A0h] [rbp-4C8h] BYREF
  unsigned __int64 v19[139]; // [rsp+B0h] [rbp-4B8h] BYREF
  int v20[4]; // [rsp+508h] [rbp-60h] BYREF
  int v21; // [rsp+520h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+568h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::AotSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v7 = started;
    v12[0] = started;
    if ( started >= 0 )
    {
      Src[0] = (__int64)L"AotSlot_AOTStarted_0";
      Src[1] = 20LL;
      *(_OWORD *)v13 = *(_OWORD *)Src;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v18,
        (__int64)v13,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v16[0] = (__int64)L"ScenarioId";
      v16[1] = 10LL;
      Src[0] = (__int64)L"ScenarioId";
      Src[1] = 10LL;
      *(_OWORD *)v13 = *(_OWORD *)v20;
      JsonBuilder::AddValue(v19, v15, 0, (__int64)v13, (char *)Src, 0xFBu, 0x10u, (char *)this + 8);
      Src[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(8u, 0, 0);
      if ( Src[0] && v21 )
      {
        *(_OWORD *)v13 = *(_OWORD *)v16;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v18,
          v15,
          (__int64)v20,
          (__m128i *)v13,
          Src);
      }
      Src[0] = *((_QWORD *)this + 3);
      *(_QWORD *)v13 = L"Hash";
      *(_QWORD *)&v13[2] = 4LL;
      v16[0] = (__int64)L"Hash";
      v16[1] = 4LL;
      *(_OWORD *)v15 = *(_OWORD *)v20;
      JsonBuilder::AddValue(v19, &v17, 0, (__int64)v15, (char *)v16, 0xF6u, 8u, (char *)Src);
      Src[0] = Microsoft::Diagnostics::AsimovMetadataSectionUtil::PackMetadataTypeInfo(5u, 0, 0);
      if ( Src[0] && v21 )
      {
        *(_OWORD *)v15 = *(_OWORD *)v13;
        Microsoft::Diagnostics::AsimovSyntheticEvent::CreateMetadataHelper<unsigned __int64>(
          (__int64)v18,
          &v17,
          (__int64)v20,
          (__m128i *)v15,
          Src);
      }
      v12[0] = 0;
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
             (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
             0);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x55,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v8);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v18);
      return v7;
    }
    if ( started != -2147024664 && started != -2147024891 )
    {
      if ( started == -2147024713 )
        return 0LL;
      *(_QWORD *)v13 = L"AotSlot_AOTStartFailed_0";
      *(_QWORD *)&v13[2] = 24LL;
      *(_OWORD *)v15 = *(_OWORD *)v13;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (Microsoft::Diagnostics::IAsimovEvent *)v18,
        (__int64)v15,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      *(_QWORD *)v13 = L"ErrorCode";
      *(_QWORD *)&v13[2] = 9LL;
      *(_OWORD *)v15 = *(_OWORD *)v13;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, v20, (__m128i *)v15, (char *)v12);
      *(_OWORD *)v15 = 0LL;
      v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              Src,
              (__int64)v15);
      v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
              *v10);
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x74,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
          (const char *)(unsigned int)v11);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())v18);
      return v12[0];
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
