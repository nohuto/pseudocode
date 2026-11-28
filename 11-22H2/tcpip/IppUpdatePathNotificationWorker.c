/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x1C0186240
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C008992C (IppCleanupPathPrimitive.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0186074 (IppUpdatePathNotificationAtPassiveLevel.c)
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
  v3[21] = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(v3 + 20, 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive(v3);
}
