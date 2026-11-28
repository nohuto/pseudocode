/*
 * XREFs of ?destroy@?$__func@V_lambda_43466e3501f58011a1b66d545c78f570_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x18008F750
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_43466e3501f58011a1b66d545c78f570_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)(a1 + 8));
}
