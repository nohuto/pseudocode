/*
 * XREFs of ?RefreshDeviceRegistrations@CEdgeUiDeviceManager@@UEAAJXZ @ 0x180015DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAB4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C554 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1801055FA (-_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiDeviceManager::RefreshDeviceRegistrations(CEdgeUiDeviceManager *this)
{
  UINT32 v2; // edi
  unsigned __int64 v4; // rax
  POINTER_DEVICE_INFO *v5; // rax
  POINTER_DEVICE_INFO *v6; // rbx
  UINT32 v7; // ecx
  __int64 v8; // rdx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF
  POINTER_DEVICE_INFO *v10; // [rsp+40h] [rbp+18h]

  v2 = 0;
  deviceCount = 0;
  if ( (GetPointerDevices(&deviceCount, 0LL) || (int)ResultFromKnownLastError() >= 0) && deviceCount )
  {
    v4 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
      v4 = -1LL;
    v5 = (POINTER_DEVICE_INFO *)operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    v6 = v5;
    v10 = v5;
    if ( v5 && (GetPointerDevices(&deviceCount, v5) || (int)ResultFromKnownLastError() >= 0) )
    {
      v7 = deviceCount;
      if ( deviceCount )
      {
        do
        {
          v8 = v2;
          if ( v6[v8].pointerDeviceType == POINTER_DEVICE_TYPE_TOUCH )
          {
            CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(
              (CEdgeUiDeviceManager *)((char *)this - 96),
              v6[v8].device);
            v7 = deviceCount;
          }
          ++v2;
        }
        while ( v2 < v7 );
      }
    }
    operator delete(v6);
  }
  return 0LL;
}
