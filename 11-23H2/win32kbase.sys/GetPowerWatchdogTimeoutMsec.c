/*
 * XREFs of ?GetPowerWatchdogTimeoutMsec@@YAKW4_POWER_WATCHDOG_TYPE@@@Z
 * Callers:
 *     ?ArmPowerWatchdog@@YAXPEAXW4_POWER_WATCHDOG_TYPE@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetPowerWatchdogTimeoutMsec(__int64 a1)
{
  int v1; // esi
  int v2; // ebx
  __int64 i; // rdi
  __int64 v4; // rax

  v1 = a1;
  v2 = 0;
  for ( i = 552LL; ; i += 24LL )
  {
    v4 = SGDGetUserSessionState(a1);
    if ( *(_DWORD *)(v4 + i) == v1 )
    {
      break;
    }
    if ( (unsigned int)++v2 >= 5 )
    {
      return 30000LL;
    }
  }
  return *(unsigned int *)(v4 + i + 16);
}
