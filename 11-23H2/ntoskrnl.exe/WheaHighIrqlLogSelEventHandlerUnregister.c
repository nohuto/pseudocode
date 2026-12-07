/*
 * XREFs of WheaHighIrqlLogSelEventHandlerUnregister
 * Callers:
 *     <none>
 * Callees:
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

void WheaHighIrqlLogSelEventHandlerUnregister(void)
{
  __int64 v0; // r9

  if ( WheapHighIrqlLogSelHandler )
  {
    WheapHighIrqlLogSelEventHandlerAcquireLock(1);
    unk_140C2A9C8 = v0;
    unk_140C2A9D0 = v0;
    WheapHighIrqlLogSelHandler = v0;
    _InterlockedExchange(&dword_140C2A9C4, v0);
  }
}
