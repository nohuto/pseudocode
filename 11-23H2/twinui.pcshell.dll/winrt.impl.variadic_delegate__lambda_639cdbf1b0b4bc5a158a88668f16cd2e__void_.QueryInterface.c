/*
 * XREFs of winrt::impl::variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_::QueryInterface
 * Callers:
 *     <none>
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::impl::variadic_delegate__lambda_639cdbf1b0b4bc5a158a88668f16cd2e__void_::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9

  if ( winrt::operator==(a2, &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>, a3, a1)
    || winrt::operator==(v3, &winrt::impl::guid_v<winrt::impl::IAgileObject>) )
  {
    *v4 = v5;
    _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 24), 1u);
    return 0LL;
  }
  else
  {
    *v4 = 0LL;
    return 2147500034LL;
  }
}
