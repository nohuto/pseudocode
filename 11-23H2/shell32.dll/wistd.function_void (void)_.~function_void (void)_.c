/*
 * XREFs of ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ
 * Callers:
 *     ??0DeviceLostHelper@@QEAA@XZ
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ
 *     ??1event_watcher_state@details@wil@@QEAA@XZ
 *     __anonymous_namespace_::AccountStatusMonitor::Start_::_1_::dtor$0
 *     _anonymous_namespace_::AccountStatusMonitor::Start
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$4
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wistd::function<void (void)>::~function<void (void)>(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  }
  return result;
}
