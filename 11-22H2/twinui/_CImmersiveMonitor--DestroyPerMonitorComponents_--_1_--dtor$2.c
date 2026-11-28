/*
 * XREFs of _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$2 @ 0x1802DB1AA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 136));
}
