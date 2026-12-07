/*
 * XREFs of PopSetSessionUserStatus
 * Callers:
 *     PopAdaptiveGetConsoleSessionState
 *     PopAdaptiveGetRemoteSessionState
 *     PopSessionDisconnected
 * Callees:
 *     PopDiagTraceSessionState
 *     PopEvaluateGlobalUserStatus
 *     PopExtendConnectionState
 *     PopPrintEx
 *     PopPrintUserActivityPresence
 *     PopSetPowerSettingValue
 */

void __fastcall PopSetSessionUserStatus(unsigned int a1, int a2)
{
  unsigned __int64 v3; // rbx
  const wchar_t *v4; // rax
  unsigned __int64 v5; // rdx
  char v6; // bl
  int v7; // eax
  int v8; // eax
  int v9; // [rsp+40h] [rbp+8h] BYREF

  v3 = a1;
  if ( dword_140C39DD8 == a1 && a1 != -1 )
  {
    dword_140C39DDC = a2;
  }
  v9 = a2;
  v4 = PopPrintUserActivityPresence(a2);
  PopPrintEx(3u, "PopAdaptive: Session %u user presence/activity state: %S\n", v3, v4);
  PopDiagTraceSessionState(&POP_ETW_ADPM_SESSION_INPUT_STATE, v3, a2);
  PopSetPowerSettingValue(&GUID_SESSION_USER_PRESENCE, v3, 0, 4u, &v9);
  PopSetPowerSettingValue(&GUID_SESSION_USER_PRESENCE, v3, 1, 4u, &v9);
  if ( PopMaximumConnectionSessions )
  {
    if ( (unsigned int)v3 >= PopMaximumConnectionSessions )
    {
      PopExtendConnectionState(v3);
    }
    if ( PopMaximumConnectionSessions )
    {
      v5 = v3 >> 3;
      v6 = v3 & 7;
      v7 = *((char *)PopConnectionBitmap.Buffer + v5);
      if ( a2 )
      {
        v8 = v7 & ~(1 << v6);
      }
      else
      {
        v8 = v7 | (1 << v6);
      }
      *((_BYTE *)PopConnectionBitmap.Buffer + v5) = v8;
    }
  }
  PopEvaluateGlobalUserStatus();
}
