/*
 * XREFs of _CImmersiveProxyMonitor::ConnectObject_::_1_::dtor$1 @ 0x1800DB649
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::ConnectObject_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((void *)(a2 + 88));
}
