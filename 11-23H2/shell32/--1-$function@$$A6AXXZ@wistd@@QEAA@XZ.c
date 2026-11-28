/*
 * XREFs of ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x1800BE680
 * Callers:
 *     ??1event_watcher_state@details@wil@@QEAA@XZ @ 0x1800BE0BC (--1event_watcher_state@details@wil@@QEAA@XZ.c)
 *     ??0DeviceLostHelper@@QEAA@XZ @ 0x1800BFD80 (--0DeviceLostHelper@@QEAA@XZ.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x18013CB68 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 *     _anonymous_namespace_::AccountStatusMonitor::Start @ 0x180145630 (_anonymous_namespace_--AccountStatusMonitor--Start.c)
 *     __anonymous_namespace_::AccountStatusMonitor::Start_::_1_::dtor$0 @ 0x180145705 (__anonymous_namespace_--AccountStatusMonitor--Start_--_1_--dtor$0.c)
 *     _DeviceLostHelper::DeviceLostHelper_::_1_::dtor$4 @ 0x18018886B (_DeviceLostHelper--DeviceLostHelper_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::function<void (void)>::~function<void (void)>(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 112);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
  return result;
}
