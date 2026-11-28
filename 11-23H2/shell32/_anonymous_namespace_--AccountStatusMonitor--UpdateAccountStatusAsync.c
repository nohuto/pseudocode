/*
 * XREFs of _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync @ 0x180146000
 * Callers:
 *     _anonymous_namespace_::AccountStatusMonitor::OnTokerBrokerStateChanged @ 0x18014528C (_anonymous_namespace_--AccountStatusMonitor--OnTokerBrokerStateChanged.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_InitCoro$2 @ 0x180145B5C (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_InitCoro$2.c)
 */

__int64 __fastcall anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax
  int v6; // [rsp+138h] [rbp+10h] BYREF

  v4 = operator new(0xF9uLL);
  v6 = 0;
  anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__InitCoro_2(&v6, (__int64)v4 + 96, a2, a1);
  return a2;
}
