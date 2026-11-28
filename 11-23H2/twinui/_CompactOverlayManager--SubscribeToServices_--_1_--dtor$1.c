/*
 * XREFs of _CompactOverlayManager::SubscribeToServices_::_1_::dtor$1 @ 0x1800F629B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CompactOverlayManager::SubscribeToServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)(a2 + 56));
}
