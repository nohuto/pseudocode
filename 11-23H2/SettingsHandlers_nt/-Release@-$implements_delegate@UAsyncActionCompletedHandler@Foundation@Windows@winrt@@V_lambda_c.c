/*
 * XREFs of ?Release@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@impl@winrt@@UEAAIXZ @ 0x18014E1C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800F7B6C (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_@@@impl@winrt@@QEAA@XZ @ 0x18013F4F8 (--1-$implements_delegate@U-$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_cc934bcfcfb2415fd654dddf326e340e_>::Release(
        volatile signed __int32 *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--(Block + 4);
  if ( !v2 && Block )
  {
    winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_>((__int64)Block);
    operator delete((void *)Block);
  }
  return v2;
}
