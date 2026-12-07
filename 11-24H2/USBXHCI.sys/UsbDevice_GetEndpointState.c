/*
 * XREFs of UsbDevice_GetEndpointState
 * Callers:
 *     Endpoint_OnCancelStopCompletion
 *     Endpoint_OnResetEndpointResetCompletion
 *     Endpoint_SM_IsIgnoreContextErrorOnEPStopFlagSet
 *     UsbDevice_DeviceResetCompletion
 * Callees:
 *     XilDeviceSlot_QueryEndpointContextInfo
 */

__int64 __fastcall UsbDevice_GetEndpointState(__int64 a1, int a2)
{
  unsigned int v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0;
  XilDeviceSlot_QueryEndpointContextInfo(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 136LL), a1, a2, &v3, 0LL);
  return v3;
}
