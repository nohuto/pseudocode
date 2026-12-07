/*
 * XREFs of _anonymous_namespace_::MonitorEventRegistration::Register_0
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveMonitorNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitorNotificationService@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall anonymous_namespace_::MonitorEventRegistration::Register_0(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)a2 + 24LL))(a2, a1, a1 + 24);
  v5 = v4;
  if ( v4 >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveMonitorNotificationService>::operator=((__int64 *)(a1 + 32), a2);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      14LL,
      (__int64)"pcshell\\twinui\\MultitaskingView\\inc\\MonitorEvents.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
