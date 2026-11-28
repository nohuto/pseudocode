/*
 * XREFs of ??1AutoDefer@DirectUI@@QEAA@XZ @ 0x1802BE31C
 * Callers:
 *     ?ConfigureCrashText@AppCrashUI@@AEAAJXZ @ 0x18031DCC4 (-ConfigureCrashText@AppCrashUI@@AEAAJXZ.c)
 *     _AppCrashUI::ConfigureCrashText_::_1_::dtor$0 @ 0x18031DFE3 (_AppCrashUI--ConfigureCrashText_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_UpdateImage_::_1_::dtor$0 @ 0x1803C3D63 (_CSplashScreenUIController--_UpdateImage_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall DirectUI::AutoDefer::~AutoDefer(DirectUI::AutoDefer *this)
{
  unsigned int v1; // edx

  v1 = *((_DWORD *)this + 2);
  if ( v1 )
  {
    DirectUI::Element::EndDefer(*(DirectUI::Element **)this, v1);
    *((_DWORD *)this + 2) = 0;
  }
}
