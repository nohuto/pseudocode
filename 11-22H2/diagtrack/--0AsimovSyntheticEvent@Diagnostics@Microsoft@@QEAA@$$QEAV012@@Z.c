/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800A7574
 * Callers:
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1800A7418 (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801605C4 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 *     ??$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@QEAA?A_T$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017F3F8 (--$emplace_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEvent@Dia.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x18017F440 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025BD0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A77F8 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800A79B0 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800A7A04 (--$Find@$$BY08_W$$BY01_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@ut.c)
 *     ??$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY08$$CB_W@Z @ 0x1800A7A74 (--$Find@$$BY08_W@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@AEAY0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  unsigned __int32 v4; // eax
  int v5; // edx
  __m128i v6; // rdi
  __int32 v7; // eax
  unsigned int v8; // edx
  unsigned __int32 v9; // eax
  unsigned __int32 v10; // eax
  __m128i v12; // [rsp+30h] [rbp-10h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 928),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 928));
  *(_QWORD *)(a1 + 928) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 984) = *(_WORD *)(a2 + 984);
  *(_QWORD *)(a1 + 992) = 0LL;
  *(_QWORD *)(a1 + 1008) = 0LL;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_OWORD *)(a1 + 992) = *(_OWORD *)(a2 + 992);
  *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 1008);
  *(_QWORD *)(a2 + 1008) = 0LL;
  *(_QWORD *)(a2 + 1016) = 7LL;
  *(_WORD *)(a2 + 992) = 0;
  *(_QWORD *)(a1 + 1024) = *(_QWORD *)(a2 + 1024);
  *(_QWORD *)(a1 + 1032) = *(_QWORD *)(a2 + 1032);
  *(_QWORD *)(a1 + 1040) = *(_QWORD *)(a2 + 1040);
  *(_QWORD *)(a1 + 1048) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_OWORD *)(a1 + 1048) = *(_OWORD *)(a2 + 1048);
  *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 1064);
  *(_QWORD *)(a2 + 1064) = 0LL;
  *(_QWORD *)(a2 + 1072) = 7LL;
  *(_WORD *)(a2 + 1048) = 0;
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 1080);
  v12.m128i_i64[0] = (__int64)L"a";
  v12.m128i_i64[1] = 1LL;
  v4 = JsonBuilder::Find<>((__int64 *)(a1 + 16), 0, &v12);
  v6.m128i_i64[0] = (__int64)L"ext";
  v6.m128i_i64[1] = (unsigned int)(v5 + 3);
  if ( v4 )
  {
    v12 = v6;
    v4 = JsonBuilder::Find<wchar_t [9]>(a1 + 16, v4, &v12, L"metadata");
  }
  v12.m128i_i64[0] = a1 + 16;
  v12.m128i_i32[2] = v4;
  *(__m128i *)(a1 + 1096) = v12;
  v12.m128i_i64[0] = a1 + 16;
  v12.m128i_i32[2] = 0;
  *(__m128i *)(a1 + 1112) = v12;
  v12.m128i_i64[0] = (__int64)L"data";
  v12.m128i_i64[1] = 4LL;
  v7 = JsonBuilder::Find<>((__int64 *)(a1 + 16), 0, &v12);
  v12.m128i_i64[0] = a1 + 16;
  v12.m128i_i32[2] = v7;
  *(__m128i *)(a1 + 1128) = v12;
  v12.m128i_i64[0] = (__int64)L"a";
  v12.m128i_i64[1] = 1LL;
  v9 = JsonBuilder::Find<>((__int64 *)(a1 + 16), v8, &v12);
  if ( v9 )
  {
    v12 = v6;
    v9 = JsonBuilder::Find<wchar_t [9]>(a1 + 16, v9, &v12, L"metadata");
  }
  v12.m128i_i64[0] = a1 + 16;
  v12.m128i_i32[2] = v9;
  *(__m128i *)(a1 + 1144) = v12;
  v12.m128i_i64[0] = (__int64)L"a";
  v12.m128i_i64[1] = 1LL;
  v10 = JsonBuilder::Find<>((__int64 *)(a1 + 16), 0, &v12);
  if ( v10 )
  {
    v12 = v6;
    v10 = JsonBuilder::Find<wchar_t [9],wchar_t [2]>(a1 + 16, v10, &v12);
  }
  v12.m128i_i64[0] = a1 + 16;
  v12.m128i_i32[2] = v10;
  *(__m128i *)(a1 + 1160) = v12;
  *(_WORD *)(a1 + 1176) = 256;
  return a1;
}
