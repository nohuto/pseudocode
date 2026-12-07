/*
 * XREFs of StorpFreeTimerWorkItem
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall StorpFreeTimerWorkItem(PDEVICE_OBJECT DeviceObject, PIO_WORKITEM *Context)
{
  PIO_WORKITEM v2; // rdi

  v2 = *Context;
  KeFlushQueuedDpcs();
  IoFreeWorkItem(Context[19]);
  ExFreePoolWithTag(Context, 'TAaR');
  _InterlockedDecrement((volatile signed __int32 *)v2 + 1016);
}
