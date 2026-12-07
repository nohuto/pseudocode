/*
 * XREFs of Interrupter_IoWorkItemRequeueDpc
 * Callers:
 *     <none>
 * Callees:
 *     Interrupter_AcquireEventRingLock
 *     Interrupter_DeferToDpcOrWorkItem
 *     Interrupter_ReleaseEventRingLock
 */

void __fastcall Interrupter_IoWorkItemRequeueDpc(PVOID IoObject, _KEVENT *Context, PIO_WORKITEM IoWorkItem)
{
  char v4; // al
  __int64 v5; // rcx

  ++Context[2].Header.SignalState;
  v4 = Interrupter_AcquireEventRingLock((__int64)Context);
  LODWORD(Context[4].Header.WaitListHead.Blink) &= ~8u;
  Interrupter_ReleaseEventRingLock((__int64)Context, v4);
  v5 = *(_QWORD *)&Context->Header.Lock;
  ++LODWORD(Context[2].Header.WaitListHead.Blink);
  Interrupter_DeferToDpcOrWorkItem(v5);
  KeSetEvent(Context + 8, 0, 0);
}
