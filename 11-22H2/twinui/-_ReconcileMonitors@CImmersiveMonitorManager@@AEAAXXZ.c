/*
 * XREFs of ?_ReconcileMonitors@CImmersiveMonitorManager@@AEAAXXZ @ 0x1800572BC
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x18003A490 (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1800477AC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z @ 0x1800574E4 (-_ReconcileMonitor@CImmersiveMonitorManager@@AEAAXQEBU_DISPLAY_DEVICEW@@PEBG_N@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     ?_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ @ 0x1802DC5A4 (-_NotifyDuplicateMonitor@CImmersiveMonitorManager@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CImmersiveMonitorManager::_ReconcileMonitors(CImmersiveMonitorManager *this)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  int v3; // r12d
  DWORD v4; // edi
  char v5; // r15
  DWORD v6; // r13d
  WCHAR *DeviceID; // rdi
  bool v8; // r14
  DWORD i; // [rsp+28h] [rbp-E0h]
  _DISPLAY_DEVICEW v10; // [rsp+48h] [rbp-C0h] BYREF
  _DISPLAY_DEVICEW DisplayDevice; // [rsp+398h] [rbp+290h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 168) & -(__int64)(this != 0LL));
  v3 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v2);
  if ( v3 >= 0 )
  {
    *(_QWORD *)((char *)this + 380) = 0LL;
    *((_DWORD *)this + 64) = 0x7FFFFFFF;
    DisplayDevice.cb = 840;
    memset_0(DisplayDevice.DeviceName, 0, 0x344uLL);
    v4 = 0;
    for ( i = 0; EnumDisplayDevicesW(0LL, v4, &DisplayDevice, 0); i = v4 )
    {
      if ( (DisplayDevice.StateFlags & 1) != 0 && (DisplayDevice.StateFlags & 8) == 0 )
      {
        if ( (DisplayDevice.StateFlags & 0x4000000) != 0 )
          goto LABEL_27;
        v5 = 0;
        v10.cb = 840;
        memset_0(v10.DeviceName, 0, 0x344uLL);
        v6 = 0;
        if ( !EnumDisplayDevicesW(DisplayDevice.DeviceName, 0, &v10, 1u) )
          goto LABEL_27;
        do
        {
          if ( (v10.StateFlags & 2) != 0 )
          {
            DeviceID = 0LL;
            if ( v10.DeviceID[0] )
            {
              DeviceID = v10.DeviceID;
            }
            else if ( EnumDisplayDevicesW(DisplayDevice.DeviceName, v6, &v10, 0) )
            {
              DeviceID = v10.DeviceID;
              if ( !v10.DeviceID[0] )
                DeviceID = v10.DeviceKey;
            }
            v8 = 0;
            if ( (v10.StateFlags & 1) != 0 )
            {
              if ( v5 )
                CImmersiveMonitorManager::_NotifyDuplicateMonitor(this);
              else
                v8 = 1;
              v5 = 1;
            }
            CImmersiveMonitorManager::_ReconcileMonitor(this, &DisplayDevice, (const unsigned __int16 *)DeviceID, v8);
          }
          ++v6;
        }
        while ( EnumDisplayDevicesW(DisplayDevice.DeviceName, v6, &v10, 1u) );
        v4 = i;
        if ( !v5 )
LABEL_27:
          CImmersiveMonitorManager::_ReconcileMonitor(this, &DisplayDevice, 0LL, 1);
      }
      ++v4;
    }
  }
  if ( v3 >= 0 )
    LeaveCriticalSection(v2);
}
