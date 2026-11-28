/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::SetValue_::_1_::dtor$0 @ 0x1802C117D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetsRecommendationsEnabled::SetValue_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a2 + 56));
}
