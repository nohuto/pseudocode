/*
 * XREFs of WfpAleBfeWatchDogInitalize @ 0x1C00C2E58
 * Callers:
 *     WfpAleInitializeIo @ 0x1C00C32AC (WfpAleInitializeIo.c)
 * Callees:
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     WfpStartTimer @ 0x1C00C225C (WfpStartTimer.c)
 *     WfpRegOpenKey @ 0x1C00C2814 (WfpRegOpenKey.c)
 *     WfpInitializeTimerManager @ 0x1C00C3714 (WfpInitializeTimerManager.c)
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
        dword_1C0222F80 = 1;
        started = WfpStartTimer((__int64)WfpAleBfeWatchDogCallback, 0x258u, 0LL, bfeWatchdog, &stru_1C0222F88);
        if ( !started )
          dword_1C0223030 = 1;
      }
    }
    if ( Handle )
      ZwClose(Handle);
    if ( started )
      WfpReportError(started, (int)"WfpAleBfeWatchDogInitalize");
  }
  return started;
}
