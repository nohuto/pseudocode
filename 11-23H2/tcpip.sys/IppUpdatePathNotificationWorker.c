/*
 * XREFs of IppUpdatePathNotificationWorker
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathPrimitive
 *     IppUpdatePathNotificationAtPassiveLevel
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  _DWORD *v3; // rdi
  bool v4; // zf

  v3 = Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), (__int64)v3);
  v4 = v3[20] == 0;
  v3[21] = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
  if ( v4 )
  {
    KeBugCheck(0x1Cu);
  }
  if ( _InterlockedExchangeAdd(v3 + 20, 0xFFFFFFFF) == 1 )
  {
    IppCleanupPathPrimitive(v3);
  }
}
