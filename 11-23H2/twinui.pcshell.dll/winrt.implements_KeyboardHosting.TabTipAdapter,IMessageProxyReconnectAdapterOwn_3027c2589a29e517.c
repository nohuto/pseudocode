/*
 * XREFs of ?AddRef@?$implements@UTabTipAdapter@KeyboardHosting@@UIMessageProxyReconnectAdapterOwner@@UIRemoteTabTipAdapter@@@winrt@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CEnumerableObjectCollection@@UEAAKXZ
 */

__int64 __fastcall winrt::implements<KeyboardHosting::TabTipAdapter,IMessageProxyReconnectAdapterOwner,IRemoteTabTipAdapter>::AddRef(
        __int64 a1)
{
  return CEnumerableObjectCollection::AddRef((CEnumerableObjectCollection *)(a1 - 8));
}
