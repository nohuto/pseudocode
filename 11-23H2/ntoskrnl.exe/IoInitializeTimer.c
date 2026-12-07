/*
 * XREFs of IoInitializeTimer
 * Callers:
 *     DifIoInitializeTimerWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExInterlockedInsertTailList
 */

NTSTATUS __stdcall IoInitializeTimer(PDEVICE_OBJECT DeviceObject, PIO_TIMER_ROUTINE TimerRoutine, PVOID Context)
{
  struct _IO_TIMER *Timer; // rax

  Timer = DeviceObject->Timer;
  if ( Timer )
  {
    goto LABEL_4;
  }
  Timer = (struct _IO_TIMER *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x30uLL, 'iToI');
  if ( Timer )
  {
    Timer->DeviceObject = DeviceObject;
    Timer->Type = 9;
    DeviceObject->Timer = Timer;
LABEL_4:
    Timer->TimerRoutine = (void (__fastcall *)(_DEVICE_OBJECT *, void *))TimerRoutine;
    Timer->Context = Context;
    ExInterlockedInsertTailList(&IopTimerQueueHead, &Timer->TimerList, &IopTimerLock);
    return 0;
  }
  return STATUS_INSUFFICIENT_RESOURCES;
}
