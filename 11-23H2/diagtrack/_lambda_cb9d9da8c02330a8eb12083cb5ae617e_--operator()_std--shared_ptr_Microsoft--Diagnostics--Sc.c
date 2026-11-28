/*
 * XREFs of _lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___ @ 0x180231BC0
 * Callers:
 *     ?RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180232548 (-RemoveInflightScenarioByProcessId@MatchEngine@Diagnostics@Microsoft@@QEAAXAEBVScenarioInst@23@V.c)
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180016C8C (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800C61F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18022EE24 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 */

bool __fastcall lambda_cb9d9da8c02330a8eb12083cb5ae617e_::operator()_std::shared_ptr_Microsoft::Diagnostics::ScenarioInst___(
        __int64 a1,
        Microsoft::Diagnostics::ScenarioInst **a2)
{
  __m128i v4; // xmm0
  Microsoft::Diagnostics::ScenarioInst *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  const char *v8; // r9
  bool v9; // bl
  __m128i v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+30h] [rbp-38h] BYREF

  v4 = *(__m128i *)*(_QWORD *)a1;
  v5 = *a2;
  v11 = v4;
  Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(v5, (__int64)v12, &v11);
  v9 = 0;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(v12, v6, v7, v8) == **(_DWORD **)(a1 + 8) )
    v9 = !InlineIsEqualGUID(
            (const struct _GUID *)(*(_QWORD *)(a1 + 16) + 12LL),
            (const struct _GUID *)((char *)*a2 + 12));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  return v9;
}
