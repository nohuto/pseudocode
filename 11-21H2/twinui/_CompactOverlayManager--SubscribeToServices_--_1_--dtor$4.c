/*
 * XREFs of _CompactOverlayManager::SubscribeToServices_::_1_::dtor$4 @ 0x1800DC321
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::SubscribeToServices_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((void *)(a2 + 104));
}
