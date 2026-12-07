/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ
 *     _AppCrashUI::ConfigureCrashText_::_1_::dtor$0
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  if ( *((_DWORD *)this + 2) )
  {
    DirectUI::Element::EndDefer(*(_QWORD *)this);
    *((_DWORD *)this + 2) = 0;
  }
}
