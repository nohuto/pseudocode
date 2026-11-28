/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C01BB8A8
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00A2D40 (FlSetAllWolPatternParameters.c)
 *     FlpDisableWakeup @ 0x1C01BB9FC (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01BBA98 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01BBDFC (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C01BC980 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C01BCA00 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C01BCEA8 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BCF5C (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01BD4A0 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01BD634 (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01C1F10 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C20C4 (FlpSetArpNDOffload.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 780), 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent((PRKEVENT)(a1 + 784), 0, 0);
  return result;
}
