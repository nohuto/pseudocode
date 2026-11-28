/*
 * XREFs of ?OnDeviceStateChanged@CEndpointManager@@EEAAJPEBGK@Z @ 0x18011A520
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x18011A338 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     ?FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z @ 0x18011A424 (-FindDeviceMonitor@CEndpointManager@@AEAAJPEBGPEAPEAVCEndpointMonitor@@@Z.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceStateChanged(HWND *this, const unsigned __int16 *a2, int a3)
{
  int DeviceMonitor; // edi
  struct CEndpointMonitor *v4; // rbx
  struct CEndpointMonitor *v6; // [rsp+48h] [rbp+20h] BYREF

  if ( a3 == 1 )
  {
    return (unsigned int)CEndpointManager::CreateNewDeviceMonitor(this, a2);
  }
  else if ( ((a3 - 2) & 0xFFFFFFF9) != 0 || a3 == 6 )
  {
    return (unsigned int)-2147024809;
  }
  else
  {
    v6 = 0LL;
    DeviceMonitor = CEndpointManager::FindDeviceMonitor((CEndpointManager *)this, a2, &v6);
    if ( DeviceMonitor >= 0 )
    {
      v4 = v6;
      (*(void (__fastcall **)(_QWORD, struct CEndpointMonitor *))(**((_QWORD **)v6 + 3) + 32LL))(
        *((_QWORD *)v6 + 3),
        v6);
      *((_BYTE *)v4 + 8) = 1;
    }
  }
  return (unsigned int)DeviceMonitor;
}
