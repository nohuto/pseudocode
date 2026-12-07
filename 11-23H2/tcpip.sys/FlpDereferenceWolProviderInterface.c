/*
 * XREFs of FlpDereferenceWolProviderInterface
 * Callers:
 *     FlpDisableWakeup
 *     FlpEnableWakeup
 *     FlpHandlePowerSourceChangeForWol
 *     FlpSerializedAddWolPatternWorker
 *     FlpSerializedDeleteWolPatternWorker
 *     FlpSerializedWolPatternRequestUnderLock
 *     FlpSetAddressWolPattern
 *     FlpSetArpNDOffload
 *     FlpSetDirectTcpPattern
 *     FlpSetDirectWolPattern
 *     FlpSetLocalPortWakePattern
 *     FlSetAllWolPatternParameters
 * Callees:
 *     <none>
 */

LONG __fastcall FlpDereferenceWolProviderInterface(__int64 a1)
{
  LONG result; // eax

  result = _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 780), 0xFFFFFFFE);
  if ( result == 3 )
  {
    return KeSetEvent((PRKEVENT)(a1 + 784), 0, 0);
  }
  return result;
}
