/*
 * XREFs of Controller_ForwardProgressWorkItemAllocate @ 0x1C000C0D0
 * Callers:
 *     Controller_ForwardProgressWorkItemAllocateFromHub @ 0x1C000B720 (Controller_ForwardProgressWorkItemAllocateFromHub.c)
 *     StateMachineEngine_Init @ 0x1C000BF50 (StateMachineEngine_Init.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0014168 (WPP_RECORDER_SF_.c)
 */

char *__fastcall Controller_ForwardProgressWorkItemAllocate(__int64 a1, _DEVICE_OBJECT *a2, char a3)
{
  int v6; // edx
  char *Pool2; // rbx
  int v8; // edx
  PIO_WORKITEM WorkItem; // rdi

  Pool2 = (char *)ExAllocatePool2(64LL, 112LL, 1145260117LL);
  if ( Pool2 )
  {
    WorkItem = IoAllocateWorkItem(a2);
    if ( WorkItem )
    {
      *(_DWORD *)Pool2 = 1767338054;
      *((_QWORD *)Pool2 + 2) = 0LL;
      *((_QWORD *)Pool2 + 1) = 0LL;
      KeInitializeEvent((PRKEVENT)(Pool2 + 80), NotificationEvent, 1u);
      KeInitializeSpinLock((PKSPIN_LOCK)Pool2 + 8);
      *((_QWORD *)Pool2 + 4) = a2;
      *((_QWORD *)Pool2 + 5) = WorkItem;
      *((_QWORD *)Pool2 + 3) = a1;
      if ( (a3 & 1) != 0 )
        *((_DWORD *)Pool2 + 26) |= 1u;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          1,
          93,
          (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
      }
      ExFreePoolWithTag(Pool2, 0x44434855u);
      return 0LL;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      1,
      92,
      (__int64)&WPP_930299d70c09358e97b1031e752bd63d_Traceguids);
  }
  return Pool2;
}
