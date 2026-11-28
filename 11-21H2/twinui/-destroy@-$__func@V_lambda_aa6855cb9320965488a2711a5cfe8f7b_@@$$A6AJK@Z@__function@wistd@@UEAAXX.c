/*
 * XREFs of ?destroy@?$__func@V_lambda_aa6855cb9320965488a2711a5cfe8f7b_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x180015EF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_aa6855cb9320965488a2711a5cfe8f7b_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
}
