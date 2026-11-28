/*
 * XREFs of ??0InlineMetricFieldInfo@Diagnostics@Microsoft@@QEAA@VJsonConstIterator@@@Z @ 0x18027F5D8
 * Callers:
 *     ?GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@XZ @ 0x180280510 (-GetInlineMetricEventSettings@ITriggerInst@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VIMetricEv.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x18002CF9C (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@QEB_W@Z @ 0x1800408B0 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800408B0.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1E0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::InlineMetricFieldInfo::InlineMetricFieldInfo(__int64 a1, _OWORD *a2)
{
  __int64 v3; // rsi
  _QWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rdi
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __m128i v11; // [rsp+20h] [rbp-88h] BYREF
  __int64 v12; // [rsp+30h] [rbp-78h]
  _QWORD v13[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp-50h] BYREF
  _QWORD Src[4]; // [rsp+78h] [rbp-30h] BYREF

  v12 = a1;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::InlineMetricFieldInfo::`vftable';
  *(_OWORD *)(a1 + 8) = *a2;
  v3 = a1 + 24;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 7LL;
  *(_WORD *)(a1 + 24) = 0;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  v4 = *(_QWORD **)(a1 + 8);
  v5 = *(unsigned int *)(a1 + 16);
  v6 = *v4 + 4 * (v5 + 3);
  v7 = *(_DWORD *)(*v4 + 4 * v5 + 4) & 0xFFFFFF;
  std::wstring::wstring(v13, L"baseData.Instruments.");
  v11.m128i_i64[0] = v6;
  v11.m128i_i64[1] = v7;
  v8 = Microsoft::Diagnostics::operator+(Src, (__int64)v13, &v11);
  v9 = std::operator+<wchar_t>(v14, v8, L".Value");
  std::wstring::operator=(v3, (__int64)v9);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  return a1;
}
