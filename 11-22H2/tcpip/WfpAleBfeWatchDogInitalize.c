/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C00C2528
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00C297C (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00C08EC (WfpReportError.c)
 *     WfpStartTimer @ 0x1C00C192C (WfpStartTimer.c)
 *     WfpRegOpenKey @ 0x1C00C1EE4 (WfpRegOpenKey.c)
 *     WfpInitializeTimerManager @ 0x1C00C2DE4 (WfpInitializeTimerManager.c)
 */

__int64 __fastcall WfpAleBfeWatchDogInitalize(PVOID Object)
{
  __int64 started; // rbx
  int v4; // [rsp+48h] [rbp+10h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp+18h] BYREF

  started = 0LL;
  Handle = 0LL;
  v4 = 0;
  if ( !InitSafeBootMode )
  {
    started = WfpRegOpenKey(
                &Handle,
                (const WCHAR *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT",
                &v4);
    if ( !started && !v4 )
    {
      started = WfpInitializeTimerManager(Object, bfeWatchdog);
      if ( !started )
      {
        dword_1C0221FC0 = 1;
        started = WfpStartTimer((__int64)WfpAleBfeWatchDogCallback, 0x258u, 0LL, bfeWatchdog, &stru_1C0221FC8);
        if ( !started )
          dword_1C0222070 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
