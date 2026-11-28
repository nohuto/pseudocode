/*
 * XREFs of ??1?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1802CF19C
 * Callers:
 *     ??1?$unique_any_t@V?$event_watcher_t@V?$unique_storage@U?$resource_policy@PEAUevent_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_event_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@QEAA@XZ @ 0x1802CF190 (--1-$unique_any_t@V-$event_watcher_t@V-$unique_storage@U-$resource_policy@PEAUevent_watcher_stat.c)
 *     ?Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802CFA50 (-Execute@GetFileActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W@s.c)
 *     ?Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802D3510 (-Execute@StopTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$.c)
 *     _Microsoft::Diagnostics::GetFileActionDef::Execute_::_1_::dtor$43 @ 0x18032D958 (_Microsoft--Diagnostics--GetFileActionDef--Execute_--_1_--dtor$43.c)
 * Callees:
 *     ??$invoke@P6AXPEAUevent_watcher_state@details@wil@@@ZAEAPEAU123@@wistd@@YAX$$QEAP6AXPEAUevent_watcher_state@details@wil@@@ZAEAPEAU123@@Z @ 0x1802CEFC4 (--$invoke@P6AXPEAUevent_watcher_state@details@wil@@@ZAEAPEAU123@@wistd@@YAX$$QEAP6AXPEAUevent_wa.c)
 */

__int64 __fastcall wil::details::unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::event_watcher_state *,void (*)(wil::details::event_watcher_state *),&void wil::details::delete_event_watcher_state(wil::details::event_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::event_watcher_state *,wil::details::event_watcher_state *,0,std::nullptr_t>>(
        __int64 *a1)
{
  __int64 result; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF
  void (__fastcall *v3)(wil::details *__hidden, struct wil::details::event_watcher_state *); // [rsp+38h] [rbp+10h] BYREF

  result = *a1;
  if ( *a1 )
  {
    v2 = *a1;
    v3 = wil::details::delete_event_watcher_state;
    return wistd::invoke<void (*)(wil::details::event_watcher_state *),wil::details::event_watcher_state * &>(
             (__int64 (__fastcall **)(_QWORD))&v3,
             &v2);
  }
  return result;
}
