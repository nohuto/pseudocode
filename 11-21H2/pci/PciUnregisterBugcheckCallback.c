/*
 * XREFs of PciUnregisterBugcheckCallback @ 0x1C001E020
 * Callers:
 *     PciDriverUnload @ 0x1C0071370 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C007AA2C (DriverEntry.c)
 * Callees:
 *     <none>
 */

void PciUnregisterBugcheckCallback()
{
  if ( WPP_MAIN_CB.DeviceObjectExtension )
  {
    KeDeregisterBugCheckReasonCallback((PKBUGCHECK_REASON_CALLBACK_RECORD)WPP_MAIN_CB.DeviceObjectExtension);
    ExFreePoolWithTag(WPP_MAIN_CB.DeviceObjectExtension, 0x42696350u);
    WPP_MAIN_CB.DeviceObjectExtension = 0LL;
  }
}
