/*
 * XREFs of ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18024DBA4
 * Callers:
 *     ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z @ 0x18024DC70 (-_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4419c9350551c73a5de6550ccc9e9de2___ @ 0x1800B5E68 (Windows--Internal--ComTaskPool--QueueTask__lambda_4419c9350551c73a5de6550ccc9e9de2___.c)
 *     _lambda_4419c9350551c73a5de6550ccc9e9de2_::__lambda_4419c9350551c73a5de6550ccc9e9de2_ @ 0x1800B5EFC (_lambda_4419c9350551c73a5de6550ccc9e9de2_--__lambda_4419c9350551c73a5de6550ccc9e9de2_.c)
 *     ?_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@PEAPEAUHWND__@@@Z @ 0x18024D6DC (-_GetMonitorForHotkeyNotification@CImmersiveHotkeyNotification@@AEAAJPEAPEAUIImmersiveMonitor@@P.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(CImmersiveHotkeyNotification *a1, int a2)
{
  int MonitorForHotkeyNotification; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // [rsp+20h] [rbp-20h] BYREF
  HWND v11; // [rsp+28h] [rbp-18h]
  struct IImmersiveMonitor *v12; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  struct IImmersiveMonitor *v14; // [rsp+60h] [rbp+20h] BYREF
  HWND v15; // [rsp+68h] [rbp+28h] BYREF

  if ( a2 == 1 )
    return 0LL;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
  MonitorForHotkeyNotification = CImmersiveHotkeyNotification::_GetMonitorForHotkeyNotification(a1, &v14, &v15);
  v6 = MonitorForHotkeyNotification;
  if ( MonitorForHotkeyNotification < 0 )
  {
    v7 = (unsigned int)MonitorForHotkeyNotification;
    v8 = 1059LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v7);
    goto LABEL_8;
  }
  v10 = a2;
  v11 = v15;
  v12 = v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
  v6 = Windows::Internal::ComTaskPool::QueueTask__lambda_4419c9350551c73a5de6550ccc9e9de2___(v9, (__int64)&v10);
  lambda_4419c9350551c73a5de6550ccc9e9de2_::__lambda_4419c9350551c73a5de6550ccc9e9de2_((__int64)&v10);
  if ( v6 < 0 )
  {
    v7 = (unsigned int)v6;
    v8 = 1080LL;
    goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v6;
}
