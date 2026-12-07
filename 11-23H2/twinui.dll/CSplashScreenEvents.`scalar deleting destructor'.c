/*
 * XREFs of ??_GCSplashScreenEvents@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECSplashScreenEvents@@GCI@EAAPEAXI@Z
 * Callees:
 *     ??1CSplashScreenEvents@@EEAA@XZ
 */

CSplashScreenEvents *__fastcall CSplashScreenEvents::`scalar deleting destructor'(CSplashScreenEvents *this, char a2)
{
  CSplashScreenEvents::~CSplashScreenEvents(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
