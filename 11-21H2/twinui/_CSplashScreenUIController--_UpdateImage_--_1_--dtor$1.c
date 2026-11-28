/*
 * XREFs of _CSplashScreenUIController::_UpdateImage_::_1_::dtor$1 @ 0x1803C6848
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenUIController::_UpdateImage_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(a2 + 48);
}
