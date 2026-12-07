/*
 * XREFs of PopSetSessionDisplayStatus
 * Callers:
 *     PopSessionConnected
 *     PopSessionDisconnected
 *     PopSetDisplayStatus
 * Callees:
 *     PopDiagTraceSessionState
 *     PopPrintEx
 *     PopSetPowerSettingValue
 */

__int64 __fastcall PopSetSessionDisplayStatus(unsigned int a1, int a2, char a3)
{
  const char *v6; // r8
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  PopDiagTraceSessionState(&POP_ETW_ADPM_SESSION_DISPLAY_STATE, a1, a2);
  v6 = ">>>>>";
  if ( !a3 )
  {
    v6 = &byte_140892A20;
  }
  PopPrintEx(3u, "PopAdaptive: %sSession %u display state: %u\n", v6, a1, a2);
  PopSetPowerSettingValue(&GUID_SESSION_DISPLAY_STATUS, a1, 0, 4u, &v8);
  return PopSetPowerSettingValue(&GUID_SESSION_DISPLAY_STATUS, a1, 1, 4u, &v8);
}
