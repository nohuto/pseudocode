/*
 * XREFs of IrqLibReleaseArbiterLock
 * Callers:
 *     AcpiUpdateInterruptProperties
 *     IrqLibAllocateMessageTarget
 *     IrqLibFreeMessageTarget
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
