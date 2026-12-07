/*
 * XREFs of ??1ThreadErrorContext@wil@@QEAA@XZ
 * Callers:
 *     _SystemSettings::Personalization::ThemeHelper::GetDetailsForTelemetry_::_1_::dtor$2
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonDeinit_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::OnSingletonInit_::_1_::dtor$0
 *     _SystemSettings::Personalization::ThemeHelper::WndProcThemeChangeListener_::_1_::dtor$1
 * Callees:
 *     <none>
 */

void __fastcall wil::ThreadErrorContext::~ThreadErrorContext(wil::ThreadErrorContext *this)
{
  if ( *(_QWORD *)this )
  {
    *(_DWORD *)(*(_QWORD *)this + 16LL) = *((_DWORD *)this + 3);
  }
}
