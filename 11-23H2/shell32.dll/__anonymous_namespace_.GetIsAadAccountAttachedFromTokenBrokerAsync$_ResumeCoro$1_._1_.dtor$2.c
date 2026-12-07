/*
 * XREFs of __anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_ResumeCoro$1_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$notify_awaiter@AEAUIAsyncAction@Foundation@Windows@winrt@@@impl@winrt@@QEAA@XZ
 */

__int64 __fastcall _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__ResumeCoro_1_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 96) = *(_QWORD *)(a2 + 40) + 32LL;
  return winrt::impl::notify_awaiter<winrt::Windows::Foundation::IAsyncAction &>::~notify_awaiter<winrt::Windows::Foundation::IAsyncAction &>(*(volatile __int64 ***)(a2 + 96));
}
