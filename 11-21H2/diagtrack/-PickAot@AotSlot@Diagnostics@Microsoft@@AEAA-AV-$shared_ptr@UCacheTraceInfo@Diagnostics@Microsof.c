/*
 * XREFs of ?PickAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_K@Z @ 0x180261D88
 * Callers:
 *     ?StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z @ 0x18014F990 (-StartSlotTraceImpl@AotSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0AEB_K@Z.c)
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180261880 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800027D0 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18001C4D0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?Get@?$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ @ 0x18001F91C (-Get@-$DynamicConfig@E@Diagnostics@Microsoft@@QEBAEXZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18003ECB0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18003FD68 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_18003FD68.c)
 *     ??$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18007953C (--$AddField@G@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18007EE14 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z @ 0x18014F158 (--$GenerateUniformDistributionRandomIntInRange@K@Os@Utils@Diagnostics@Microsoft@@SAKKK@Z.c)
 *     ??$_Erase_head@V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@_K@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x180170BD8 (--$_Erase_head@V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree_val@U-$_Tree_simple_types@_.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??$?0V?$allocator@U?$_Tree_node@_KPEAX@std@@@std@@@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@QEAA@AEBV01@$$QEAV?$allocator@U?$_Tree_node@_KPEAX@std@@@1@@Z @ 0x18026067C (--$-0V-$allocator@U-$_Tree_node@_KPEAX@std@@@std@@@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$.c)
 *     ??$_Emplace@AEA_K@?$_Tree@V?$_Tset_traits@_KU?$less@_K@std@@V?$allocator@_K@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@_KPEAX@std@@_N@1@AEA_K@Z @ 0x1802609D0 (--$_Emplace@AEA_K@-$_Tree@V-$_Tset_traits@_KU-$less@_K@std@@V-$allocator@_K@2@$0A@@std@@@std@@IE.c)
 *     ?GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@XZ @ 0x180261110 (-GetRandomAot@AotSlot@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@UCacheTraceInfo@Diagnostics@Mic.c)
 *     ?SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA?AU?$pair@U_GUID@@_K@std@@AEBV?$set@_KU?$less@_K@std@@V?$allocator@_K@2@@5@@Z @ 0x180267AF4 (-SelectTrace@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAA-AU-$pair@U_GUID@@_K@std@@.c)
 */

// Hidden C++ exception states: #wind=2
wchar_t *__fastcall Microsoft::Diagnostics::AotSlot::PickAot(
        Microsoft::Diagnostics::TraceSlot *this,
        wchar_t *a2,
        __int64 a3)
{
  char v5; // r8
  ULONGLONG TickCount64; // rbx
  __int16 v7; // bx
  unsigned int UniformDistributionRandomIntIn; // edi
  int v9; // edx
  int *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  const char *v13; // r9
  char v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  __m128i v16; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v19[16]; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v20[2]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v21; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v22[1056]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v23[4]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _BYTE v24[32]; // [rsp+500h] [rbp+400h] BYREF
  char *v25; // [rsp+520h] [rbp+420h]
  int v26; // [rsp+528h] [rbp+428h]
  int v27; // [rsp+52Ch] [rbp+42Ch]
  __int16 *v28; // [rsp+530h] [rbp+430h]
  int v29; // [rsp+538h] [rbp+438h]
  int v30; // [rsp+53Ch] [rbp+43Ch]
  wil::details::in1diag3 *retaddr; // [rsp+578h] [rbp+478h]

  *(_QWORD *)&v18 = a3;
  v16 = *(__m128i *)&off_180342DE0;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((__int128 *)v16.m128i_i8) )
  {
    *((_WORD *)this + 756) = 1;
  }
  else
  {
    TickCount64 = GetTickCount64();
    if ( !*((_QWORD *)this + 190)
      || TickCount64 - *((_QWORD *)this + 190) > 1000
                                               * (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)this + 1528) )
    {
      *((_QWORD *)this + 190) = TickCount64;
      v7 = *((_WORD *)this + 756);
      UniformDistributionRandomIntIn = Microsoft::Diagnostics::Utils::Os::GenerateUniformDistributionRandomIntInRange<unsigned long>(
                                         0,
                                         99);
      *((_WORD *)this + 756) = UniformDistributionRandomIntIn < (unsigned __int8)Microsoft::Diagnostics::DynamicConfig<unsigned char>::Get((__int64)this + 1752);
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 64LL) )
      {
        v17 = *((_WORD *)this + 756);
        *(_WORD *)v15 = v7;
        v28 = &v17;
        v29 = v9 - 62;
        v30 = 0;
        v25 = v15;
        v26 = v9 - 62;
        v27 = 0;
        tlgWriteTransfer_EventWriteTransfer(
          (__int64)&dword_1803FB270,
          (unsigned __int8 *)dword_1803AA6AF,
          0LL,
          0LL,
          4u,
          (PEVENT_DATA_DESCRIPTOR)v24);
      }
      if ( v7 != *((_WORD *)this + 756) )
      {
        v16.m128i_i64[0] = (__int64)L"AotSlot_ModeSwitch_0";
        v16.m128i_i64[1] = 20LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
          (__int64)v22,
          (__int64)&v16,
          0x1000000LL,
          0x400000000000LL,
          0,
          0,
          0);
        *(_WORD *)v15 = v7;
        v16.m128i_i64[0] = (__int64)L"OldMode";
        v16.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v22, v23, &v16, v15);
        *(_WORD *)v15 = *((_WORD *)this + 756);
        v16.m128i_i64[0] = (__int64)L"NewMode";
        v16.m128i_i64[1] = 7LL;
        Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned short>((__int64)v22, v23, &v16, v15);
        v16 = 0LL;
        v10 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                v15,
                (__int64)&v16);
        v11 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                (Microsoft::Diagnostics::IAsimovEvent *)v22,
                *v10);
        if ( v11 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x328,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
            (const char *)(unsigned int)v11);
        Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v22);
      }
    }
  }
  if ( *((_WORD *)this + 756) != 1 )
    goto LABEL_20;
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>(
    &v16,
    (_QWORD *)this + 41,
    v5);
  std::_Tree<std::_Tset_traits<unsigned __int64,std::less<unsigned __int64>,std::allocator<unsigned __int64>,0>>::_Emplace<unsigned __int64 &>(
    v16.m128i_i64,
    (__int64)v19,
    (unsigned __int64 *)&v18);
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::SelectTrace((char *)this + 1360, v20, &v16);
  v12 = v20[0] - *(_QWORD *)&GUID_NULL.Data1;
  if ( v20[0] == *(_QWORD *)&GUID_NULL.Data1 )
    v12 = v20[1] - *(_QWORD *)GUID_NULL.Data4;
  if ( !v12 )
  {
    std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
      (char **)&v16,
      (__int64)&v16);
LABEL_20:
    Microsoft::Diagnostics::AotSlot::GetRandomAot((const wchar_t *)this, a2);
    return a2;
  }
  v18 = 0LL;
  if ( !Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash((__int64)this, (__int64)v20, &v21, &v18, 0) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x339,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\aotslot.cpp",
      v13);
  *(_OWORD *)a2 = v18;
  std::_Tree_val<std::_Tree_simple_types<unsigned __int64>>::_Erase_head<std::allocator<std::_Tree_node<unsigned __int64,void *>>>(
    (char **)&v16,
    (__int64)&v16);
  return a2;
}
