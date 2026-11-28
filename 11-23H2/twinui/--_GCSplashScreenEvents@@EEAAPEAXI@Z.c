/*
 * XREFs of ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x1803C1250
 * Callers:
 *     ??_ECSplashScreenEvents@@GCI@EAAPEAXI@Z @ 0x1800F31C0 (--_ECSplashScreenEvents@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x1803C10D0 (--1CSplashScreenEvents@@EEAA@XZ.c)
 */

CSplashScreenEvents *__fastcall CSplashScreenEvents::`scalar deleting destructor'(CSplashScreenEvents *this, char a2)
{
  CSplashScreenEvents::~CSplashScreenEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
