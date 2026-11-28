/*
 * XREFs of ?Execute@NotifyActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802F8C60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@6@K@Z @ 0x18006B210 (-MultiByteStringToWideString@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180223E4C (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 *     ?NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBVScenarioInst@23@@Z @ 0x1802F8DA4 (-NotifyUif@NotifyActionDef@Diagnostics@Microsoft@@AEBAXV-$basic_string_view@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::NotifyActionDef::Execute(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  const char *v11; // r9
  _QWORD *v12; // rax
  const char *v13; // r9
  __int64 result; // rax
  __m128i v15; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v16[2]; // [rsp+38h] [rbp-50h] BYREF
  __int64 v17; // [rsp+48h] [rbp-40h]
  unsigned __int64 v18; // [rsp+50h] [rbp-38h]
  _BYTE v19[32]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v6 = (_QWORD *)(a1 + 136);
  v7 = *(_QWORD *)(a1 + 152);
  if ( v6[3] >= 0x10uLL )
    v6 = (_QWORD *)*v6;
  try
  {
    v15.m128i_i64[0] = (__int64)v6;
    v15.m128i_i64[1] = v7;
    Microsoft::Diagnostics::Utils::String::MultiByteStringToWideString((__int64)v16, (__int64)&v15);
    v8 = v16;
    if ( v18 >= 8 )
      v8 = (_QWORD *)v16[0];
    v15.m128i_i64[0] = (__int64)v8;
    v15.m128i_i64[1] = v17;
    v9 = Microsoft::Diagnostics::ScenarioInst::ExpandPropertyIdentifiers(a4, (__int64)v19, &v15);
    std::wstring::operator=((__int64)v16, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
    if ( *(_BYTE *)(a1 + 128) != 1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x31,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
        v11);
    v12 = v16;
    if ( v18 >= 8 )
      v12 = (_QWORD *)v16[0];
    v15.m128i_i64[0] = (__int64)v12;
    v15.m128i_i64[1] = v17;
    Microsoft::Diagnostics::NotifyActionDef::NotifyUif(v10, &v15, a4);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x36,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\notifyaction.cpp",
                           v13);
  }
  return result;
}
