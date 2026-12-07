/*
 * XREFs of IrqLibAcquireArbiterLock
 * Callers:
 *     IrqLibAllocateMessageTarget
 *     IrqLibFreeMessageTarget
 *     IrqLibpGetVectorInput
 *     IrqLibUpdateInterruptProperties
 *     IrqTransGetInterruptVector
 *     IrqTranslateResources
 *     LinkNodepAddLinkNodeWorker
 *     ProcessorpAddInstanceCallback
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IrqLibAcquireArbiterLock(char a1)
{
  NTSTATUS result; // eax

  result = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
  if ( a1 )
  {
    while ( byte_1400899E8 )
    {
      KeSetEvent((PRKEVENT)Object, 0, 0);
      KeWaitForSingleObject(qword_1400899F0, Executive, 0, 0, 0LL);
      result = KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
    }
  }
  return result;
}
