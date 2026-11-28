/*
 * XREFs of PciCfgInitializeRecordContext @ 0x1C0053C00
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C000E580 (memset.c)
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}
