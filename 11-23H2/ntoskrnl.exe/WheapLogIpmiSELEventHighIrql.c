/*
 * XREFs of WheapLogIpmiSELEventHighIrql
 * Callers:
 *     WheapLogIpmiSELEvent
 * Callees:
 *     _guard_dispatch_icall
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

void WheapLogIpmiSELEventHighIrql()
{
  if ( WheapHighIrqlLogSelHandler && WheapHighIrqlLogSelEventHandlerAcquireLock(0) )
  {
    if ( WheapHighIrqlLogSelHandler )
    {
      unk_140C2A9C8(unk_140C2A9D0, &WheapSelBuffer);
    }
    _InterlockedExchange(&dword_140C2A9C4, 0);
  }
}
