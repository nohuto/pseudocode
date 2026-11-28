/*
 * XREFs of ?Execute@SnapRADARActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18031FCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18007DD50 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationWorkItemState@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2V?$optional@_K@7@@Z @ 0x18031CE88 (-LaunchRADARProcess@RADARActionDef@Diagnostics@Microsoft@@SAXAEBVScenarioInst@23@AEAVEscalationW.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapRADARActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::ScenarioInst *a4)
{
  _BYTE v8[16]; // [rsp+40h] [rbp-98h] BYREF
  __int128 v9; // [rsp+50h] [rbp-88h] BYREF
  __m128i v10; // [rsp+60h] [rbp-78h] BYREF
  __int64 v11; // [rsp+70h] [rbp-68h] BYREF
  __int64 v12; // [rsp+80h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+90h] [rbp-48h] BYREF

  std::wstring::wstring(v13, L"-snap -watson");
  v8[8] = 0;
  v9 = *(_OWORD *)std::wstring::operator std::wstring_view(v13, &v11);
  v10 = *(__m128i *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), &v12);
  Microsoft::Diagnostics::RADARActionDef::LaunchRADARProcess(a4, a3, &v10, (const char *)&v9, (__int64)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
  return 0LL;
}
