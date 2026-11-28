/*
 * XREFs of ?destroy@?$__func@V_lambda_e3dc563c92c2719b2e7eb33c2c3d66d6_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x180015EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_e3dc563c92c2719b2e7eb33c2c3d66d6_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 8));
}
