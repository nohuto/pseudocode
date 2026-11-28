/*
 * XREFs of ??_ECSplashScreenUIController@@UEAAPEAXI@Z @ 0x1803C2EF0
 * Callers:
 *     ??_ECSplashScreenUIController@@WBI@EAAPEAXI@Z @ 0x1800F3940 (--_ECSplashScreenUIController@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenUIController@@UEAA@XZ @ 0x1803C2B9C (--1CSplashScreenUIController@@UEAA@XZ.c)
 */

CSplashScreenUIController *__fastcall CSplashScreenUIController::`vector deleting destructor'(
        CSplashScreenUIController *this,
        char a2)
{
  CSplashScreenUIController::~CSplashScreenUIController(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
