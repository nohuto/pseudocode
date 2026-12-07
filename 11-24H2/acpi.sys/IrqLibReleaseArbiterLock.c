/*
 * XREFs of IrqLibReleaseArbiterLock
 * Callers:
 *     IrqLibAllocateMessageTarget
 *     IrqLibFreeMessageTarget
 *     IrqLibUpdateInterruptProperties
 *     IrqTransGetInterruptVector
 *     IrqTranslateResources
 *     LinkNodepAddLinkNodeWorker
 * Callees:
 *     <none>
 */

LONG IrqLibReleaseArbiterLock()
{
  return KeSetEvent((PRKEVENT)Object, 0, 0);
}
