/*
 * XREFs of _BadgeWindow::OnForegroundLost_::_1_::dtor$0 @ 0x180222430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall BadgeWindow::OnForegroundLost_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>::~data_control<CHostedApplicationActivationManager::ThreadSafeData,wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>>(a2 + 32);
}
