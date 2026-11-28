/*
 * XREFs of _lambda_b77313e954014d84b78f3886c1783ac6_::__lambda_b77313e954014d84b78f3886c1783ac6_ @ 0x1800BC528
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6___::_CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6___ @ 0x1800BC564 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6___--_CTask.c)
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x1802524EC (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 * Callees:
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x180251EC4 (--1Launch@SingleViewExperienceTelemetry@@QEAA@XZ.c)
 */

void __fastcall lambda_b77313e954014d84b78f3886c1783ac6_::__lambda_b77313e954014d84b78f3886c1783ac6_(HSTRING *a1)
{
  SingleViewExperienceTelemetry::Launch::~Launch((SingleViewExperienceTelemetry::Launch *)(a1 + 4));
  WindowsDeleteString(a1[2]);
  a1[2] = 0LL;
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)a1);
}
