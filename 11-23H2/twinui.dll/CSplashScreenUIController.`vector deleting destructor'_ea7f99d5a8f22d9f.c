/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z
 * Callees:
 *     ??1CSplashScreenUIController@@UEAA@XZ
 */

CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  CSplashScreenUIController::~CSplashScreenUIController(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
