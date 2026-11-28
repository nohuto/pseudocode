/*
 * XREFs of ??0GetAgentDiagnosticsActionDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180217848
 * Callers:
 *     ?SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBU_GUID@@_NU?$optional@VTraceSlotType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x1801122A8 (-SnapAgentTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-$char_traits.c)
 *     ?SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@Z @ 0x1801E58E4 (-SnapHostTrace@AgentManager@Diagnostics@Microsoft@@AEAAJAEAVAgentTransport@23@PEAVIoRequest@23@@.c)
 *     ?StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ @ 0x1801FD3B0 (-StartAgentCustomTraces@UtcApiManager@Diagnostics@Microsoft@@AEBAJXZ.c)
 *     ?SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUAgentEscalationRequestMessage@23@AEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@5@AEAVEscalationWorkItemState@23@@Z @ 0x18023BC38 (-SendEscalationRequestToAgent@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@.c)
 * Callees:
 *     ??0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z @ 0x1800AA580 (--0IActionDef@Diagnostics@Microsoft@@QEAA@VActionType@12@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::GetAgentDiagnosticsActionDef(
        Microsoft::Diagnostics::GetAgentDiagnosticsActionDef *this)
{
  __int64 v1; // rcx
  __int64 result; // rax

  Microsoft::Diagnostics::IActionDef::IActionDef((__int64)this, 3);
  *(_QWORD *)v1 = &Microsoft::Diagnostics::GetAgentDiagnosticsActionDef::`vftable';
  *(_QWORD *)(v1 + 128) = 0LL;
  *(_QWORD *)(v1 + 136) = 0LL;
  *(GUID *)(v1 + 144) = GUID_NULL;
  *(_QWORD *)(v1 + 176) = 0LL;
  *(_QWORD *)(v1 + 184) = 7LL;
  *(_WORD *)(v1 + 160) = 0;
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_QWORD *)(v1 + 200) = 0LL;
  *(_QWORD *)(v1 + 208) = 0LL;
  result = v1;
  *(_DWORD *)(v1 + 216) = -2147483638;
  return result;
}
