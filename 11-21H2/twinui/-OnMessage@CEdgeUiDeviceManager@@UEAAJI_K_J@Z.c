/*
 * XREFs of ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x1801FB1D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801FB29C (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 *     ?_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801FB318 (-_TryUnregisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 */

__int64 __fastcall CEdgeUiDeviceManager::OnMessage(CEdgeUiDeviceManager *this, __int64 a2, __int16 a3, void *a4)
{
  POINTER_DEVICE_INFO pointerDevice; // [rsp+20h] [rbp-458h] BYREF

  if ( (a3 & 1) != 0 )
  {
    if ( GetPointerDevice(a4, &pointerDevice) && pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
      goto LABEL_11;
  }
  else if ( (a3 & 2) != 0 )
  {
    CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), a4);
  }
  else if ( (a3 & 0x700) != 0
         && GetPointerDevice(a4, &pointerDevice)
         && pointerDevice.pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
  {
    CEdgeUiDeviceManager::_TryUnregisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), a4);
LABEL_11:
    CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers((CEdgeUiDeviceManager *)((char *)this - 88), a4);
  }
  return 0LL;
}
