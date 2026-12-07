/*
 * XREFs of ?PerformDelayedInitialization@CEdgeUiDeviceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiDeviceManager::PerformDelayedInitialization(CEdgeUiDeviceManager *this)
{
  UINT32 v2; // edi
  size_t v4; // rax
  POINTER_DEVICE_INFO *v5; // rax
  __int64 v6; // rbx
  UINT32 v7; // ecx
  __int64 v8; // rdx
  UINT32 deviceCount; // [rsp+38h] [rbp+10h] BYREF
  POINTER_DEVICE_INFO *v10; // [rsp+40h] [rbp+18h]

  v2 = 0;
  deviceCount = 0;
  if ( (GetPointerDevices(&deviceCount, 0LL) || ResultFromKnownLastError() >= 0) && deviceCount )
  {
    v4 = 1080LL * deviceCount;
    if ( !is_mul_ok(deviceCount, 0x438uLL) )
    {
      v4 = -1LL;
    }
    v5 = (POINTER_DEVICE_INFO *)operator new[](v4, (const struct std::nothrow_t *)&std::nothrow);
    v6 = (__int64)v5;
    v10 = v5;
    if ( v5 && (GetPointerDevices(&deviceCount, v5) || ResultFromKnownLastError() >= 0) )
    {
      v7 = deviceCount;
      if ( deviceCount )
      {
        do
        {
          v8 = 1080LL * v2;
          if ( *(_DWORD *)(v8 + v6 + 16) == 3 )
          {
            CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(
              (CEdgeUiDeviceManager *)((char *)this - 24),
              *(void **)(v8 + v6 + 8));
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
