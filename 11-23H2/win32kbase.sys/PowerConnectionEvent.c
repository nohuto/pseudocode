/*
 * XREFs of PowerConnectionEvent
 * Callers:
 *     SetConnectCompletedState
 *     SetConnectedState
 *     xxxRemoteConnect
 * Callees:
 *     ?ApplyAdaptiveSessionState@@YAXPEAU_PO_ADAPTIVE_SESSION_STATE@@@Z
 *     ?GetAdaptiveSessionContext@@YAXPEAU_PO_ADAPTIVE_SESSION_CONTEXT@@@Z
 *     ?SetInputModeWithCrit@@YAXW4_WIN32K_INPUT_MODE@@@Z
 *     ?UpdateLastInputTime@CInputGlobals@@QEAAX_KW4_LINP_SOURCE@@@Z
 *     __security_check_cookie
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall PowerConnectionEvent(__int64 a1)
{
  int v1; // ebx
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int128 OutputBuffer; // [rsp+38h] [rbp-48h] BYREF
  _OWORD InputBuffer[2]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v6; // [rsp+68h] [rbp-18h]

  OutputBuffer = 0LL;
  v1 = gbConnected != 0;
  if ( *(_DWORD *)(SGDGetUserSessionState(a1) + 2948) != v1 )
  {
    *(_DWORD *)(SGDGetUserSessionState(v2) + 2948) = v1;
    CInputGlobals::UpdateLastInputTime(
      gpInputGlobals,
      (((unsigned __int64)SharedUserData.TickCountMultiplier << 32)
     * (unsigned __int128)(SharedUserData.TickCountQuad << 8)) >> 64,
      15);
    memset(InputBuffer, 0, sizeof(InputBuffer));
    v6 = 0LL;
    BYTE1(InputBuffer[0]) = gProtocolType == 0;
    LOBYTE(InputBuffer[0]) = v1;
    GetAdaptiveSessionContext((struct _PO_ADAPTIVE_SESSION_CONTEXT *)((char *)InputBuffer + 8));
    if ( ZwPowerInformation(SessionConnectNotification, InputBuffer, 0x28u, &OutputBuffer, 0x10u) < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1988);
    }
    if ( !v1 )
    {
      if ( (_DWORD)OutputBuffer )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1998);
      }
      if ( DWORD2(OutputBuffer) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1999);
      }
      if ( BYTE12(OutputBuffer) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2000);
      }
    }
    ApplyAdaptiveSessionState((struct _PO_ADAPTIVE_SESSION_STATE *)&OutputBuffer);
    if ( v1 )
    {
      if ( *(_BYTE *)(SGDGetUserSessionState(v3) + 712) )
      {
        SetInputModeWithCrit(0LL);
      }
    }
  }
}
