/*
 * XREFs of RtlSetVolatileMemory
 * Callers:
 *     <none>
 * Callees:
 *     memset
 */

// attributes: thunk
volatile void *RtlSetVolatileMemory(volatile void *Destination, int Fill, size_t Length)
{
  return memset((void *)Destination, Fill, Length);
}
