/*
 * XREFs of FlpDereferenceWolProviderInterface @ 0x1C01B0F60
 * Callers:
 *     FlSetAllWolPatternParameters @ 0x1C00C4610 (FlSetAllWolPatternParameters.c)
 *     FlpDisableWakeup @ 0x1C01B10B4 (FlpDisableWakeup.c)
 *     FlpEnableWakeup @ 0x1C01B1150 (FlpEnableWakeup.c)
 *     FlpHandlePowerSourceChangeForWol @ 0x1C01B14B4 (FlpHandlePowerSourceChangeForWol.c)
 *     FlpSerializedAddWolPatternWorker @ 0x1C01B2050 (FlpSerializedAddWolPatternWorker.c)
 *     FlpSerializedDeleteWolPatternWorker @ 0x1C01B20D0 (FlpSerializedDeleteWolPatternWorker.c)
 *     FlpSerializedWolPatternRequestUnderLock @ 0x1C01B252C (FlpSerializedWolPatternRequestUnderLock.c)
 *     FlpSetDirectTcpPattern @ 0x1C01B25E0 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01B2AE0 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01B2C74 (FlpSetLocalPortWakePattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01B74CC (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01B767C (FlpSetArpNDOffload.c)
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 772), 0xFFFFFFFE);
  if ( result == 3 )
    return KeSetEvent((PRKEVENT)(a1 + 776), 0, 0);
  return result;
}
