/*
 * XREFs of ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013CA48
 * Callers:
 *     ?SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z @ 0x180091CB0 (-SnapAgentMiniTrace@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0@Z.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18013C658 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDIAGTRACK_TRACE_INFORMATION@@PEAW4__MIDL_UtcApiStructures_0005@@@Z @ 0x1802041D0 (-IsTraceRunning@UtcApiManager@Diagnostics@Microsoft@@UEAAJW4__MIDL_UtcApiStructures_0002@@UtagDI.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x1802062F0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z @ 0x180207950 (-StartCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W_K@Z.c)
 *     ?StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ @ 0x1802084B0 (-StopCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJXZ.c)
 *     ?SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z @ 0x1802689E4 (-SnapAgentTraceImpl@TraceManager@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@AEAU_GUID@@@Z.c)
 *     _lambda_d3f78b700b0053e7e353af993f7ee8da_::operator() @ 0x1803220DC (_lambda_d3f78b700b0053e7e353af993f7ee8da_--operator().c)
 *     ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180323D40 (-Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV?$vector@VActionType@Diagnostics@Microsoft@@V?$allocator@VActionType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180323EF0 (-PreExecutionChecks@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJAEBVScenarioInst@23@AEBV-$vec.c)
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180324420 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180326120 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180052420 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 */

struct _GUID *__fastcall Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
        Microsoft::Diagnostics::TraceSlotSafeWrapper *this,
        struct _GUID *__return_ptr retstr)
{
  std::_Mutex_base *v4; // rdi

  v4 = (std::_Mutex_base *)*((_QWORD *)this + 1);
  std::_Mutex_base::lock(v4);
  *retstr = *(struct _GUID *)(*(_QWORD *)this + 8LL);
  _Mtx_unlock(v4);
  return retstr;
}
