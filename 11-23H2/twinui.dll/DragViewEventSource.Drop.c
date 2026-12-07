/*
 * XREFs of ?Drop@DragViewEventSource@@UEAAJPEAUIDragDropArgsPriv@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DropWorker@DragViewEventSource@@AEAAJPEAUIDragDropArgsPriv@@_N@Z
 */

__int64 __fastcall DragViewEventSource::Drop(RTL_SRWLOCK *this, struct IDragDropArgsPriv *a2)
{
  return DragViewEventSource::DropWorker(this - 1, a2, 0);
}
