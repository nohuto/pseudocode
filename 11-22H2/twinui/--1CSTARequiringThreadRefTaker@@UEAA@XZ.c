/*
 * XREFs of ??1CSTARequiringThreadRefTaker@@UEAA@XZ @ 0x180165C84
 * Callers:
 *     _CSplashScreenUIController::CSplashScreenUIController_::_1_::dtor$1 @ 0x1803C2ACD (_CSplashScreenUIController--CSplashScreenUIController_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall CSTARequiringThreadRefTaker::~CSTARequiringThreadRefTaker(CSTARequiringThreadRefTaker *this)
{
  CThreadRefTaker::~CThreadRefTaker(this);
}
