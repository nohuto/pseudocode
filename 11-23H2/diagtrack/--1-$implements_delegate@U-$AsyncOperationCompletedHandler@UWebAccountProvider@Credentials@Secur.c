/*
 * XREFs of ??1?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@impl@winrt@@QEAA@XZ @ 0x180054E28
 * Callers:
 *     ?Release@?$implements_delegate@U?$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials@Security@Windows@winrt@@@Foundation@Windows@winrt@@V_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_@@@impl@winrt@@UEAAIXZ @ 0x180054A40 (-Release@-$implements_delegate@U-$AsyncOperationCompletedHandler@UWebAccountProvider@Credentials.c)
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x180054AD4 (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 */

void __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>,_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_>::~implements_delegate<winrt::Windows::Foundation::AsyncOperationCompletedHandler<winrt::Windows::Security::Credentials::WebAccountProvider>,_lambda_8663a497a693d2dfe18c81a3a6ec7fd0_>(
        __int64 a1)
{
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>((_QWORD *)(a1 + 8));
}
