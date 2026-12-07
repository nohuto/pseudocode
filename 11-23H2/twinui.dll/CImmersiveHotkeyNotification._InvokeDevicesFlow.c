/*
 * XREFs of ?_InvokeDevicesFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z
 * Callees:
 *     ?_InvokeActionSpaceFlow@CImmersiveHotkeyNotification@@AEAAJW4ACTIONTYPE@@@Z
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CImmersiveHotkeyNotification::_InvokeDevicesFlow(CImmersiveHotkeyNotification *a1, int a2)
{
  CImmersiveHotkeyNotification *v5; // rcx
  int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+40h] [rbp+18h] BYREF

  if ( IsPPIEdition() )
  {
    return 1LL;
  }
  v8 = 1;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"Experience", (__int64)L"AllowDeviceDiscovery", (__int64)&v8) >= 0
    && !v8 )
  {
    return 2147943660LL;
  }
  v6 = CImmersiveHotkeyNotification::_InvokeWin10DevicesFlow(v5);
  if ( v6 < 0 )
  {
    v6 = CImmersiveHotkeyNotification::_InvokeActionSpaceFlow(a1, a2);
  }
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1048LL,
      (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)(unsigned int)v6);
  }
  return (unsigned int)v6;
}
