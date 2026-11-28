/*
 * XREFs of Controller_ForwardProgressWorkItemWdmCallback @ 0x1C000B620
 * Callers:
 *     <none>
 * Callees:
 *     Controller_ForwardProgressWorkItemCallback @ 0x1C000B640 (Controller_ForwardProgressWorkItemCallback.c)
 */

void __fastcall Controller_ForwardProgressWorkItemWdmCallback(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  Controller_ForwardProgressWorkItemCallback(IoObject, Context, IoWorkItem);
}
