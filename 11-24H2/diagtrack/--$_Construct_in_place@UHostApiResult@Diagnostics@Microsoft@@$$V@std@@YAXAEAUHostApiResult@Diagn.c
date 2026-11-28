/*
 * XREFs of ??$_Construct_in_place@UHostApiResult@Diagnostics@Microsoft@@$$V@std@@YAXAEAUHostApiResult@Diagnostics@Microsoft@@@Z @ 0x1802530C4
 * Callers:
 *     ?WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z @ 0x18025501C (-WaitForHostEvent@AgentUtcApiManager@Diagnostics@Microsoft@@AEAAJVAgentMessageType@23@@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18002BBB0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180175730 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall std::_Construct_in_place<Microsoft::Diagnostics::HostApiResult,>(__int64 a1)
{
  wil::details **v1; // rbx
  wil::details *EventW; // rax
  const char *v3; // r9
  bool result; // al
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)a1 = 0;
  v1 = (wil::details **)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  EventW = (wil::details *)CreateEventW(0LL, 0, 0, 0LL);
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    v1,
    EventW);
  result = *v1 == 0LL;
  if ( !*v1 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xF,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\AgentUtcApiManager.h",
      v3);
  return result;
}
