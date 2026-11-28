/*
 * XREFs of ??_GCSplashScreenEvents@@EEAAPEAXI@Z @ 0x1803C47C0
 * Callers:
 *     ??_ECSplashScreenEvents@@GCI@EAAPEAXI@Z @ 0x1800D7C30 (--_ECSplashScreenEvents@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenEvents@@EEAA@XZ @ 0x1803C464C (--1CSplashScreenEvents@@EEAA@XZ.c)
 */

CSplashScreenEvents *__fastcall CSplashScreenEvents::`scalar deleting destructor'(CSplashScreenEvents *this, char a2)
{
  CSplashScreenEvents::~CSplashScreenEvents(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
