/*
 * XREFs of _lambda_b77313e954014d84b78f3886c1783ac6_::__lambda_b77313e954014d84b78f3886c1783ac6_
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6___::_CTaskWrapper__lambda_b77313e954014d84b78f3886c1783ac6___
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 *     ??1Launch@SingleViewExperienceTelemetry@@QEAA@XZ
 */

void __fastcall lambda_b77313e954014d84b78f3886c1783ac6_::__lambda_b77313e954014d84b78f3886c1783ac6_(void *a1)
{
  SingleViewExperienceTelemetry::Launch::~Launch((volatile signed __int32 **)a1 + 4);
  WindowsDeleteString(*((HSTRING *)a1 + 2));
  *((_QWORD *)a1 + 2) = 0LL;
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)a1);
}
