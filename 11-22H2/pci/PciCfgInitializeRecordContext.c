/*
 * XREFs of PciCfgInitializeRecordContext @ 0x1C005C540
 * Callers:
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C000E480 (memset.c)
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}
