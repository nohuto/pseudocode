/*
 * XREFs of ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x180217E24
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801122A8 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x18023BC38 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??0?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18001CAF0 (--0-$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18002D010 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800331C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ @ 0x180113FD4 (-GetAgentManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVAgentManager@23@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18020014C (--0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@st.c)
 *     ?RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$shared_ptr@UEscalationDataRequest@Diagnostics@Microsoft@@@6@@Z @ 0x180205AF8 (-RegisterEscalationDataRequest@IAgentIoReceiver@Diagnostics@Microsoft@@QEAA_NAEBU_GUID@@V-$basic.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::SetAgentDataRequest(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this,
        _OWORD *a2,
        __m128i *a3,
        _OWORD *a4,
        unsigned __int8 a5)
{
  char *v7; // r15
  _QWORD *v8; // r14
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  std::_Ref_count_base *v12; // rcx
  _QWORD *v13; // rax
  __int64 v14; // r10
  __int64 v15; // rcx
  int v16[4]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _DWORD *v19; // [rsp+60h] [rbp+8h]

  v7 = (char *)this + 144;
  *((_OWORD *)this + 9) = *a2;
  v8 = (_QWORD *)((char *)this + 160);
  std::wstring::assign<std::wstring_view,0>((void **)this + 20, a3);
  v19 = operator new(0x58uLL);
  *(_OWORD *)v19 = 0LL;
  v19[2] = 1;
  v19[3] = 1;
  *(_QWORD *)v19 = &std::_Ref_count_obj2<Microsoft::Diagnostics::EscalationDataRequest>::`vftable';
  *(_OWORD *)v16 = *a4;
  Microsoft::Diagnostics::EscalationDataRequest::EscalationDataRequest((__int64)(v19 + 4), (__m128i *)v16);
  *((_QWORD *)this + 16) = v19 + 4;
  v12 = (std::_Ref_count_base *)*((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = v19;
  if ( v12 )
    std::_Ref_count_base::_Decref(v12);
  Microsoft::Diagnostics::LifetimeManager::GetAgentManager(
    (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
    v9,
    v10,
    v11);
  std::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>::shared_ptr<Microsoft::Diagnostics::IScenarioDef const>(
    v17,
    (_QWORD *)this + 16);
  v15 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)v16 = v8;
  *(_QWORD *)&v16[2] = v15;
  if ( !Microsoft::Diagnostics::IAgentIoReceiver::RegisterEscalationDataRequest(v14, (__int64)v7, (__m128i *)v16, v13) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x88,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getagentdiagnostics.cpp",
      (const char *)0x800700B7LL,
      v16[0]);
  Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::StartAgentActivity(this, a5);
}
