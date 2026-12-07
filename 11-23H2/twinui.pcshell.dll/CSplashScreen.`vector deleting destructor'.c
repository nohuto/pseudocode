/*
 * XREFs of ??_ECSplashScreen@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CSplashScreen@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CSplashScreen *__fastcall CSplashScreen::`vector deleting destructor'(CSplashScreen *this, char a2)
{
  CSplashScreen::~CSplashScreen(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
