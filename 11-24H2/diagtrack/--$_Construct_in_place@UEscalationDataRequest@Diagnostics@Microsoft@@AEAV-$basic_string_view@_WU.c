/*
 * XREFs of ??$_Construct_in_place@UEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@std@@YAXAEAUEscalationDataRequest@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@@Z @ 0x18018B4A0
 * Callers:
 *     ?SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_N@Z @ 0x18006BDB8 (-SetAgentDataRequest@GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@V-$basi.c)
 * Callees:
 *     ??0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802532F0 (--0EscalationDataRequest@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@st.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::EscalationDataRequest,std::wstring_view &>(
        __int64 a1,
        __int128 *a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  return Microsoft::Diagnostics::EscalationDataRequest::EscalationDataRequest(a1, &v3);
}
