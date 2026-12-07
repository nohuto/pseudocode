/*
 * XREFs of ??_ECImmersiveSplashScreen@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveSplashScreen@@UEAA@XZ
 */

CImmersiveSplashScreen *__fastcall CImmersiveSplashScreen::`vector deleting destructor'(
        CImmersiveSplashScreen *this,
        char a2)
{
  CImmersiveSplashScreen::~CImmersiveSplashScreen(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
