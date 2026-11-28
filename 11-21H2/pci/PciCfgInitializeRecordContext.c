/*
 * XREFs of PciCfgInitializeRecordContext @ 0x1C0045DD0
 * Callers:
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C0010D00 (memset.c)
 */

void PciCfgInitializeRecordContext()
{
  memset(&PciCfgRecordContext, 0, 0x40uLL);
  KeInitializeEvent(&Event, SynchronizationEvent, 1u);
}
