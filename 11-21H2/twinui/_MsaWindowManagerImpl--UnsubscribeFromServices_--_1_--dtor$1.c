/*
 * XREFs of _MsaWindowManagerImpl::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1800DA3F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall MsaWindowManagerImpl::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::IUriRuntimeClass>::~ComPtr<Windows::Foundation::IUriRuntimeClass>((void *)(a2 + 48));
}
