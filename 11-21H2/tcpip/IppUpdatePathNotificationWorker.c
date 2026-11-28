/*
 * XREFs of IppUpdatePathNotificationWorker @ 0x1C0178550
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupPathPrimitive @ 0x1C0091C10 (IppCleanupPathPrimitive.c)
 *     IppUpdatePathNotificationAtPassiveLevel @ 0x1C0178388 (IppUpdatePathNotificationAtPassiveLevel.c)
 */

void __fastcall IppUpdatePathNotificationWorker(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v3; // rdi
  bool v4; // zf

  v3 = Context[1];
  IoFreeWorkItem(*Context);
  ExFreePoolWithTag(Context, 0);
  IppUpdatePathNotificationAtPassiveLevel(**(_QWORD **)(*(_QWORD *)v3 + 8LL), v3);
  v4 = *((_DWORD *)v3 + 20) == 0;
  *((_DWORD *)v3 + 21) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  if ( v4 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 20, 0xFFFFFFFF) == 1 )
    IppCleanupPathPrimitive((PSLIST_ENTRY)v3);
}
