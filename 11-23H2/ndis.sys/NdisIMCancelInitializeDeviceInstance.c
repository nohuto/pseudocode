/*
 * XREFs of NdisIMCancelInitializeDeviceInstance
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIMCheckDeviceInstance@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_UNICODE_STRING@@PEAPEAX@Z
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_qZL
 */

NDIS_STATUS __stdcall NdisIMCancelInitializeDeviceInstance(NDIS_HANDLE DriverHandle, PNDIS_STRING DeviceInstance)
{
  char v4; // al
  __int64 v5; // rdx
  NDIS_STATUS v6; // ebx
  char v8[4]; // [rsp+38h] [rbp-10h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)DeviceInstance,
      1u,
      0x36u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      (char)DriverHandle,
      &DeviceInstance->Length);
  }
  v4 = 1 - ndisIMCheckDeviceInstance((struct _NDIS_M_DRIVER_BLOCK *)DriverHandle, DeviceInstance, 0LL);
  v6 = v4 != 0 ? 0xC0000001 : 0;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v8 = v4 != 0 ? 0xC0000001 : 0;
    WPP_RECORDER_SF_qZL(
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      1u,
      0x37u,
      (LPGUID)&WPP_38a12df014cc3a137b3c95c6dd994a94_Traceguids,
      DriverHandle,
      DeviceInstance,
      *(_DWORD *)v8);
  }
  return v6;
}
