/*
 * XREFs of CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___::_CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___::_scalar_deleting_destructor_
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_00579e35fd3f40d9daeda2b75c1830f2_::__lambda_00579e35fd3f40d9daeda2b75c1830f2_
 */

__int64 __fastcall CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___::_CAsyncCallbackWithLambda__lambda_00579e35fd3f40d9daeda2b75c1830f2___(
        __int64 a1)
{
  lambda_00579e35fd3f40d9daeda2b75c1830f2_::__lambda_00579e35fd3f40d9daeda2b75c1830f2_((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)(a1 + 32));
}
