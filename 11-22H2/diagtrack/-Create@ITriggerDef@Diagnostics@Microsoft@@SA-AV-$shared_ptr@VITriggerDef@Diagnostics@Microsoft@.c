/*
 * XREFs of ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800303E4
 * Callers:
 *     ??$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPair@12@@Z @ 0x18006C51C (--$GetScenarioObjectByHash@VITriggerDef@Diagnostics@Microsoft@@@ScenarioObjectCache@Diagnostics@.c)
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x18007C468 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x180030590 (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerDef@D.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800ACE90 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     _lambda_73721fbf94c0dfc3c94d3b6d87e16227_::operator() @ 0x1800F06F0 (_lambda_73721fbf94c0dfc3c94d3b6d87e16227_--operator().c)
 *     ??$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x18011C5E4 (--$make_shared@VTimeTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VTimeTriggerDef.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180148048 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@@0@XZ @ 0x18027D1EC (--$make_shared@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VSynthetic.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerDef::Create(_QWORD *a1, __m128i *a2)
{
  __m128i v4; // xmm1
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  _QWORD *v7; // rax
  std::_Ref_count_base *v8; // rcx
  __m128i v10; // xmm1
  unsigned __int64 v11; // rdi
  __int64 v12; // r8
  _QWORD *v13; // rax
  unsigned int v14; // [rsp+20h] [rbp-40h]
  __m128i *v15; // [rsp+28h] [rbp-38h] BYREF
  char v16; // [rsp+30h] [rbp-30h]
  std::_Ref_count_base *v17[2]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v18; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  v15 = a2;
  v16 = 1;
  v4 = *a2;
  *(_OWORD *)v17 = *(_OWORD *)&off_180371788;
  v5 = _mm_srli_si128(v4, 8).m128i_u64[0];
  v6 = v5;
  if ( v5 >= 0xA )
    v6 = 10LL;
  if ( !(unsigned int)_o__wcsnicmp(L"etwtrigger", v4.m128i_i64[0], v6) && LODWORD(v17[1]) == (_DWORD)v5 )
  {
    v7 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::ETWTriggerDef,>(v17);
LABEL_6:
    *a1 = *v7;
    a1[1] = v7[1];
    *v7 = 0LL;
    v7[1] = 0LL;
    v8 = v17[1];
    goto LABEL_7;
  }
  v10 = *a2;
  *(_OWORD *)v17 = *(_OWORD *)&off_180371EF0;
  v11 = _mm_srli_si128(v10, 8).m128i_u64[0];
  v12 = v11;
  if ( v11 >= 0xB )
    v12 = 11LL;
  if ( !(unsigned int)_o__wcsnicmp(L"timetrigger", v10.m128i_i64[0], v12) && LODWORD(v17[1]) == (_DWORD)v11 )
  {
    v7 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::TimeTriggerDef,>(v17);
    goto LABEL_6;
  }
  *(__m128i *)v17 = *a2;
  v18 = *(_OWORD *)&off_1803830A0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v18, v17) )
  {
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x22,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerdef.cpp",
      (const char *)0x490,
      v14);
    *a1 = 0LL;
    a1[1] = 0LL;
    return a1;
  }
  v13 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::SyntheticTriggerDef,>(&v18);
  *a1 = *v13;
  a1[1] = v13[1];
  *v13 = 0LL;
  v13[1] = 0LL;
  v8 = (std::_Ref_count_base *)*((_QWORD *)&v18 + 1);
LABEL_7:
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  v16 = 0;
  lambda_73721fbf94c0dfc3c94d3b6d87e16227_::operator()(&v15);
  return a1;
}
