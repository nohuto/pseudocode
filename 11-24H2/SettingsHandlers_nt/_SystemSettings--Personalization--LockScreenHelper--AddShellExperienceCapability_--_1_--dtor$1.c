/*
 * XREFs of _SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::dtor$1 @ 0x1802C005D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenHelper::AddShellExperienceCapability_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  winrt::handle_type<winrt::impl::hstring_traits>::close((void **)(a2 + 40));
}
