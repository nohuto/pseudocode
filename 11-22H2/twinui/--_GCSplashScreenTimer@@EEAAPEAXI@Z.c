/*
 * XREFs of ??_GCSplashScreenTimer@@EEAAPEAXI@Z @ 0x1803C4490
 * Callers:
 *     ??_ECSplashScreenTimer@@GBA@EAAPEAXI@Z @ 0x1800F3980 (--_ECSplashScreenTimer@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CSplashScreenTimer@@EEAA@XZ @ 0x1803C4384 (--1CSplashScreenTimer@@EEAA@XZ.c)
 */

CSplashScreenTimer *__fastcall CSplashScreenTimer::`scalar deleting destructor'(CSplashScreenTimer *this, char a2)
{
  CSplashScreenTimer::~CSplashScreenTimer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
