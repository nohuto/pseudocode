/*
 * XREFs of ?_TraceConnectCharmDisplayUI@DeviceHierarchy@@CAX_N@Z @ 0x180435B28
 * Callers:
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x18043517C (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?_LaunchTapSend@DeviceHierarchy@@AEAAXXZ @ 0x180435354 (-_LaunchTapSend@DeviceHierarchy@@AEAAXXZ.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180019308 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180019364 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 */

void __fastcall DeviceHierarchy::_TraceConnectCharmDisplayUI(char a1)
{
  __int64 v1; // r8
  _BYTE v2[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( a1 )
  {
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    {
      McTemplateU0q_EventWriteTransfer(
        (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
        (__int64)&ConnectCharm_DisplayUI_Stop,
        0LL);
      if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        McTemplateU0q_EventWriteTransfer(
          (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
          (__int64)&ConnectCharm_DisplayUI_EndToEnd_Stop,
          0LL);
    }
  }
  else if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectCharm_DisplayUI_Start,
      0LL);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
      McGenEventWrite_EventWriteTransfer(
        &MICROSOFT_TWINUI_PUBLISHER_Context,
        &ConnectCharm_DisplayUI_EndToEnd_Start,
        v1,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v2);
  }
}
