/*
 * XREFs of ??_E?$wnf_subscription_state@H@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$wnf_subscription_state@H@details@wil@@UEAA@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall wil::details::wnf_subscription_state<int>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  wil::details::wnf_subscription_state<int>::~wnf_subscription_state<int>(a1);
  if ( (a2 & 1) != 0 )
  {
    (*(void (__fastcall **)(WPF::HeapBase *, _QWORD *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap, a1);
  }
  return a1;
}
