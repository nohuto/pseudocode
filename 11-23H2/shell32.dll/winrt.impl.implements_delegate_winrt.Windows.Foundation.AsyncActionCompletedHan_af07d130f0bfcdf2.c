/*
 * XREFs of ?Release@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@impl@winrt@@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@_N@Foundation@Windows@winrt@@V_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_@@@impl@winrt@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_cc934bcfcfb2415fd654dddf326e340e_>::Release(
        volatile signed __int32 *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--(a1 + 4);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<bool>,_lambda_8cbb94e41580c6c85ce6cc2ea21e6745_>((__int64)a1);
    operator delete((void *)a1);
  }
  return v2;
}
