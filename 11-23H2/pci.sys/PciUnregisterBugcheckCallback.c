/*
 * XREFs of PciUnregisterBugcheckCallback
 * Callers:
 *     DriverEntry
 *     PciDriverUnload
 * Callees:
 *     <none>
 */

void PciUnregisterBugcheckCallback()
{
  if ( PciBugcheckCallbackRecord )
  {
    KeDeregisterBugCheckReasonCallback(PciBugcheckCallbackRecord);
    ExFreePoolWithTag(PciBugcheckCallbackRecord, 'BicP');
    PciBugcheckCallbackRecord = 0LL;
  }
}
