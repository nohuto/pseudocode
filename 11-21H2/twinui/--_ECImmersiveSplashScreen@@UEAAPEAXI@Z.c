/*
 * XREFs of ??_ECImmersiveSplashScreen@@UEAAPEAXI@Z @ 0x180011750
 * Callers:
 *     <none>
 * Callees:
 *     ??1CImmersiveSplashScreen@@UEAA@XZ @ 0x180011790 (--1CImmersiveSplashScreen@@UEAA@XZ.c)
 */

CImmersiveSplashScreen *__fastcall CImmersiveSplashScreen::`vector deleting destructor'(
        CImmersiveSplashScreen *this,
        char a2)
{
  CImmersiveSplashScreen::~CImmersiveSplashScreen(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
