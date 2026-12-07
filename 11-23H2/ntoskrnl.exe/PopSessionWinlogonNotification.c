/*
 * XREFs of PopSessionWinlogonNotification
 * Callers:
 *     NtPowerInformation
 *     PopPowerInformationInternal
 * Callees:
 *     PopAcquireAdaptiveLock
 *     PopDiagTraceSessionStates
 *     PopNotifyConsoleUserPresent
 *     PopPrintEx
 *     PopReleaseAdaptiveLock
 *     PopSetPowerSettingValueAcDc
 */

void __fastcall PopSessionWinlogonNotification(unsigned int a1, __int64 a2)
{
  char v2; // si
  char v3; // di
  const EVENT_DESCRIPTOR *v5; // rcx
  const char *v6; // rax
  const char *v7; // r8
  bool v8; // bl
  BOOL v9; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_BYTE *)(a2 + 5);
  v3 = *(_BYTE *)(a2 + 4);
  v5 = (const EVENT_DESCRIPTOR *)POP_ETW_ADPM_SESSION_LOCKED;
  if ( !v2 )
  {
    v5 = &POP_ETW_ADPM_SESSION_UNLOCKED;
  }
  PopDiagTraceSessionStates(v5, a1, *(unsigned __int8 *)(a2 + 4));
  v6 = "Locked";
  if ( !v2 )
  {
    v6 = "Unlocked";
  }
  v7 = "Console";
  if ( !v3 )
  {
    v7 = "Remote";
  }
  PopPrintEx(3u, "PopAdaptive:>>>>> %s session %u is %s\n", v7, a1, v6);
  v8 = 0;
  if ( v3 )
  {
    PopAcquireAdaptiveLock(0);
    if ( v2 )
    {
      byte_140C39DC1 = 1;
    }
    else
    {
      byte_140C39DC1 = 0;
      v8 = byte_140C39DC2 == 0;
    }
    PopReleaseAdaptiveLock();
    v9 = v2 != 0;
    PopSetPowerSettingValueAcDc(&GUID_CONSOLE_LOCKED, 4u, &v9);
    if ( v8 )
    {
      PopNotifyConsoleUserPresent(0, 0xAu);
    }
  }
}
