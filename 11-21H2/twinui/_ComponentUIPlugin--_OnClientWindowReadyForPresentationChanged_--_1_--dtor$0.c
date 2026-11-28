/*
 * XREFs of _ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor$0 @ 0x180193CCA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIPlugin::_OnClientWindowReadyForPresentationChanged_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IImmersiveSessionIdleDetector>::~ComPtr<IImmersiveSessionIdleDetector>((__int64 *)(a2 + 64));
}
