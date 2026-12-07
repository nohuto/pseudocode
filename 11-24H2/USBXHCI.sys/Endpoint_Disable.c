/*
 * XREFs of Endpoint_Disable
 * Callers:
 *     UsbDevice_DeviceResetCompletion
 *     UsbDevice_DisableCompletion
 *     UsbDevice_EnableCompletion
 *     UsbDevice_EndpointsConfigureCompletion
 *     UsbDevice_InitializeInputContextForAddEndpoints
 *     UsbDevice_SetDeviceDisabled
 *     UsbDevice_UcxEvtDisable
 *     UsbDevice_UcxEvtEnable
 *     UsbDevice_UcxEvtReset
 *     UsbDevice_ValidateEndpointConfigureRequest
 * Callees:
 *     Controller_DecrementNumberOfEndpointsOffloaded
 *     Endpoint_Disable_Internal
 *     ESM_AddEvent
 */

void __fastcall Endpoint_Disable(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // di

  v3 = a2;
  if ( *(_DWORD *)(a1 + 1384) == 2 )
  {
    *(_DWORD *)(a1 + 1384) = 0;
    Controller_DecrementNumberOfEndpointsOffloaded(*(_QWORD *)a1);
  }
  LOBYTE(a2) = v3;
  Endpoint_Disable_Internal((_DWORD *)a1, a2, a3);
  ESM_AddEvent((KSPIN_LOCK *)(a1 + 320), 27);
}
