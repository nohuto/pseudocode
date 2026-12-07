/*
 * XREFs of RaUnitStorageQueryPropertyIoctl
 * Callers:
 *     RaUnitDeviceControlIrp
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pd_EtwWriteTransfer
 *     RaidCompleteRequestEx
 *     RaUnitStorageQueryDeviceEndurancePropertyIoctl
 *     RaUnitStorageQueryDeviceFruIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIdPropertyIoctl
 *     RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 *     RaUnitStorageQueryDeviceNumaPropertyIoctl
 *     RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl
 *     RaUnitStorageQueryDevicePowerPropertyIoctl
 *     RaUnitStorageQueryDevicePropertyIoctl
 *     RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl
 *     RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl
 *     RaUnitStorageQueryDeviceTemperaturePropertyIoctl
 */

NTSTATUS __fastcall RaUnitStorageQueryPropertyIoctl(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  __int64 v10; // rcx
  int v11; // [rsp+20h] [rbp-38h]
  GUID Guid; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_DWORD *)(*(_QWORD *)(a2 + 184) + 16LL) < 8u )
  {
    *(_QWORD *)(a2 + 56) = 0LL;
    return RaidCompleteRequestEx((PIRP)a2, 0, 0xC00000EF);
  }
  v4 = **(_DWORD **)(a2 + 24);
  if ( v4 > 54 )
  {
    v6 = v4 - 59;
    if ( !v6 )
    {
      return RaUnitStorageQueryDeviceNumaPropertyIoctl(a1, (_IRP *)a2);
    }
    v7 = v6 - 3;
    if ( !v7 )
    {
      return RaUnitStorageQueryDeviceEndurancePropertyIoctl(a1, (_IRP *)a2);
    }
    v8 = v7 - 1;
    if ( !v8 )
    {
      return RaUnitStorageQueryDeviceLedStatePropertyIoctl(a1, (_IRP *)a2);
    }
    v9 = v8 - 1;
    if ( !v9 )
    {
      return RaUnitStorageQueryDeviceSelfEncryptionPropertyIoctl(a1, (_IRP *)a2);
    }
    if ( v9 == 1 )
    {
      return RaUnitStorageQueryDeviceFruIdPropertyIoctl(a1, (_IRP *)a2);
    }
  }
  else
  {
    switch ( v4 )
    {
      case 54:
        return RaUnitStorageQueryDevicePhysicalTopologyPropertyIoctl(a1, (_IRP *)a2);
      case 0:
        return RaUnitStorageQueryDevicePropertyIoctl(a1, (_IRP *)a2);
      case 2:
        return RaUnitStorageQueryDeviceIdPropertyIoctl(a1, (_IRP *)a2);
      case 12:
        return RaUnitStorageQueryDevicePowerPropertyIoctl(a1, (_IRP *)a2);
      case 48:
        return RaUnitStorageQueryDeviceIoCapabilityPropertyIoctl(a1, (_IRP *)a2);
      case 50:
        return RaUnitStorageQueryDeviceProtocolSpecificPropertyIoctl(a1, (_IRP *)a2);
      case 52:
        return RaUnitStorageQueryDeviceTemperaturePropertyIoctl(a1, (_IRP *)a2);
    }
  }
  if ( StorEtwLoggingEnabled )
  {
    Guid = 0LL;
    IoGetActivityIdIrp((PIRP)a2, &Guid);
    if ( (byte_1C0093A02 & 8) != 0 )
    {
      v11 = *(_DWORD *)(a2 + 48);
      McTemplateK0pd_EtwWriteTransfer(v10, &EventNonReadWriteRequestComplete, &Guid, a2, v11);
    }
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return IofCallDriver(*(PDEVICE_OBJECT *)(*(_QWORD *)(a1 + 24) + 8LL), (PIRP)a2);
}
