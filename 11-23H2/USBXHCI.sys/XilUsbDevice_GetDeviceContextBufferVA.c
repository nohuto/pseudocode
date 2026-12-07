/*
 * XREFs of XilUsbDevice_GetDeviceContextBufferVA
 * Callers:
 *     Crashdump_InitializeDeviceContext
 *     Endpoint_OnCancelEndpointConfigure
 *     Endpoint_OnResetEndpointConfigure
 *     Endpoint_SetUpConfigureEndpointCommand
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_GetEndpointOffloadInformation
 *     UsbDevice_GetEndpointState
 *     UsbDevice_GetXhciEndpointDequeuePointer
 *     UsbDevice_InitializeInputContextForDropEndpoints
 *     UsbDevice_SetAddressCompletion
 *     UsbDevice_UcxEvtReset
 *     XilCoreDeviceSlot_SetDeviceContext
 * Callees:
 *     <none>
 */

__int64 __fastcall XilUsbDevice_GetDeviceContextBufferVA(__int64 a1)
{
  __int64 result; // rax
  __int64 v2; // rdx

  result = 0LL;
  if ( *(_BYTE *)(a1 + 657) )
  {
    v2 = *(_QWORD *)(a1 + 640);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 632);
  }
  if ( v2 )
  {
    return *(_QWORD *)(v2 + 16);
  }
  return result;
}
