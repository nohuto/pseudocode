/*
 * XREFs of _CSplashScreenUIController::ImageLoaded_::_1_::dtor$0 @ 0x1803C5DD7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenUIController::ImageLoaded_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(a2 + 32);
}
