/*
 * XREFs of Feature_EUSB2__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     Bulk_EP_Enable
 *     Bulk_Initialize
 *     Bulk_Stage_EstimateRequiredTrbs
 *     Bulk_Stage_MapIntoRing
 *     Control_Initialize
 *     Control_Transfer_MapIntoRing
 *     Controller_UcxEvtQueryUsbCapability
 *     Endpoint_Create
 *     Isoch_Stage_MapIntoRing
 *     Register_ParseCapabilityRegister
 *     TR_CalculateTDSize
 *     TR_GetPacketCount
 *     UsbDevice_InitializeEndpointContext
 *     UsbDevice_SetAddress
 *     UsbDevice_UcxEvtDeviceAdd
 *     UsbDevice_ValidateEndpointConfigureRequest
 * Callees:
 *     Feature_EUSB2__private_IsEnabledFallback
 */

__int64 Feature_EUSB2__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_EUSB2__private_featureState & 0x10) != 0 )
  {
    return Feature_EUSB2__private_featureState & 1;
  }
  else
  {
    return Feature_EUSB2__private_IsEnabledFallback((unsigned int)Feature_EUSB2__private_featureState, 3);
  }
}
