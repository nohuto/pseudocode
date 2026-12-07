/*
 * XREFs of WfpAleBfeWatchDogInitalize
 * Callers:
 *     WfpAleInitializeIo
 * Callees:
 *     WfpInitializeTimerManager
 *     WfpRegOpenKey
 *     WfpReportError
 *     WfpStartTimer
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
    started = WfpRegOpenKey(&Handle, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MiniNT", &v4);
    if ( !started && !v4 )
    {
      started = WfpInitializeTimerManager(Object, bfeWatchdog);
      if ( !started )
      {
        dword_1C0222F80 = 1;
        started = WfpStartTimer((__int64)WfpAleBfeWatchDogCallback, 0x258u, 0LL, bfeWatchdog, &stru_1C0222F88);
        if ( !started )
        {
          dword_1C0223030 = 1;
        }
      }
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    if ( started )
    {
      WfpReportError(started, "WfpAleBfeWatchDogInitalize");
    }
  }
  return started;
}
