/*
 * XREFs of _CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor$1 @ 0x1802DB19E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitor::DestroyPerMonitorComponents_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 128));
}
