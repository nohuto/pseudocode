/*
 * XREFs of PciDeregisterWithEM @ 0x1C0074B4C
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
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
