/*
 * XREFs of ??1?$ComPtr@VCAgileObjectContainer@@@WRL@Microsoft@@QEAA@XZ @ 0x180369AFC
 * Callers:
 *     _CSplashScreenUIController::Init_::_1_::dtor$0 @ 0x1803C5FBC (_CSplashScreenUIController--Init_--_1_--dtor$0.c)
 *     _CSplashScreenUIController::_LoadImageAsync_::_1_::dtor$0 @ 0x1803C636B (_CSplashScreenUIController--_LoadImageAsync_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<CAgileObjectContainer>::~ComPtr<CAgileObjectContainer>(
        CAgileObjectContainer **a1)
{
  return Microsoft::WRL::ComPtr<CAgileObjectContainer>::InternalRelease(a1);
}
