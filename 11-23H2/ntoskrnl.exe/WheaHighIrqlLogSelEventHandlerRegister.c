/*
 * XREFs of WheaHighIrqlLogSelEventHandlerRegister
 * Callers:
 *     <none>
 * Callees:
 *     WheapHighIrqlLogSelEventHandlerAcquireLock
 */

BOOLEAN WheaHighIrqlLogSelEventHandlerRegister(PFN_WHEA_HIGH_IRQL_LOG_SEL_EVENT_HANDLER Handler, PVOID Context)
{
  __int32 v3; // r9d
  int v4; // r10d
  __int64 v5; // r11

  if ( WheapHighIrqlLogSelHandler )
  {
    LOBYTE(v4) = 0;
  }
  else
  {
    WheapHighIrqlLogSelEventHandlerAcquireLock(1);
    if ( WheapHighIrqlLogSelHandler == v3 )
    {
      unk_140C2A9C8 = Handler;
      unk_140C2A9D0 = v5;
      WheapHighIrqlLogSelHandler = v4;
    }
    else
    {
      LOBYTE(v4) = v3;
    }
    _InterlockedExchange(&dword_140C2A9C4, v3);
  }
  return v4;
}
