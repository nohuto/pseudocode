/*
 * XREFs of IoClearActivityIdThread
 * Callers:
 *     PiDqIrpQueryCreate
 *     PiDqObjectManagerServiceActionQueue
 * Callees:
 *     <none>
 */

void IoClearActivityIdThread(LPCGUID OriginalId)
{
  KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink = (struct _LIST_ENTRY *)OriginalId;
}
