/*
 * XREFs of PnpSerializeBoot
 * Callers:
 *     IoInitSystem
 *     NtSerializeBoot
 * Callees:
 *     KeWaitForSingleObject
 */

NTSTATUS PnpSerializeBoot()
{
  NTSTATUS result; // eax

  result = STATUS_UNSUCCESSFUL;
  if ( PnPBootDriversInitialized )
  {
    return KeWaitForSingleObject(&PnpSystemDeviceEnumerationComplete, Executive, 0, 0, 0LL);
  }
  return result;
}
