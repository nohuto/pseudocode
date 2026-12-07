/*
 * XREFs of ?UserSessionSwitchBlock_Start@@YAJXZ
 * Callers:
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     PowerOffMonitor
 *     PowerOnMonitor
 *     UserPowerInfoCallout
 *     UserPowerStateCallout
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCrit
 */

__int64 UserSessionSwitchBlock_Start(void)
{
  __int64 v0; // rcx
  unsigned int v1; // edi
  int v3; // edi
  char v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h]

  ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)&v4);
  if ( v4 && gfSwitchInProgress )
  {
    v5 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 228);
  }
  if ( gnPoSessionSwitchBlockCount > 0 )
  {
    ++gnPoSessionSwitchBlockCount;
LABEL_4:
    v1 = 0;
    goto LABEL_5;
  }
  if ( !gfSwitchInProgress )
  {
    v3 = *(_DWORD *)SGDGetUserSessionState(v0);
    if ( RtlGetActiveConsoleId() == v3 && !gfSessionSwitchBlock )
    {
      ++gnPoSessionSwitchBlockCount;
      gfSessionSwitchBlock = 1;
      goto LABEL_4;
    }
  }
  v1 = -1073086428;
LABEL_5:
  if ( !v4 )
  {
    UserSessionSwitchLeaveCrit(v0);
  }
  return v1;
}
