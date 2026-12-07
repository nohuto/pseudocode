/*
 * XREFs of PciDeregisterWithEM
 * Callers:
 *     DriverEntry
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( PciEmProviderHandle )
  {
    return EmProviderDeregister();
  }
  return result;
}
