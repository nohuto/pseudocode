/*
 * XREFs of ?StopSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_K@Z @ 0x1802748D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180076D7C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180077454 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800776E4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180079400 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007ABFC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18007AE14 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FBF14 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::StopSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        struct _GUID *a2,
        struct _GUID *a3,
        unsigned __int64 *a4)
{
  __int64 result; // rax
  int *v9; // rax
  int v10; // eax
  const char *v11; // r9
  __m128i v12; // [rsp+40h] [rbp-508h] BYREF
  int v13; // [rsp+50h] [rbp-4F8h] BYREF
  char v14; // [rsp+54h] [rbp-4F4h]
  __int16 v15; // [rsp+55h] [rbp-4F3h]
  char v16; // [rsp+57h] [rbp-4F1h]
  __m128i v17; // [rsp+60h] [rbp-4E8h] BYREF
  __int64 (__fastcall ***v18[141])(); // [rsp+70h] [rbp-4D8h] BYREF
  _OWORD v19[3]; // [rsp+4D8h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  result = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !result )
    result = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( result )
  {
    if ( !*a4 || *((_QWORD *)this + 3) == *a4 )
    {
      try
      {
        v17 = *(__m128i *)((char *)this + 8);
        v13 = 65537;
        v15 = 0;
        v16 = 0;
        v14 = 0;
        v13 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, __int64))(*(_QWORD *)this + 184LL))(
                this,
                65537LL);
        v12.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceStopped_0";
        v12.m128i_i64[1] = 41LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v18,
          (__int64)&v12,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        v12.m128i_i64[0] = (__int64)L"ScenarioId";
        v12.m128i_i64[1] = 10LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v12, (char *)a2);
        v12.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v12.m128i_i64[1] = 18LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v12, (char *)a3);
        v12.m128i_i64[0] = (__int64)L"Hash";
        v12.m128i_i64[1] = 4LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v18, (__int64)v19, &v12, a4);
        v12.m128i_i64[0] = (__int64)L"ErrorCode";
        v12.m128i_i64[1] = 9LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v18, v19, &v12, (char *)&v13);
        v12.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v12.m128i_i64[1] = 12LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v12, v17.m128i_i8);
        v12.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v12.m128i_i64[1] = 22LL;
        v17 = v12;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v18, v19, &v17, (char *)this + 1360);
        v17 = 0LL;
        v9 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
               &v13,
               (__int64)&v17);
        v10 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
                *v9);
        if ( v10 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x129,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v10);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v18);
        result = 0LL;
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x132,
                               (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                               v11);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x12D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C5100DLL);
      return 2277838861LL;
    }
  }
  return result;
}
