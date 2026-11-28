/*
 * XREFs of ?destroy@?$__func@V_lambda_39fcb4c3553df3c169add52d0d7e5282_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x180015ED0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_39fcb4c3553df3c169add52d0d7e5282_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)(a1 + 8));
}
