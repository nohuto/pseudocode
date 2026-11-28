/*
 * XREFs of _CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor$3 @ 0x180300F26
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)(a2 + 32));
}
