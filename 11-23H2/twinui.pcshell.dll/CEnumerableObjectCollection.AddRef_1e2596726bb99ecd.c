/*
 * XREFs of ?AddRef@CEnumerableObjectCollection@@UEAAKXZ
 * Callers:
 *     ?AddRef@?$implements@UTabTipAdapter@KeyboardHosting@@UIMessageProxyReconnectAdapterOwner@@UIRemoteTabTipAdapter@@@winrt@@W7EAAKXZ
 *     ?AddRef@CEnumerableObjectCollection@@WBA@EAAKXZ
 *     sub_1802AC440
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumerableObjectCollection::AddRef(CEnumerableObjectCollection *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
