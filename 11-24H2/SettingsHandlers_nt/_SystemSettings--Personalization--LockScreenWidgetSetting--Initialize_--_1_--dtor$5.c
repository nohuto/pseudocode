/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor$5 @ 0x1802C031D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::Initialize_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a2 + 256));
}
