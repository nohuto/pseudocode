/*
 * XREFs of McTemplateK0p_EtwWriteTransfer
 * Callers:
 *     HUBDSM_ValidatingAndLoggingAlternateModeStringDescriptor
 *     HUBDSM_ValidatingAndLoggingBillboardStringDescriptor
 *     HUBDSM_ValidatingDeviceQualifierDescriptor
 *     HUBDSM_ValidatingMsOs20DescriptorSetIfPresent
 *     HUBDSM_ValidatingMSOSContainerIdDescriptor
 *     HUBDSM_ValidatingMSOSDescriptor
 *     HUBDSM_ValidatingMSOSExtendedConfigDescriptorHeader
 *     HUBDSM_ValidatingMSOSExtendedPropertyDescriptorHeader
 *     HUBDTX_ValidateAndCacheBOSDescriptor
 *     HUBDTX_ValidateAndCacheBOSDescriptorHeader
 *     HUBDTX_ValidateAndCacheConfigDescriptor
 *     HUBDTX_ValidateAndCacheDeviceDescriptor
 *     HUBDTX_ValidateAndCacheLanguageIdStringDescriptor
 *     HUBDTX_ValidateAndCacheMSOSContainerIdDescriptorHeader
 *     HUBDTX_ValidateAndCacheMSOSExtendedConfigDescriptor
 *     HUBDTX_ValidateAndCacheProductIdStringDescriptor
 *     HUBDTX_ValidateAndCacheSerialNumberStringDescriptor
 *     HUBDTX_ValidateFirstDeviceDescriptorFor20
 *     HUBFDO_EvtDeviceCleanupCallback
 *     HUBFDO_EvtDevicePrepareHardware
 *     HUBFDO_EvtDeviceReleaseHardware
 *     HUBFDO_EvtDeviceSurpriseRemoval
 *     HUBHSM_CheckingIfResetRecoveryHasBeenInvokedTooManyTimes
 *     HUBHSM_NotifyingHubResumeWithResetToDevicesOnFailure
 *     HUBHSM_WaitingForPortsToAcquireReferenceOnResumeWithReset
 *     HUBIDLE_AddEvent
 *     HUBMISC_IncrementEnumRetryCountAndCheckIfReachedMax
 *     HUBMISC_LogDeviceReEnumeration
 *     HUBMISC_LogResetTimeout
 *     HUBMISC_LogTelemetryIfSuperSpeedDeviceWorkingInHighSpeedMode
 *     HUBMISC_ValidateAndCacheMSOSExtendedPropertyDescriptor
 *     HUBPARENT_ResetHub
 *     HUBPDO_EvtDeviceCleanup
 *     HUBPDO_EvtDevicePrepareHardware
 *     HUBPDO_EvtDeviceReleaseHardware
 *     HUBPDO_EvtDeviceSurpriseRemoval
 *     HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwWriteTransfer
 */

NTSTATUS McTemplateK0p_EtwWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF
  va_list v5; // [rsp+40h] [rbp-28h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, a3);
  va_copy(v5, va);
  v7 = 0;
  v6 = 8;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 2u, &v4);
}
