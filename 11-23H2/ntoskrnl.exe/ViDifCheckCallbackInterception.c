/*
 * XREFs of ViDifCheckCallbackInterception
 * Callers:
 *     IovAttachDeviceToDeviceStack
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 * Callees:
 *     MmIsDriverVerifying
 *     VfIsRuleClassEnabled
 *     VfUtilEqualUnicodeString
 */

bool __fastcall ViDifCheckCallbackInterception(struct _DRIVER_OBJECT *a1)
{
  __int64 p_ServiceKeyName; // rbx

  p_ServiceKeyName = (__int64)&a1->DriverExtension->ServiceKeyName;
  return !KernelVerifier
      && (VfDifRunningWithoutReboot || MmIsDriverVerifying(a1))
      && VfXdvEnabled
      && VfIsRuleClassEnabled(0x23u)
      && !VfUtilEqualUnicodeString((const void **)&VfRdbssServiceName, p_ServiceKeyName)
      && !VfUtilEqualUnicodeString((const void **)&VfMupServiceName, p_ServiceKeyName)
      && !VfUtilEqualUnicodeString((const void **)&VfCscServiceName, p_ServiceKeyName)
      && !VfUtilEqualUnicodeString((const void **)&VfAmdkmpagServiceName, p_ServiceKeyName);
}
