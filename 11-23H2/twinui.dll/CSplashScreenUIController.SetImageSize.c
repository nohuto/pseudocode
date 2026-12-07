/*
 * XREFs of ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ
 */

__int64 __fastcall CSplashScreenUIController::SetImageSize(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
  return CSplashScreenUIController::_UpdateImage((struct IUnknown *)a1);
}
