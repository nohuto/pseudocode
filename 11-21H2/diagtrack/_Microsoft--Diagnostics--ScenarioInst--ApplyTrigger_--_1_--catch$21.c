/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$21 @ 0x18030C3EA
 * Callers:
 *     <none>
 * Callees:
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18004A748 (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007CFDC (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x18007EFA0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180090DC4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C58B0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800DD238 (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x18013BDF4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_21(__int64 a1, __int64 a2)
{
  char *v3; // rbx
  char *Id; // rax
  int *v5; // rax
  int v6; // eax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 272) + 32LL) == -2017128423 )
  {
    *(_QWORD *)(a2 + 224) = L"FilterInvalid_0";
    *(_QWORD *)(a2 + 232) = 15LL;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a2 + 224);
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 384),
      a2 + 96,
      0x1000000LL,
      0x400000000000LL,
      0,
      0);
    v3 = *(char **)(a2 + 240);
    Id = (char *)Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)v3);
    *(_QWORD *)(a2 + 240) = L"ScenarioId";
    *(_QWORD *)(a2 + 248) = 10LL;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a2 + 240);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 384,
      (_OWORD *)(a2 + 1440),
      (__m128i *)(a2 + 96),
      Id);
    *(_QWORD *)(a2 + 352) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 360) = 18LL;
    *(_OWORD *)(a2 + 352) = *(_OWORD *)(a2 + 352);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 384,
      (_OWORD *)(a2 + 1440),
      (__m128i *)(a2 + 352),
      v3 + 12);
    *(_QWORD *)(a2 + 208) = L"Filter";
    *(_QWORD *)(a2 + 216) = 6LL;
    *(_OWORD *)(a2 + 208) = *(_OWORD *)(a2 + 208);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 384,
      (_OWORD *)(a2 + 1440),
      (_OWORD *)(a2 + 208),
      (char **)&unk_180402778);
    *(_OWORD *)(a2 + 208) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 80),
           a2 + 208);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 384),
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1688),
        (void *)0x2DF,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 384));
  }
  return 0LL;
}
