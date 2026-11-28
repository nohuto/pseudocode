/*
 * XREFs of ?ToUninitialize@@YAKXZ @ 0x14003A288
 * Callers:
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     ?ToResetTimeout@@YAKXZ @ 0x140009E50 (-ToResetTimeout@@YAKXZ.c)
 */

__int64 ToUninitialize(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( dword_1400CB660 )
  {
    if ( Wait )
    {
      TpSetWait(Wait, 0LL, 0LL);
      TpWaitForWait(Wait, 1u);
      TpReleaseWait(Wait);
      Wait = 0LL;
    }
    if ( TimerHandle )
    {
      NtSetIRTimer(TimerHandle, 0LL);
      CloseHandle(TimerHandle);
      TimerHandle = 0LL;
    }
    v0 = ToResetTimeout();
    if ( v0 )
      dword_1400C89B0 = -1;
    else
      RtlDeleteCriticalSection(&stru_1400CBC10);
  }
  return v0;
}
