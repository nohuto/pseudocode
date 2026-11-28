/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1800F7A94
 * Callers:
 *     _winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions_::_1_::dtor$1 @ 0x18026976A (_winrt--WindowsUdk--UI--Shell--ShowShellViewOptions--ShowShellViewOptions_--_1_--dtor$1.c)
 *     _winrt::impl::factory_cache_entry_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics_::call_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_(__cdecl_)(winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics_const_&)__::_1_::dtor$3 @ 0x18026A1CC (_winrt--impl--factory_cache_entry_winrt--Windows--UI--Internal--Text--Core--CoreKeyboardInputPro.c)
 *     _winrt::Windows::Internal::StateRepository::Application::FindByUser_::_1_::dtor$1 @ 0x18026A666 (_winrt--Windows--Internal--StateRepository--Application--FindByUser_--_1_--dtor$1.c)
 *     _winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator_::_1_::dtor$1 @ 0x18026C6FA (_winrt--WindowsUdk--UI--Shell--ShellViewCoordinator--ShellViewCoordinator_--_1_--dtor$1.c)
 *     _winrt::Windows::Internal::StateRepository::AppExtension::FindByUserOrDefaultAccountAndName_::_1_::dtor$1 @ 0x18026CFF2 (_winrt--Windows--Internal--StateRepository--AppExtension--FindByUserOrDefaultAccountAndName_--_1.c)
 *     _SystemSettings::Personalization::MakeAnalyticsObject_::_1_::dtor$4 @ 0x18026E16C (_SystemSettings--Personalization--MakeAnalyticsObject_--_1_--dtor$4.c)
 *     _SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize_::_1_::dtor$4 @ 0x180272AD8 (_SystemSettings--Personalization--InputProfileAvailabilityManager--Initialize_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
