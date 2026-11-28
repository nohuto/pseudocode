/*
 * XREFs of ?SetImageSize@CSplashScreenUIController@@UEAAJW4SPLASHSCREEN_IMAGE_TYPE@@@Z @ 0x1803C6270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::SetImageSize(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 72) = a2;
  return CSplashScreenUIController::_UpdateImage((struct IUnknown *)a1);
}
