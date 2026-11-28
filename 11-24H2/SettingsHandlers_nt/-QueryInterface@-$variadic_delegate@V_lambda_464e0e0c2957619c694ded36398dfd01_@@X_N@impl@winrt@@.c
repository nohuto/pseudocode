/*
 * XREFs of ?QueryInterface@?$variadic_delegate@V_lambda_464e0e0c2957619c694ded36398dfd01_@@X_N@impl@winrt@@UEAAHAEBUguid@3@PEAPEAX@Z @ 0x1801AC2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@0@Z @ 0x18012D0A4 (-query_interface@implements_delegate_base@impl@winrt@@QEAAIAEBUguid@3@PEAPEAXPEAUtype@-$abi@UIUn.c)
 */

__int64 __fastcall winrt::impl::variadic_delegate<_lambda_464e0e0c2957619c694ded36398dfd01_,void,bool>::QueryInterface(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  return winrt::impl::implements_delegate_base::query_interface(
           (winrt::impl::implements_delegate_base *)(a1 + 8),
           a2,
           a3,
           a1,
           &winrt::impl::guid_v<winrt::Windows::Foundation::IUnknown>);
}
