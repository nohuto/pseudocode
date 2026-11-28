/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C01BC758
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00A34C0 (FlSetAllWolPatternParameters.c)
 *     FlpDisableWakeup @ 0x1C01BC8AC (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01BC948 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01BCCAC (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C01BD830 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C01BD8B0 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C01BDD58 (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSetDirectTcpPattern @ 0x1C01BDE0C (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01BE350 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01BE4E4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01C2DC0 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01C2F74 (FlpSetArpNDOffload.c)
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
