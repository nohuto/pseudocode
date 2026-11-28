/*
 * XREFs of PciDeregisterWithEM @ 0x1C0070F0C
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceLock.Header.Lock )
    return EmProviderDeregister();
  return result;
}
