/*
 * XREFs of ?StartSlotTrace@MiniSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18001AEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18001B1B4 (-StartSlotTraceImpl@MiniSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18014520C (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::MiniSlot::StartSlotTrace(
        Microsoft::Diagnostics::MiniSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        const unsigned __int64 *a4)
{
  int started; // eax
  const char *v6; // r9
  unsigned int v7; // ebx
  int v8; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  int v11; // eax
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-4D8h]
  int v14; // [rsp+20h] [rbp-4D8h]
  __int128 v15; // [rsp+40h] [rbp-4B8h] BYREF
  unsigned int v16[4]; // [rsp+50h] [rbp-4A8h] BYREF
  __int128 v17; // [rsp+60h] [rbp-498h] BYREF
  _BYTE v18[1056]; // [rsp+70h] [rbp-488h] BYREF
  _BYTE v19[64]; // [rsp+490h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4F8h] [rbp+0h]

  try
  {
    started = Microsoft::Diagnostics::MiniSlot::StartSlotTraceImpl(this, a2, a3, a4);
    v7 = started;
    v16[0] = started;
    if ( started >= 0 )
    {
      *(_QWORD *)&v17 = L"MiniSlot_MiniSlotStarted_0";
      *((_QWORD *)&v17 + 1) = 26LL;
      v15 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v18,
        (unsigned int)&v15,
        0x1000000,
        0,
        0,
        0,
        0);
      *(_QWORD *)&v17 = L"ScenarioId";
      *((_QWORD *)&v17 + 1) = 10LL;
      v15 = v17;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v18);
      *(_QWORD *)&v17 = *((_QWORD *)this + 3);
      *(_QWORD *)&v15 = L"Hash";
      *((_QWORD *)&v15 + 1) = 4LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v18, (unsigned int)v19);
      v15 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(v16, &v15);
      v8 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v18);
      if ( v8 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
          (const char *)(unsigned int)v8,
          v13);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
      return v7;
    }
    v9 = (unsigned int)(started + 2147024726);
    if ( (unsigned int)v9 > 0x3E || (v10 = 0x4000000000002001LL, !_bittest64(&v10, v9)) )
    {
      if ( v7 != -2147024891 )
      {
        *(_QWORD *)&v15 = L"MiniSlot_FailedToStartMiniSlot_0";
        *((_QWORD *)&v15 + 1) = 32LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (unsigned int)v18,
          (unsigned int)&v15,
          0x1000000,
          0,
          0,
          0,
          0);
        *(_QWORD *)&v15 = L"ScenarioId";
        *((_QWORD *)&v15 + 1) = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((unsigned int)v18);
        *(_QWORD *)&v15 = L"ErrorCode";
        *((_QWORD *)&v15 + 1) = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((unsigned int)v18);
        *(_QWORD *)&v15 = L"Hash";
        *((_QWORD *)&v15 + 1) = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((unsigned int)v18, (unsigned int)v19);
        v15 = 0LL;
        Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v17, &v15);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v18);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x4E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
            (const char *)(unsigned int)v11,
            v14);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
        return v16[0];
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x53,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\minislot.cpp",
                           v6);
  }
  return result;
}
