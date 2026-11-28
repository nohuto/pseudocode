/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C00BA4DC
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00BC45C (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpStartTimer @ 0x1C00BA5A8 (WfpStartTimer.c)
 *     WfpInitializeTimerManager @ 0x1C00BAA34 (WfpInitializeTimerManager.c)
 *     WfpRegOpenKey @ 0x1C00BB9B0 (WfpRegOpenKey.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(&Handle);
    if ( !started )
    {
      started = WfpInitializeTimerManager(Object, &bfeWatchdog);
      if ( !started )
      {
        dword_1C0219900 = 1;
        started = WfpStartTimer((int)WfpAleBfeWatchDogCallback, 600, 0, (int)&bfeWatchdog, &stru_1C0219908);
        if ( !started )
          dword_1C02199B0 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
