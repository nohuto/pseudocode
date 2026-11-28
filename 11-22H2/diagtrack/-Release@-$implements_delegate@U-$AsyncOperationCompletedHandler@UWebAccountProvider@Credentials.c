/*
 * XREFs of ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@impl@winrt@@UEAAIXZ @ 0x1800D4180
 * Callers:
 *     <none>
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800D4214 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@impl@winrt@@QEAA@XZ @ 0x1800D4568 (--1-$implements_delegate@U-$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Secur.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>,_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_>::Release(
        char *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--(a1 + 24);
  if ( !v2 && a1 )
  {
    winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>,_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>,_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_>(a1);
    operator delete(a1, v2 + 32);
  }
  return v2;
}
