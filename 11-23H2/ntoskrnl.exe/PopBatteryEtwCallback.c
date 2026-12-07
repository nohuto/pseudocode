/*
 * XREFs of PopBatteryEtwCallback
 * Callers:
 *     <none>
 * Callees:
 *     ExAcquirePushLockSharedEx
 *     PopBatteryTraceSystemBatteryStatus
 *     PopReleaseRwLock
 */

void __fastcall PopBatteryEtwCallback(LPCGUID SourceId, ULONG ControlCode, UCHAR Level, ULONGLONG MatchAnyKeyword)
{
  struct _KTHREAD *CurrentThread; // rax

  if ( ControlCode == 2 )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquirePushLockSharedEx(&xmmword_140C3D0B8, 0);
    PopBatteryTraceSystemBatteryStatus(1);
    PopReleaseRwLock(&xmmword_140C3D0B8);
  }
}
