/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18012B200
 * Callers:
 *     ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x18012B050 (--$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEvent@Dia.c)
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x18012B098 (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x18012B4D4 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18018DCEC (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18006B5A0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x180127B28 (--$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B670 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x18012B7F8 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x18012B84C (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  unsigned int v4; // eax
  __int32 v5; // eax
  unsigned int v6; // eax
  unsigned __int32 v7; // eax
  __m128i v9; // [rsp+30h] [rbp-10h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable'{for `Microsoft::Diagnostics::IAsimovEvent'};
  *(_QWORD *)(a1 + 648) = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable'{for `Microsoft::Diagnostics::IScenarioSerializable'};
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 912),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 912));
  *(_QWORD *)(a1 + 912) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 968) = *(_WORD *)(a2 + 968);
  *(_QWORD *)(a1 + 976) = *(_QWORD *)(a2 + 976);
  *(_QWORD *)(a1 + 984) = *(_QWORD *)(a2 + 984);
  *(_QWORD *)(a1 + 1008) = 0LL;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_OWORD *)(a1 + 992) = *(_OWORD *)(a2 + 992);
  *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 1008);
  *(_QWORD *)(a2 + 1008) = 0LL;
  *(_QWORD *)(a2 + 1016) = 7LL;
  *(_WORD *)(a2 + 992) = 0;
  *(_OWORD *)(a1 + 1024) = *(_OWORD *)(a2 + 1024);
  v9.m128i_i64[0] = (__int64)L"a";
  v9.m128i_i64[1] = 1LL;
  v4 = JsonBuilder::Find<>((__int64 *)(a1 + 8), 0, &v9);
  if ( v4 )
  {
    v9.m128i_i64[0] = (__int64)L"ext";
    v9.m128i_i64[1] = 3LL;
    v4 = JsonBuilder::Find<wchar_t [9]>((__int64 *)(a1 + 8), v4, &v9, L"metadata");
  }
  v9.m128i_i64[0] = a1 + 8;
  v9.m128i_i32[2] = v4;
  *(__m128i *)(a1 + 1040) = v9;
  v9.m128i_i64[0] = (__int64)L"data";
  v9.m128i_i64[1] = 4LL;
  v5 = JsonBuilder::Find<>((__int64 *)(a1 + 8), 0, &v9);
  v9.m128i_i64[0] = a1 + 8;
  v9.m128i_i32[2] = v5;
  *(__m128i *)(a1 + 1056) = v9;
  v9.m128i_i64[0] = (__int64)L"a";
  v9.m128i_i64[1] = 1LL;
  v6 = JsonBuilder::Find<>((__int64 *)(a1 + 8), 0, &v9);
  if ( v6 )
  {
    v9.m128i_i64[0] = (__int64)L"ext";
    v9.m128i_i64[1] = 3LL;
    v6 = JsonBuilder::Find<wchar_t [9]>((__int64 *)(a1 + 8), v6, &v9, L"metadata");
  }
  v9.m128i_i64[0] = a1 + 8;
  v9.m128i_i32[2] = v6;
  *(__m128i *)(a1 + 1072) = v9;
  v9.m128i_i64[0] = (__int64)L"a";
  v9.m128i_i64[1] = 1LL;
  v7 = JsonBuilder::Find<>((__int64 *)(a1 + 8), 0, &v9);
  if ( v7 )
  {
    v9.m128i_i64[0] = (__int64)L"ext";
    v9.m128i_i64[1] = 3LL;
    v7 = JsonBuilder::Find<wchar_t [9],wchar_t [2]>(a1 + 8, v7, &v9);
  }
  v9.m128i_i64[0] = a1 + 8;
  v9.m128i_i32[2] = v7;
  *(__m128i *)(a1 + 1088) = v9;
  *(_WORD *)(a1 + 1104) = 256;
  return a1;
}
