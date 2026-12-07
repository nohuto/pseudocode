/*
 * XREFs of CiSchedulerInitialize
 * Callers:
 *     CsInitialize
 * Callees:
 *     WPP_SF_
 */

__int64 CiSchedulerInitialize()
{
  NTSTATUS v0; // ebx
  _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF
  HANDLE ThreadHandle; // [rsp+70h] [rbp+8h] BYREF

  memset(&Event, 0, sizeof(Event));
  ThreadHandle = 0LL;
  unk_1C00071D4 = CiSchedulerPeriod * CiSystemResponsiveness / 0x64u;
  CiSchedulerTimeIncrement = CiSchedulerPeriod - CiSchedulerPeriod * CiSystemResponsiveness / 0x64u;
  CiSchedulerTimer = ExAllocateTimer(0LL, 0LL, 4u);
  if ( CiSchedulerTimer )
  {
    *(_QWORD *)&CiSchedulerNoWakeTimerParams.Version = 0LL;
    unk_1C0007138 = -1LL;
    CiProcessorIdleHistoryBits = 0;
    KeInitializeEvent(&Event, NotificationEvent, 0);
    v0 = PsCreateSystemThread(
           &ThreadHandle,
           0x1FFFFFu,
           0LL,
           0LL,
           0LL,
           (PKSTART_ROUTINE)CiSchedulerThreadFunction,
           &Event);
    if ( v0 < 0 )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
      }
    }
    else
    {
      ZwClose(ThreadHandle);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
    }
    return (unsigned int)v0;
  }
  else
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
    }
    return 3221225495LL;
  }
}
