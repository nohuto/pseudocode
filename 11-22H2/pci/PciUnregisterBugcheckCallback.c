/*
 * XREFs of PciUnregisterBugcheckCallback @ 0x1C001ECB0
 * Callers:
 *     PciDriverUnload @ 0x1C0074F60 (PciDriverUnload.c)
 *     DriverEntry @ 0x1C0082380 (DriverEntry.c)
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
