/*
 * XREFs of WheapHighIrqlLogSelEventHandlerAcquireLock
 * Callers:
 *     WheaHighIrqlLogSelEventHandlerRegister
 *     WheaHighIrqlLogSelEventHandlerUnregister
 *     WheapLogIpmiSELEventHighIrql
 * Callees:
 *     <none>
 */

char __fastcall WheapHighIrqlLogSelEventHandlerAcquireLock(char a1)
{
  char v1; // dl

  v1 = 0;
  while ( _InterlockedCompareExchange(&dword_140C2A9C4, 1, 0) )
  {
    if ( !a1 )
    {
      return v1;
    }
  }
  return 1;
}
