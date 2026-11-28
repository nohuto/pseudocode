/*
 * XREFs of _lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180231AE0
 * Callers:
 *     ?RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802326F4 (-RemoveInflightScenarioByProcessName@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C61F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 */

bool __fastcall lambda_40e2cfaa751fe021d44345c2042e5341_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
        __int64 a1,
        Microsoft::Diagnostics::ScenarioInst **a2)
{
  __m128i v4; // xmm0
  Microsoft::Diagnostics::ScenarioInst *v5; // rcx
  bool v6; // bl
  __m128i v8; // [rsp+20h] [rbp-78h] BYREF
  __int128 v9; // [rsp+30h] [rbp-68h] BYREF
  __int64 v10; // [rsp+40h] [rbp-58h] BYREF
  __int64 v11; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp-38h] BYREF

  v4 = *(__m128i *)*(_QWORD *)a1;
  v5 = *a2;
  v8 = v4;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(v5, (__int64)v12, &v8);
  v8 = *(__m128i *)std::wstring::operator std::wstring_view(*(_QWORD **)(a1 + 8), &v10);
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v12, &v11);
  v6 = 0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v9, v8.m128i_i64) )
    v6 = !InlineIsEqualGUID(
            (const struct _GUID *)(*(_QWORD *)(a1 + 16) + 12LL),
            (const struct _GUID *)((char *)*a2 + 12));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  return v6;
}
