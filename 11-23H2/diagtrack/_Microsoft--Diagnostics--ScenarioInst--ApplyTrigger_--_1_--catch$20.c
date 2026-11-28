/*
 * XREFs of _Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch$20 @ 0x180348E5C
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1800733F0 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180073A64 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180073CF4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x180075F6C (--$AddField@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@AsimovSyntheticEve.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x18007720C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ @ 0x1800C322C (-GetId@ScenarioInst@Diagnostics@Microsoft@@QEBAAEBU_GUID@@XZ.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1800FC284 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::ApplyTrigger_::_1_::catch_20(__int64 a1, __int64 a2)
{
  char *v3; // rbx
  char *Id; // rax
  int *v5; // rax
  int v6; // eax

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 312) + 32LL) == -2017128423 )
  {
    *(_QWORD *)(a2 + 192) = L"FilterInvalid_0";
    *(_QWORD *)(a2 + 200) = 15LL;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a2 + 192);
    Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
      (Microsoft::Diagnostics::IAsimovEvent *)(a2 + 448),
      a2 + 96,
      0x1000000LL,
      0x400000000000LL,
      0,
      0);
    v3 = *(char **)(a2 + 288);
    Id = (char *)Microsoft::Diagnostics::ScenarioInst::GetId((Microsoft::Diagnostics::ScenarioInst *)v3);
    *(_QWORD *)(a2 + 288) = L"ScenarioId";
    *(_QWORD *)(a2 + 296) = 10LL;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a2 + 288);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 448,
      (_OWORD *)(a2 + 1576),
      (__m128i *)(a2 + 96),
      Id);
    *(_QWORD *)(a2 + 144) = L"ScenarioInstanceId";
    *(_QWORD *)(a2 + 152) = 18LL;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a2 + 144);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
      a2 + 448,
      (_OWORD *)(a2 + 1576),
      (__m128i *)(a2 + 96),
      v3 + 12);
    *(_QWORD *)(a2 + 272) = L"Filter";
    *(_QWORD *)(a2 + 280) = 6LL;
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a2 + 272);
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
      a2 + 448,
      (__int128 *)(a2 + 1576),
      (_OWORD *)(a2 + 96),
      (void **)&unk_180453A58);
    *(_OWORD *)(a2 + 96) = 0LL;
    v5 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
           (_DWORD *)(a2 + 84),
           a2 + 96);
    v6 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
           (Microsoft::Diagnostics::AsimovSyntheticEvent *)(a2 + 448),
           *v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        *(wil::details::in1diag3 **)(a2 + 1688),
        (void *)0x350,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((__int64 (__fastcall ****)())(a2 + 448));
  }
  return 0LL;
}
