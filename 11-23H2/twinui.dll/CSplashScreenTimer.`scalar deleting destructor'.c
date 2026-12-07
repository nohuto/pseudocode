/*
 * XREFs of ??_GCSplashScreenTimer@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSplashScreenTimer@@GBA@EAAPEAXI@Z
 * Callees:
 *     ??1CSplashScreenTimer@@EEAA@XZ
 */

CSplashScreenTimer *__fastcall CSplashScreenTimer::`scalar deleting destructor'(CSplashScreenTimer *this, char a2)
{
  CSplashScreenTimer::~CSplashScreenTimer(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
