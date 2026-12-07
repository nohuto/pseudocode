/*
 * XREFs of _CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VRemoteAppBrokerFactory@@@WRL@Microsoft@@QEAA@XZ
 */

void __fastcall CAppInstanceView::OnHostedApplicationTerminated_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<RemoteAppBrokerFactory>::~ComPtr<RemoteAppBrokerFactory>((__int64 *)(a2 + 32));
}
