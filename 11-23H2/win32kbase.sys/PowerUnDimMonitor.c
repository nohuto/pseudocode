/*
 * XREFs of PowerUnDimMonitor
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOnMonitor
 * Callees:
 *     ?InitializeMonitorBrightnessDiagnosticsPacket@@YAXPEAU_DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX@@H@Z
 *     ?PowerMonitorDimStateTelemetry@@YAXPEAU_DIM_UNDIM_TELEMETRY_DATA@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     DrvSetMonitorBrightness
 *     DrvSetMonitorsDimState
 *     memset
 */

void __fastcall PowerUnDimMonitor(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // edi
  int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rcx
  _BYTE *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  int v15; // eax
  __int64 DxgkWin32kInterface; // rax
  __int64 v17; // rcx
  int v18; // ebx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rcx
  __int128 v23; // [rsp+38h] [rbp-49h] BYREF
  GUID ActivityId[2]; // [rsp+48h] [rbp-39h] BYREF
  _BYTE v25[96]; // [rsp+68h] [rbp-19h] BYREF

  memset(ActivityId, 0, 24);
  ActivityId[0].Data1 = 2;
  ActivityId[0].Data2 = 0;
  LOBYTE(ActivityId[0].Data3) = 0;
  if ( !gProtocolType )
  {
    v1 = SGDGetUserSessionState(a1);
    v3 = SGDGetUserSessionState(v2);
    v4 = *(_DWORD *)(v1 + 3112);
    v5 = *(_DWORD *)(v3 + 3092);
    memset(v25, 0, 0x58uLL);
    if ( v4 == v5 )
    {
      if ( *(_DWORD *)(SGDGetUserSessionState(v6) + 3080) == 1 )
      {
        goto LABEL_2;
      }
    }
    else
    {
      InitializeMonitorBrightnessDiagnosticsPacket((struct _DXGK_DIAG_MONITOR_BRIGHTNESS_PACKET_EX *)v25, 0);
      v8 = (_BYTE *)(SGDGetUserSessionState(v7) + 3148);
      SGDGetUserSessionState(v9);
      v11 = SGDGetUserSessionState(v10);
      DrvSetMonitorBrightness(*((_QWORD *)gpDispInfo + 2), *(_DWORD *)(v11 + 3116), v12, v13, v8, 0);
      LOBYTE(ActivityId[0].Data2) = 1;
    }
    EtwActivityIdControl(3u, (LPGUID)ActivityId[0].Data4);
    v23 = *(_OWORD *)ActivityId[0].Data4;
    DrvSetMonitorsDimState(0LL, &v23);
    HIBYTE(ActivityId[0].Data2) = 1;
    if ( v4 != v5 )
    {
      if ( qword_1C028D9C0 )
      {
        v15 = qword_1C028D9C0();
        if ( v15 >= 0 && qword_1C028D9C8 )
        {
          qword_1C028D9C8();
        }
      }
      DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v14);
      (*(void (__fastcall **)(_BYTE *))(DxgkWin32kInterface + 304))(v25);
      v18 = *(_DWORD *)(SGDGetUserSessionState(v17) + 3116);
      *(_DWORD *)(SGDGetUserSessionState(v19) + 3092) = v18;
      v21 = *(_DWORD *)(SGDGetUserSessionState(v20) + 3092);
      *(_DWORD *)(SGDGetUserSessionState(v22) + 3112) = v21;
    }
  }
LABEL_2:
  PowerMonitorDimStateTelemetry((struct _DIM_UNDIM_TELEMETRY_DATA *)ActivityId);
}
