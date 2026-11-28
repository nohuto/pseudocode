/*
 * XREFs of CleanupMemoryUsageTracking @ 0x1C0127AC0
 * Callers:
 *     InitializeMemoryUsageTracking @ 0x1C00BD4BC (InitializeMemoryUsageTracking.c)
 * Callees:
 *     <none>
 */

LONG_PTR CleanupMemoryUsageTracking()
{
  LONG_PTR result; // rax

  if ( HighNonPagedPoolEvent )
    result = ObfDereferenceObject(HighNonPagedPoolEvent);
  if ( LowNonPagedPoolEvent )
    result = ObfDereferenceObject(LowNonPagedPoolEvent);
  if ( LowMemoryEvent )
    result = ObfDereferenceObject(LowMemoryEvent);
  if ( LowPagedPoolEvent )
    result = ObfDereferenceObject(LowPagedPoolEvent);
  if ( HighMemoryEvent )
    result = ObfDereferenceObject(HighMemoryEvent);
  if ( HighPagedPoolEvent )
    return ObfDereferenceObject(HighPagedPoolEvent);
  return result;
}
