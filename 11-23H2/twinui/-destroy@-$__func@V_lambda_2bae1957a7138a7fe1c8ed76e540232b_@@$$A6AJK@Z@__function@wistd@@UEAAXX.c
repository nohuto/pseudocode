/*
 * XREFs of ?destroy@?$__func@V_lambda_2bae1957a7138a7fe1c8ed76e540232b_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x180092A30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_2bae1957a7138a7fe1c8ed76e540232b_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
