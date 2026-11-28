/*
 * XREFs of sub_1C001E56C @ 0x1C001E56C
 * Callers:
 *     sub_1C000B450 @ 0x1C000B450 (sub_1C000B450.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     __security_check_cookie @ 0x1C001F410 (__security_check_cookie.c)
 */

BOOLEAN __fastcall sub_1C001E56C(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // di
  BOOLEAN inserted; // al
  int *v7; // rbx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+20h] [rbp-28h] BYREF

  memset(&WatchdogInformation, 0, sizeof(WatchdogInformation));
  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
    || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    return KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
  }
  inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
  v7 = *(int **)(a1 + 64);
  v4 = inserted;
  sub_1C00117B0((ULONG_PTR)v7, *v7, 0x4F444648u);
  ++v7[1520];
  return v4;
}
