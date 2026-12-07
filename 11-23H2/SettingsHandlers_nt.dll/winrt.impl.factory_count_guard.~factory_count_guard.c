/*
 * XREFs of ??1factory_count_guard@impl@winrt@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize_::_1_::dtor$4
 *     _SystemSettings::Personalization::MakeAnalyticsObject_::_1_::dtor$4
 *     _winrt::impl::factory_cache_entry_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics_::call_winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager_(__cdecl_)(winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics_const_&)__::_1_::dtor$3
 *     _winrt::Windows::Internal::StateRepository::AppExtension::FindByUserOrDefaultAccountAndName_::_1_::dtor$1
 *     _winrt::Windows::Internal::StateRepository::Application::FindByUser_::_1_::dtor$1
 *     _winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::ShellViewCoordinator_::_1_::dtor$1
 *     _winrt::WindowsUdk::UI::Shell::ShowShellViewOptions::ShowShellViewOptions_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall winrt::impl::factory_count_guard::~factory_count_guard(volatile signed __int64 **this)
{
  _InterlockedDecrement64(*this);
}
