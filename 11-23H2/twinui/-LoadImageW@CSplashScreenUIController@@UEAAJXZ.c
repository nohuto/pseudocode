/*
 * XREFs of ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1803C2F50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSplashScreenUIController::LoadImageW(struct IUnknown *this)
{
  if ( this[8].__vftable )
    return CSplashScreenUIController::_LoadImageAsync(this);
  else
    return 2147549183LL;
}
