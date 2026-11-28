/*
 * XREFs of _CSplashScreenTimer::CancelTimers_::_1_::dtor$0 @ 0x1803C70E4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CSplashScreenTimer::CancelTimers_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  wil::data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>::~data_control<CSplashScreenTimer::ThreadSafeData,wil::details::Feature_AlwaysEnabled>(a2 + 32);
}
