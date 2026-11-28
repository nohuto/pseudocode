/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ @ 0x18005C784
 * Callers:
 *     _Details::GetRedirectionManager_::_1_::dtor$1 @ 0x18023DDC4 (_Details--GetRedirectionManager_--_1_--dtor$1.c)
 *     _ScoobeEligibility::Details::GetRedirectionManager_::_1_::dtor$1 @ 0x18023EB5F (_ScoobeEligibility--Details--GetRedirectionManager_--_1_--dtor$1.c)
 *     _SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry_::_1_::dtor$5 @ 0x180244C61 (_SystemSettings--Personalization--ThemeHelper--GetDetailsForTelemetry_--_1_--dtor$5.c)
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonInit_::_1_::dtor$0 @ 0x180244D93 (_SystemSettings--Personalization--ThemeHelper--OnSingletonInit_--_1_--dtor$0.c)
 *     _SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener_::_1_::dtor$0 @ 0x180244F17 (_SystemSettings--Personalization--ThemeHelper--WndProcThemeChangeListener_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
}
