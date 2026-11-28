/*
 * XREFs of ?AppNameLoaded@CSplashScreenUIController@@UEAAJPEBGH@Z @ 0x1803C2F30
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z @ 0x1803C3B24 (-_SetAccessibleName@CSplashScreenUIController@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CSplashScreenUIController::AppNameLoaded(HWND *this, const unsigned __int16 *a2, int a3)
{
  CSplashScreenUIController::_SetAccessibleName((CSplashScreenUIController *)this, a2);
  if ( a3 )
    SetWindowTextW(this[7], (LPCWSTR)a2);
  return 0LL;
}
