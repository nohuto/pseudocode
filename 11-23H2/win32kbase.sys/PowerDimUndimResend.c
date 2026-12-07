/*
 * XREFs of PowerDimUndimResend
 * Callers:
 *     ?xxxUserChangeDisplaySettingsInternal@@YAJPEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAUtagDESKTOP@@KPEAXW4_MODE@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     xxxUserSetDisplayConfig
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerDimUndimResend(__int64 a1)
{
  __int64 v1; // rcx
  char v2; // si
  _BYTE *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rax
  char Data3; // cl
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  char v17; // di
  __int64 DxgkWin32kInterface; // rax
  __int128 v19; // [rsp+38h] [rbp-49h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v21[96]; // [rsp+68h] [rbp-19h] BYREF

  memset(ActivityId, 0, 24);
  if ( !gProtocolType && !gfSwitchInProgress )
  {
    if ( *(_BYTE *)(SGDGetUserSessionState(a1) + 3148) || *(_DWORD *)(SGDGetUserSessionState(v1) + 3112) == -1 )
    {
      v2 = 0;
    }
    else
    {
      v2 = 1;
      v3 = (_BYTE *)(SGDGetUserSessionState(v1) + 3148);
      SGDGetUserSessionState(v4);
      SGDGetUserSessionState(v5);
      v7 = SGDGetUserSessionState(v6);
      DrvSetMonitorBrightness(*((_QWORD *)gpDispInfo + 2), *(_DWORD *)(v7 + 3112), v8, v9, v3, 1);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    v10 = SGDGetUserSessionState(v1);
    Data3 = ActivityId[0].Data3;
    if ( *(_DWORD *)(v10 + 3080) == 2 )
    {
      Data3 = 1;
    }
    LOBYTE(ActivityId[0].Data3) = Data3;
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    LOBYTE(v12) = ActivityId[0].Data3;
    v19 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(v12, &v19);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v2 && *(_BYTE *)(SGDGetUserSessionState(v13) + 3148) )
    {
      memset(v21, 0, 0x58uLL);
      v15 = SGDGetUserSessionState(v14);
      v17 = *(_DWORD *)(v15 + 3112) == *(_DWORD *)(SGDGetUserSessionState(v16) + 3100);
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v21, v17);
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface();
      (*(void (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 304))(v21);
    }
  }
  PowerMonitorDimStateTelemetry((struct _DIM_UNDIM_TELEMETRY_DATA *)ActivityId);
}
