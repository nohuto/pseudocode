/*
 * XREFs of _CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider::_scalar_deleting_destructor_
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CImmersiveMonitorManager::_RaiseRotationUiaNotification_::_2_::DummyProvider::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  *(_DWORD *)(a1 + 44) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
  {
    operator delete(a1);
  }
  return a1;
}
