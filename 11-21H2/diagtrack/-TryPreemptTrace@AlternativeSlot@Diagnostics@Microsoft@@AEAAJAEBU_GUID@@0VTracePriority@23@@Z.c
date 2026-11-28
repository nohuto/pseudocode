/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180260168
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18025F8A0 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x18004BFA0 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800692C4 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18007BF40 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18007EFA0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D8E6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     _lambda_d3144d652cb487b0752caaa74aba1931_::operator() @ 0x18025E0C0 (_lambda_d3144d652cb487b0752caaa74aba1931_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(
        char *a1,
        char *a2,
        char *a3,
        unsigned __int8 a4)
{
  unsigned int v8; // ebx
  char v10; // si
  std::_Ref_count_base *v11; // r14
  bool v12; // al
  int v13; // eax
  unsigned int v14; // esi
  int *v15; // rax
  int v16; // eax
  char v17[16]; // [rsp+30h] [rbp-518h] BYREF
  __m128i v18; // [rsp+40h] [rbp-508h] BYREF
  __m128i v19; // [rsp+50h] [rbp-4F8h] BYREF
  std::_Ref_count_base *v20[2]; // [rsp+60h] [rbp-4E8h] BYREF
  _QWORD v21[3]; // [rsp+70h] [rbp-4D8h] BYREF
  char v22; // [rsp+88h] [rbp-4C0h]
  __m128i v23; // [rsp+90h] [rbp-4B8h] BYREF
  _BYTE v24[1056]; // [rsp+A0h] [rbp-4A8h] BYREF
  _OWORD v25[4]; // [rsp+4C0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+548h] [rbp+0h]

  *(_OWORD *)v20 = 0LL;
  v18.m128i_i64[0] = *((_QWORD *)a1 + 3);
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)a1, (__int64)(a1 + 8), &v18, v20, 0) )
  {
    v21[0] = a2;
    v21[1] = a3;
    v21[2] = a1;
    v22 = 1;
    v10 = 0;
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)a1 + 40LL))(a1) )
      v10 = (*(__int64 (__fastcall **)(char *))(*(_QWORD *)a1 + 152LL))(a1);
    v11 = v20[0];
    v12 = *((_BYTE *)v20[0] + 6) == 1 && a4 == 1 || *((_BYTE *)v20[0] + 6) < a4;
    if ( v10 || v12 )
    {
      v23 = *(__m128i *)(a1 + 8);
      *(__int32 *)((char *)v18.m128i_i32 + 1) = 16777473;
      *(__int16 *)((char *)&v18.m128i_i16[2] + 1) = 0;
      v18.m128i_i8[7] = 0;
      v18.m128i_i8[0] = 0;
      v13 = (*(__int64 (__fastcall **)(char *, __int64))(*(_QWORD *)a1 + 184LL))(a1, v18.m128i_i64[0]);
      v14 = v13;
      if ( v13 >= 0 )
      {
        v22 = 0;
        v18.m128i_i64[0] = (__int64)L"AlternativeTracePreempted_0";
        v18.m128i_i64[1] = 27LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
          (Microsoft::Diagnostics::IAsimovEvent *)v24,
          (__int64)&v19,
          0x1000000LL,
          0x400000000000LL,
          0,
          0);
        v18.m128i_i64[0] = (__int64)L"ScenarioId";
        v18.m128i_i64[1] = 10LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v24, v25, &v19, a2);
        v18.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
        v18.m128i_i64[1] = 18LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v24, v25, &v19, a3);
        v17[0] = a4;
        v18.m128i_i64[0] = (__int64)L"TracePriority";
        v18.m128i_i64[1] = 13LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v24, (__int64)v25, &v19, v17);
        v18.m128i_i64[0] = (__int64)L"TraceOwnedBy";
        v18.m128i_i64[1] = 12LL;
        v19 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v24, v25, &v19, v23.m128i_i8);
        v18.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
        v18.m128i_i64[1] = 22LL;
        v23 = v18;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v24, v25, &v23, a1 + 1360);
        v18.m128i_i64[0] = *((_QWORD *)a1 + 3);
        v19.m128i_i64[0] = (__int64)L"TraceOwnedHash";
        v19.m128i_i64[1] = 14LL;
        v23 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
          (__int64)v24,
          (__int64)v25,
          &v23,
          v18.m128i_i8);
        v17[0] = *((_BYTE *)v11 + 6);
        v19.m128i_i64[0] = (__int64)L"TraceOwnedPriority";
        v19.m128i_i64[1] = 18LL;
        v23 = v19;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((__int64)v24, (__int64)v25, &v23, v17);
        v23 = 0LL;
        v15 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                &v18,
                (__int64)&v23);
        v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v24,
                *v15);
        if ( v16 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x262,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v16);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v24);
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x251,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v13);
        v22 = 0;
        lambda_d3144d652cb487b0752caaa74aba1931_::operator()((__int64)v21);
        if ( v20[1] )
          std::_Ref_count_base::_Decref(v20[1]);
        return v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x268,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)0x87C51002LL);
      v22 = 0;
      lambda_d3144d652cb487b0752caaa74aba1931_::operator()((__int64)v21);
      if ( v20[1] )
        std::_Ref_count_base::_Decref(v20[1]);
      return 2277838850LL;
    }
  }
  else
  {
    v8 = wil::details::in1diag3::Return_Win32(
           retaddr,
           (void *)0x22D,
           (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
           (const char *)0x139F);
    if ( v20[1] )
      std::_Ref_count_base::_Decref(v20[1]);
    return v8;
  }
}
